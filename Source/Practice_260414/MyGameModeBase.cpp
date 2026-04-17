// Fill out your copyright notice in the Description page of Project Settings.


#include "MyGameModeBase.h"
#include "MyPawn.h"
#include "MyPlayerController.h"

//CDO �⺻�� �ʱ�ȭ ������
AMyGameModeBase::AMyGameModeBase()
{
	//C++, UE

	for(TFieldIterator<FProperty>Iter(GetClass()); Iter; ++Iter)
	{
		FProperty* Prop = *Iter;
		UE_LOG(LogTemp, Warning, TEXT("Property Name : %s"), *Prop->GetName());
	}

	
}