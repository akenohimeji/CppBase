#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "A_CppBase.generated.h"

UCLASS()
class CPPBASE_API AA_CppBase : public AActor
{
	GENERATED_BODY()

public:
	AA_CppBase();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Твои старые переменные из прошлых заданий
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Base Variables")
	int32 EnemyNum;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Base Variables")
	bool IsAlive;

	// Функция для вывода дебаг-информации
	void ShowActorInformation();

	// === НАШ НОВЫЙ КОД ДЛЯ ДВИЖЕНИЯ ПО СИНУСУ ===
protected:
	// Начальная позиция объекта на сцене
	FVector InitialLocation;

	// Высота движения
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Sine Movement")
	float Amplitude = 100.0f;

	// Скорость движения
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Sine Movement")
	float Frequency = 2.0f;

public:
	// Наша функция для Блюпринта
	UFUNCTION(BlueprintCallable, Category = "Sine Movement")
	void SinMovement();
	// ===========================================
};
