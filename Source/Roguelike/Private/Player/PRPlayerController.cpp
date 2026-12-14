// Copyright 2026, Lisboon. All Rights Reserved.

#include "Player/PRPlayerController.h"
#include "Player/PRInteractionComponent.h"

APRPlayerController::APRPlayerController()
{
	InteractionComp = CreateDefaultSubobject<UPRInteractionComponent>(TEXT("InteractionComp"));
}
