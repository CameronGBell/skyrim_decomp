// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original; registration constructors and factory declarations follow CommonLibSSE-NG and Unit1e2de0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFRFactory, ActorValueFormFactory, PackageCreator: EXE_RTTI
// IFormFactory::CreateImpl, IFormFactory::GetFormName, IFormFactory::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kReferenceFormType, kActorValueFormType, kPackageFormType: GUESS(low); each compared initialiser hands its value to RegisterFactory1e2de0
#pragma once

#include "IFormFactory.h"
#include "../../unmapped/support/Unit1e2de0.h"

constexpr unsigned char kReferenceFormType = 61;
constexpr unsigned char kActorValueFormType = 95;
constexpr unsigned char kPackageFormType = 79;

// The form factory of placed object references.
class TESObjectREFRFactory : public IFormFactory
{
public:
    // Registers this factory under the reference form type.
    TESObjectREFRFactory() { Unit1e2de0::RegisterFactory1e2de0(kReferenceFormType, this); }
    ~TESObjectREFRFactory() override;
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;
};

// The form factory of actor value information forms.
class ActorValueFormFactory : public IFormFactory
{
public:
    // Registers this factory under the actor value form type.
    ActorValueFormFactory() { Unit1e2de0::RegisterFactory1e2de0(kActorValueFormType, this); }
    ~ActorValueFormFactory() override;
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;
};

// The form factory of AI packages.
class PackageCreator : public IFormFactory
{
public:
    // Registers this factory under the package form type.
    PackageCreator() { Unit1e2de0::RegisterFactory1e2de0(kPackageFormType, this); }
    ~PackageCreator() override;
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;
};
