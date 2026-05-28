// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/ATSoldado.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeATSoldado() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AATSoldado_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AATSoldado();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AATerrestre();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AProyectilSoldado_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_USubscriber_NoRegister();
// End Cross Module References
	void AATSoldado::StaticRegisterNativesAATSoldado()
	{
	}
	UClass* Z_Construct_UClass_AATSoldado_NoRegister()
	{
		return AATSoldado::StaticClass();
	}
	struct Z_Construct_UClass_AATSoldado_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseProyectil_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseProyectil;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AATSoldado_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AATerrestre,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AATSoldado_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "ATSoldado.h" },
		{ "ModuleRelativePath", "ATSoldado.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AATSoldado_Statics::NewProp_ClaseProyectil_MetaData[] = {
		{ "Category", "Disparo" },
		{ "ModuleRelativePath", "ATSoldado.h" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AATSoldado_Statics::NewProp_ClaseProyectil = { "ClaseProyectil", nullptr, (EPropertyFlags)0x0044000000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AATSoldado, ClaseProyectil), Z_Construct_UClass_AProyectilSoldado_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AATSoldado_Statics::NewProp_ClaseProyectil_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AATSoldado_Statics::NewProp_ClaseProyectil_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AATSoldado_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AATSoldado_Statics::NewProp_ClaseProyectil,
	};
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AATSoldado_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_USubscriber_NoRegister, (int32)VTABLE_OFFSET(AATSoldado, ISubscriber), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AATSoldado_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AATSoldado>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AATSoldado_Statics::ClassParams = {
		&AATSoldado::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AATSoldado_Statics::PropPointers,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AATSoldado_Statics::PropPointers),
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AATSoldado_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AATSoldado_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AATSoldado()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AATSoldado_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AATSoldado, 3682015592);
	template<> NAVESUSFX2026_API UClass* StaticClass<AATSoldado>()
	{
		return AATSoldado::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AATSoldado(Z_Construct_UClass_AATSoldado, &AATSoldado::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AATSoldado"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AATSoldado);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
