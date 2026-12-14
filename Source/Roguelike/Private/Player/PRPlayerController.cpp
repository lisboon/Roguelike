// Copyright 2026, Lisboon. All Rights Reserved.

#include "Player/PRPlayerController.h"
#include "EnhancedInputComponent.h"
#include "Player/PRInteractionComponent.h"

APRPlayerController::APRPlayerController()
{
	InteractionComp = CreateDefaultSubobject<UPRInteractionComponent>(TEXT("InteractionComp"));
}

void APRPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	UEnhancedInputComponent* EnhancedInputComp = CastChecked<UEnhancedInputComponent>(InputComponent);

	EnhancedInputComp->BindAction(InteractAction, ETriggerEvent::Triggered, this, &APRPlayerController::StartInteract);
}

void APRPlayerController::StartInteract()
{
	InteractionComp->Interact();
}
