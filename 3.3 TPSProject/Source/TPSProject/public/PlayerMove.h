// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PlayerBaseComponent.h"
#include "PlayerMove.generated.h"

/**
 *
 */
UCLASS()
class TPSPROJECT_API UPlayerMove : public UPlayerBaseComponent
{
	GENERATED_BODY()

public:
	UPlayerMove();

	virtual void BeginPlay() override;
	virtual void TickComponent(float DeltaTime, enum ELevelTick TickType, FActorComponentTickFunction *ThisTickFunction) override;

public:
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_LookUp;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Turn;

	void Turn(const struct FInputActionValue &inputValue);

	void LookUp(const struct FInputActionValue &inputValue);

	virtual void SetupInputBinding(class UEnhancedInputComponent *PlayerInput) override;

public:
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Move;

	FVector direction;

	void Move(const struct FInputActionValue &inputValue);

	UPROPERTY(EditAnywhere, Category = PlayerSetting)
	float walkSpeed = 200;

	UPROPERTY(EditAnywhere, Category = PlayerSetting)
	float runSpeed = 600;

	void PlayerMove();

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Run;

	void InputRun();

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Jump;

	void InputJump(const struct FInputActionValue &inputValue);
};
