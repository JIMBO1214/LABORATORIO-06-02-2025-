// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Enemigo.h"
#include "Obstaculo.h"
#include "BoyAdventureUSFXGameMode.generated.h"


class AObstaculoPared;
class AParedMetal;
class ATrampaSierra;
class APlataforma;
class AComponentePlataforma;

UCLASS(minimalapi)
class ABoyAdventureUSFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ABoyAdventureUSFXGameMode();

	// void MoverActorAleatoriamente(); 

public:
	virtual void BeginPlay() override;

private:
	AObstaculoPared* Obstaculo;
	AParedMetal* ParedMetal01;

	ATrampaSierra* ts01;
	ATrampaSierra* ts02;

private:
	FTimerHandle MovimientoTimer;
	FTimerHandle TimerMoverComponente;
	UPROPERTY(EditAnywhere, Category = "Movimiento")
		float Intervalo = 4.0f;

	UPROPERTY(EditAnywhere, Category = "Movimiento")
		FVector RangoMovimiento = FVector(500.0f, 500.0f, 0.0f); // Solo X e Y



public:

	//contenedores de enemigos
	//TArray<AEnemigo*> Enemigos;
	//contenedos de obstaculos
	//TArray<AObstaculo*> Obstaculos;

	//void CrearEnemigos();
	// void CrearObstaculos(); 
		//APlataforma * Plataforma01;

	// Array para rastrear componentes que están moviéndose
	//TArray<AComponentePlataforma*> ComponentesEnMovimiento;

	UFUNCTION()

		void MoverComponentePlataforma();










	//factory method

protected:

	// El "telefono" a nuestra Fabrica
	UPROPERTY()
		APlataforma* FabricaDePlataformas;

	// El "temporizador" para dar ordenes
	UPROPERTY()
		FTimerHandle TimerHandle_OrdenDeGrupo;

	// La funcion que se llamara cada X segundos
	void EjecutarOrdenAleatoria();
};