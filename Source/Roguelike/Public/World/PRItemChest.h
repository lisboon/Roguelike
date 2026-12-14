// Copyright 2026, Lisboon. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PRItemChest.generated.h"

UCLASS()
class ROGUELIKE_API APRItemChest : public AActor
{
	GENERATED_BODY()

public:
	APRItemChest();

protected:

	virtual void BeginPlay() override;

public:

	virtual void Tick(float DeltaTime) override;

};
