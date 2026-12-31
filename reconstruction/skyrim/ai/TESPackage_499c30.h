// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget, PackageTarget::targType, TESPackage::packTarg: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::Type, PackageTarget::kSpecificReference, PackageTarget::kLinkedReference, PackageTarget::kSelf: GUESS(low); the values are the ones the compared code tests
// PackageTarget::Function4a5b10, PackageTarget::Function4a6610, PackageTarget::unk01, PackageTarget::unk08: GUESS(low)
// TESPackage::Function499c30, a_self, TESPackage::unk20: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetLinkedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a package acts on: a specific reference, a linked reference, the package's own actor and other kinds.
class PackageTarget
{
public:
    // The target kinds the compared code tests.
    enum Type : std::int32_t
    {
        kSpecificReference = 0,
        kLinkedReference = 3,
        kSelf = 6
    };

    // Returns the kind of target.
    Type Function4a5b10() const;

    // Returns the handle of a specific-reference target, or the invalid handle for any other kind.
    ObjectRefHandle Function4a6610() const;

    std::uint8_t targType;     // 00
    std::uint8_t unk01[0x7];   // 01
    std::uint64_t unk08;       // 08
};

class TESPackage : public TESForm
{
public:
    TESObjectREFR* Function499c30(TESObjectREFR* a_self);

    std::uint8_t   unk20[0x20];  // 20
    PackageTarget* packTarg;     // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage target offset");
