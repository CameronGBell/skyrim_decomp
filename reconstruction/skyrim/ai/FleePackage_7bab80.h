// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESPackage, TESPackage::packTarg, TESPackage::packLoc, PackageTarget, PackageLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FleePackage: EXE_RTTI
// PackageTarget::GetTargReference, PackageTarget::SetTargReference, PackageLocation::SetLocReference: CRASHLOGGER_PDB(59818@2026.10.24)
// FleePackage::RemoveTarget: GUESS(low)
// RemoveValue, a_array, a_item: GUESS(low)
// targets, fleeToHandle, a_target, a_reference, a_handle, unk20, unk48, unkF8: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// What a package acts on.
class PackageTarget
{
public:
    ObjectRefHandle GetTargReference() const;                     // callee at 0x4a6610
    void            SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40
    void            SetTargReference(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90
};

// Where a package runs.
class PackageLocation
{
public:
    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0
};

// What an actor does for a time.
class TESPackage : public TESForm
{
public:
    std::uint8_t     unk20[0x18];  // 20
    PackageLocation* packLoc;      // 38
    PackageTarget*   packTarg;     // 40
    std::uint8_t     unk48[0x98];  // 48
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// The package of an actor that runs away.
class FleePackage : public TESPackage
{
public:
    void RemoveTarget(const ObjectRefHandle& a_target);  // compared: 0x7bab80

    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> targets;  // E0; what the actor runs from
    std::uint8_t              unkF8[0x14];   // F8
    ObjectRefHandle           fleeToHandle;  // 10C
};
static_assert(offsetof(FleePackage, fleeToHandle) == 0x10C, "FleePackage::fleeToHandle offset");
