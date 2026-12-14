// Copyright 2026, Lisboon. All Rights Reserved.

#include "Player/PRInteractionComponent.h"
#include "DrawDebugHelpers.h"

UPRInteractionComponent::UPRInteractionComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void UPRInteractionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	APlayerController* PC = CastChecked<APlayerController>(GetOwner());

	FVector Center = PC->GetPawn()->GetActorLocation();

	DrawDebugBox(GetWorld(), Center, FVector(20.0f), FColor::Green);
}
