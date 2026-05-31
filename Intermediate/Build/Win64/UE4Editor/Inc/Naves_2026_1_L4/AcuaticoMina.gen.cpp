// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/AcuaticoMina.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAcuaticoMina() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAcuaticoMina_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAcuaticoMina();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AEnemigoAcuatico();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void AAcuaticoMina::StaticRegisterNativesAAcuaticoMina()
	{
	}
	UClass* Z_Construct_UClass_AAcuaticoMina_NoRegister()
	{
		return AAcuaticoMina::StaticClass();
	}
	struct Z_Construct_UClass_AAcuaticoMina_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAcuaticoMina_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoAcuatico,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAcuaticoMina_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "AcuaticoMina.h" },
		{ "ModuleRelativePath", "AcuaticoMina.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAcuaticoMina_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAcuaticoMina>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAcuaticoMina_Statics::ClassParams = {
		&AAcuaticoMina::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AAcuaticoMina_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAcuaticoMina_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAcuaticoMina()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAcuaticoMina_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAcuaticoMina, 567933673);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<AAcuaticoMina>()
	{
		return AAcuaticoMina::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAcuaticoMina(Z_Construct_UClass_AAcuaticoMina, &AAcuaticoMina::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("AAcuaticoMina"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAcuaticoMina);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
