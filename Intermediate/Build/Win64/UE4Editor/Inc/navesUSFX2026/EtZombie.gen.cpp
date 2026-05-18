// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/EtZombie.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEtZombie() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEtZombie_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEtZombie();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEterrestre();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AEtZombie::StaticRegisterNativesAEtZombie()
	{
	}
	UClass* Z_Construct_UClass_AEtZombie_NoRegister()
	{
		return AEtZombie::StaticClass();
	}
	struct Z_Construct_UClass_AEtZombie_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEtZombie_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEterrestre,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEtZombie_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "EtZombie.h" },
		{ "ModuleRelativePath", "EtZombie.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEtZombie_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEtZombie>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEtZombie_Statics::ClassParams = {
		&AEtZombie::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEtZombie_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEtZombie_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEtZombie()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEtZombie_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEtZombie, 2133780801);
	template<> NAVESUSFX2026_API UClass* StaticClass<AEtZombie>()
	{
		return AEtZombie::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEtZombie(Z_Construct_UClass_AEtZombie, &AEtZombie::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AEtZombie"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEtZombie);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
