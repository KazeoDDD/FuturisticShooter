// Fill out your copyright notice in the Description page of Project Settings.


#include "MyBlueprintFunctionLibrary.h"

int UMyBlueprintFunctionLibrary::TakeDamage(int ActualHP, int Damage)
{
	return ActualHP - Damage;
}

int UMyBlueprintFunctionLibrary::GetHeal(int ActualHp, int Heal)
{
	return ActualHp + Heal;
}