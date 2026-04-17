// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyRocket.generated.h"

UCLASS()
class PRACTICE_260414_API AMyRocket : public AActor
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AMyRocket();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION()
	void DelayFunction();

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};