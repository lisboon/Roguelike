// Copyright 2026, Lisboon. All Rights Reserved.

#include "Core/PRGameMode.h"
#include "Player/PRPlayerController.h"

APRGameMode::APRGameMode()
{
	PlayerControllerClass = APRPlayerController::StaticClass();
}
