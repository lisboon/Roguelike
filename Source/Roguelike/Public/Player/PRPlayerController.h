// Copyright 2026, Lisboon. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "PRPlayerController.generated.h"

class UInputAction;
class UPRInteractionComponent;

UCLASS()
class ROGUELIKE_API APRPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:

	UPROPERTY(EditDefaultsOnly, Category = "Components")
	TObjectPtr<UPRInteractionComponent> InteractionComp;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> InteractAction;

	void StartInteract();

	virtual void SetupInputComponent() override;

public:

	APRPlayerController();

};
