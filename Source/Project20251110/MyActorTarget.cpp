// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActorTarget.h"
#include "Components/StaticMeshComponent.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AMyActorTarget::AMyActorTarget()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> SM_Target(TEXT("/Script/Engine.StaticMesh'/Engine/BasicShapes/Sphere.Sphere'"));
	if (SM_Target.Succeeded())
	{
		GetStaticMeshComponent()->SetStaticMesh(SM_Target.Object);
		GetStaticMeshComponent()->SetWorldScale3D(FVector(3.0f, 3.0f, 3.0f));
	}
	//GetStaticMeshComponent()->SetGenerateOverlapEvents(true);
	GetStaticMeshComponent()->SetCollisionProfileName(TEXT("OverlapAll"));
}

// Called when the game starts or when spawned
void AMyActorTarget::BeginPlay()
{
	Super::BeginPlay();
	OnTakeAnyDamage.AddDynamic(this, &AMyActorTarget::ProcessTakeDamage);
}

// Called every frame
void AMyActorTarget::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AMyActorTarget::ProcessTakeDamage(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser)
{
	UE_LOG(LogTemp, Warning, TEXT("ProcessTakeDamage"));
	Destroy();
}

