// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/AcuaticoSubmarino.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAcuaticoSubmarino() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAcuaticoSubmarino_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAcuaticoSubmarino();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AEnemigoAcuatico();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void AAcuaticoSubmarino::StaticRegisterNativesAAcuaticoSubmarino()
	{
	}
	UClass* Z_Construct_UClass_AAcuaticoSubmarino_NoRegister()
	{
		return AAcuaticoSubmarino::StaticClass();
	}
	struct Z_Construct_UClass_AAcuaticoSubmarino_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAcuaticoSubmarino_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoAcuatico,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAcuaticoSubmarino_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "AcuaticoSubmarino.h" },
		{ "ModuleRelativePath", "AcuaticoSubmarino.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAcuaticoSubmarino_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAcuaticoSubmarino>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAcuaticoSubmarino_Statics::ClassParams = {
		&AAcuaticoSubmarino::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAcuaticoSubmarino_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAcuaticoSubmarino_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAcuaticoSubmarino()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAcuaticoSubmarino_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAcuaticoSubmarino, 2407904694);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<AAcuaticoSubmarino>()
	{
		return AAcuaticoSubmarino::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAcuaticoSubmarino(Z_Construct_UClass_AAcuaticoSubmarino, &AAcuaticoSubmarino::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("AAcuaticoSubmarino"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAcuaticoSubmarino);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
