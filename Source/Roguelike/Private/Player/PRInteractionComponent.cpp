// Copyright 2026, Lisboon. All Rights Reserved.

#include "Player/PRInteractionComponent.h"
#include "Core/PRInteractionInterface.h"
#include "DrawDebugHelpers.h"
#include "Engine/OverlapResult.h"

UPRInteractionComponent::UPRInteractionComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void UPRInteractionComponent::Interact()
{
	IPRInteractionInterface* InteractionInterface = Cast<IPRInteractionInterface>(SelectedActor);
	if (InteractionInterface)
	{
		InteractionInterface->Interact();
	}
}

void UPRInteractionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	APlayerController* PC = CastChecked<APlayerController>(GetOwner());

	FVector Center = PC->GetPawn()->GetActorLocation();

	ECollisionChannel CollisionChannel = ECC_Visibility;

	FCollisionShape Shape;
	Shape.SetSphere(InteractionRadius);

	TArray<FOverlapResult> Overlaps;
	GetWorld()->OverlapMultiByChannel(Overlaps, Center, FQuat::Identity, CollisionChannel, Shape);

	AActor* BestActor = nullptr;
	float HighestDotResult = -1.0f;

	for (FOverlapResult& Overlap : Overlaps)
	{
		FVector OverlapLocation = Overlap.GetActor()->GetActorLocation();

		FVector DirectionOverlap = (OverlapLocation - Center).GetSafeNormal();

		float DotResult = FVector::DotProduct(DirectionOverlap, PC->GetControlRotation().Vector());

		if (DotResult > HighestDotResult)
		{
			BestActor = Overlap.GetActor();
			HighestDotResult = DotResult;
		}

		DrawDebugBox(GetWorld(), OverlapLocation, FVector(50.0f), FColor::Red);
		FString DebugString = FString::Printf(TEXT("Dot: %f"), DotResult);
		DrawDebugString(GetWorld(), OverlapLocation, DebugString, nullptr, FColor::White, 0.0f, true);
	}

	SelectedActor = BestActor;

	if (BestActor)
	{
		DrawDebugBox(GetWorld(), BestActor->GetActorLocation(), FVector(60.0f), FColor::Blue);
	}

	DrawDebugSphere(GetWorld(), Center, InteractionRadius, 32, FColor::Green);
}
