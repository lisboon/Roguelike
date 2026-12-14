// Copyright 2026, Lisboon. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "PRPlayerController.generated.h"

class UPRInteractionComponent;

UCLASS()
class ROGUELIKE_API APRPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:

	UPROPERTY(EditDefaultsOnly, Category = "Components")
	TObjectPtr<UPRInteractionComponent> InteractionComp;

public:

	APRPlayerController();

};
