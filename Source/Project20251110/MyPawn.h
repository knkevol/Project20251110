// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "MyPawn.generated.h"

class UBoxComponent;
class UStaticMeshComponent;
class UArrowComponent;
class UCameraComponent;
class USpringArmComponent;
class UFloatingPawnMovement;


UCLASS()
class PROJECT20251110_API AMyPawn : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	AMyPawn();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

public:
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UBoxComponent* Box;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UStaticMeshComponent* Body;
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UStaticMeshComponent* Left;
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UStaticMeshComponent* Right;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UArrowComponent* Arrow;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	USpringArmComponent* SpringArm;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UCameraComponent* Camera;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Practice")
	UFloatingPawnMovement* Movement;
	
};
