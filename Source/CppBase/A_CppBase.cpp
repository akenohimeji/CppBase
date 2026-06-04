#include "A_CppBase.h"
#include "Math/UnrealMathUtility.h"


AA_CppBase::AA_CppBase()
{
	PrimaryActorTick.bCanEverTick = true;

	// Начальные значения по умолчанию
	EnemyNum = 0;
	IsAlive = true;
}

void AA_CppBase::BeginPlay()
{
	Super::BeginPlay();
	// Запоминаем точку, в которой объект стоял на сцене изначально
	InitialLocation = GetActorLocation();


	// Вызов дебаг-метода при старте игры
	ShowActorInformation();
}

void AA_CppBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Реализация метода вывода дебаг-информации
void AA_CppBase::ShowActorInformation()
{
	// Автоматически получаем уникальное имя текущего экземпляра объекта из движка
	FString InstanceName = GetName();

	// Выводим структурированные данные в Output Log
	UE_LOG(LogTemp, Display, TEXT("Instance name: %s"), *InstanceName);
	UE_LOG(LogTemp, Display, TEXT("EnemyNum: %d"), EnemyNum);
	UE_LOG(LogTemp, Display, TEXT("IsAlive: %d"), IsAlive);
}
void AA_CppBase::SinMovement()
{
	// Получаем текущее время игры в секундах
	float Time = GetWorld()->GetTimeSeconds();

	// Считаем смещение по оси Z с помощью синуса
	float DeltaZ = Amplitude * FMath::Sin(Frequency * Time);

	// Создаем новый вектор позиции, меняя только Z
	FVector NewLocation = InitialLocation;
	NewLocation.Z += DeltaZ;

	// Перемещаем объект в новую точку на сцене
	SetActorLocation(NewLocation);
}
