#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TPSPlayer.generated.h"

DECLARE_MULTICAST_DELEGATE_OneParam(FInputBindingDelegate, class UEnhancedInputComponent *);

UCLASS()
class TPSPROJECT_API ATPSPlayer : public ACharacter
{
	GENERATED_BODY()

public:
	FInputBindingDelegate onInputBindingDelegate;

public:
	ATPSPlayer();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent *PlayerInputComponent) override;

public:
	UPROPERTY(VisibleAnywhere, Category = Camera)
	class USpringArmComponent *springArmComp;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera)
	class UCameraComponent *tpsCamComp;

public:
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputMappingContext *imc_TPS;

	UPROPERTY(VisibleAnywhere, Category = GunMesh)
	class USkeletalMeshComponent *gunMeshComp;

	UPROPERTY(VisibleAnywhere, Category = GunMesh)
	class UStaticMeshComponent *sniperGunComp;

public:
	UPROPERTY(VisibleAnywhere, Category = Component)
	class UPlayerBaseComponent *playerMove;
	/*UPROPERTY(VisibleAnywhere, Category = Component)
	class UPlayerBaseComponent* playerFire;*/

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = Health)
	int32 hp;

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = Health)
	int32 initialHp = 10;

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = Score)
	int32 score = 0;

	UFUNCTION(BlueprintCallable, Category = Health)
	void OnHitEvent();

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = Health)
	void OnGameOver();

	UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category = Health)
	void OnUsingGrenade(bool isGrenade);

	// UFUNCTION(BlueprintCallable, Category = Score)
	void AddScore(int32 Amount);

	// HP를 회복하고 UI를 갱신할 함수
	// UFUNCTION(BlueprintCallable, Category = Health)
	void HealHP(float Amount);

	UFUNCTION(BlueprintCallable, Category = UI)
	void UpdateUI();

	// 블루프린트에서 이 이벤트를 받아서 UI를 새로고침하도록 틀을 만듭니다.
	UFUNCTION(BlueprintImplementableEvent, Category = UI)
	void OnUpdateUI();
};
