// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPawnRocket.h"


// Sets default values
AMyPawnRocket::AMyPawnRocket()
{
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	


	


}

// Called when the game starts or when spawned
void AMyPawnRocket::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMyPawnRocket::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AMyPawnRocket::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

