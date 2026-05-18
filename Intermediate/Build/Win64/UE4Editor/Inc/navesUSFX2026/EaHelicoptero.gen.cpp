// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/EaHelicoptero.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEaHelicoptero() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEaHelicoptero_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEaHelicoptero();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEaereo();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AEaHelicoptero::StaticRegisterNativesAEaHelicoptero()
	{
	}
	UClass* Z_Construct_UClass_AEaHelicoptero_NoRegister()
	{
		return AEaHelicoptero::StaticClass();
	}
	struct Z_Construct_UClass_AEaHelicoptero_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEaHelicoptero_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEaereo,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEaHelicoptero_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "EaHelicoptero.h" },
		{ "ModuleRelativePath", "EaHelicoptero.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEaHelicoptero_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEaHelicoptero>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEaHelicoptero_Statics::ClassParams = {
		&AEaHelicoptero::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEaHelicoptero_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEaHelicoptero_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEaHelicoptero()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEaHelicoptero_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEaHelicoptero, 205097707);
	template<> NAVESUSFX2026_API UClass* StaticClass<AEaHelicoptero>()
	{
		return AEaHelicoptero::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEaHelicoptero(Z_Construct_UClass_AEaHelicoptero, &AEaHelicoptero::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AEaHelicoptero"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEaHelicoptero);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
