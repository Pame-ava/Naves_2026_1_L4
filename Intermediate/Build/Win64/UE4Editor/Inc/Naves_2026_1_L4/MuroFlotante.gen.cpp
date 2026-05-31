// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/MuroFlotante.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroFlotante() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuroFlotante_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuroFlotante();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuro();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void AMuroFlotante::StaticRegisterNativesAMuroFlotante()
	{
	}
	UClass* Z_Construct_UClass_AMuroFlotante_NoRegister()
	{
		return AMuroFlotante::StaticClass();
	}
	struct Z_Construct_UClass_AMuroFlotante_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroFlotante_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMuro,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroFlotante_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MuroFlotante.h" },
		{ "ModuleRelativePath", "MuroFlotante.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroFlotante_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroFlotante>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroFlotante_Statics::ClassParams = {
		&AMuroFlotante::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AMuroFlotante_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroFlotante_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroFlotante()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroFlotante_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroFlotante, 1026790379);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<AMuroFlotante>()
	{
		return AMuroFlotante::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroFlotante(Z_Construct_UClass_AMuroFlotante, &AMuroFlotante::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("AMuroFlotante"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroFlotante);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
