#pragma once

#include "CoreMinimal.h"
#include "PlayerBaseComponent.h"
#include "PlayerFire.generated.h"

UCLASS(ClassGroup = (PlayerComponent), meta = (BlueprintSpawnableComponent))
class TPSPROJECT_API UPlayerFire : public UPlayerBaseComponent
{
	GENERATED_BODY()

public:
	UPlayerFire();

	virtual void BeginPlay() override;

	virtual void SetupInputBinding(class UEnhancedInputComponent *PlayerInput) override;

	UPROPERTY()
	class UCameraComponent *tpsCamComp;

	UPROPERTY()
	class USkeletalMeshComponent *gunMeshComp;

	UPROPERTY()
	class UStaticMeshComponent *sniperGunComp;

public:
	UPROPERTY(EditDefaultsOnly, Category = BulletFactory)
	TSubclassOf<class ABullet> bulletFactory;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Fire;

	void InputFire(const struct FInputActionValue &inputValue);

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_GrenadeGun;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_SniperGun;

	bool bUsingGrenadeGun = true;

	void ChangeToGrenadeGun(const struct FInputActionValue &inputValue);

	void ChangeToSniperGun(const struct FInputActionValue &inputValue);

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	class UInputAction *ia_Sniper;

	void SniperAim(const struct FInputActionValue &inputValue);

	bool bSniperAim = false;

	UPROPERTY(EditDefaultsOnly, Category = SniperUI)
	TSubclassOf<class UUserWidget> sniperUIFactory;

	UPROPERTY()
	class UUserWidget *_sniperUI;

	UPROPERTY(EditAnywhere, Category = BulletEffect)
	class UParticleSystem *bulletEffectFactory;

	UPROPERTY(EditDefaultsOnly, Category = SniperUI)
	TSubclassOf<class UUserWidget> crosshairUIFactory;

	UPROPERTY()
	class UUserWidget *_crosshairUI;

	UPROPERTY(EditDefaultsOnly, Category = CameraMotion)
	TSubclassOf<class UCameraShakeBase> cameraShake;

	UPROPERTY(EditDefaultsOnly, Category = Sound)
	class USoundBase *bulletSound;
};