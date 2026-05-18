// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/ClassAmigo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeClassAmigo() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassAmigo_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassAmigo();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AClassAmigo::StaticRegisterNativesAClassAmigo()
	{
	}
	UClass* Z_Construct_UClass_AClassAmigo_NoRegister()
	{
		return AClassAmigo::StaticClass();
	}
	struct Z_Construct_UClass_AClassAmigo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AClassAmigo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AClassAmigo_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ClassAmigo.h" },
		{ "ModuleRelativePath", "ClassAmigo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AClassAmigo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AClassAmigo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AClassAmigo_Statics::ClassParams = {
		&AClassAmigo::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AClassAmigo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AClassAmigo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AClassAmigo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AClassAmigo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AClassAmigo, 318603772);
	template<> NAVESUSFX2026_API UClass* StaticClass<AClassAmigo>()
	{
		return AClassAmigo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AClassAmigo(Z_Construct_UClass_AClassAmigo, &AClassAmigo::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AClassAmigo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AClassAmigo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
