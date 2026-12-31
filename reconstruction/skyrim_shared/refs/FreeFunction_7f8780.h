// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7f8780, HandleManager5d03f0, HandleManager5d03f0::GetSmartPointer, ProjectilePointer5d03f0, a_context, a_handle: GUESS(low) STANDIN; the image looks the handle up through 0x5d03f0, another copy of the lookup
// Projectile, Projectile::Kill: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include "BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Projectile : public TESObjectREFR
{
public:
    void Kill();  // compared callee: 0x7f9d70
};

template <class T>
class HandleManager5d03f0
{
public:
    using value_type = T;

    // noinline: own body at 0x5d03f0; the image calls it out of line from the compared function
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ProjectilePointer5d03f0 = BSPointerHandleSmartPointer<HandleManager5d03f0<Projectile>>;

std::uint32_t Function7f8780(void* a_context, const BSPointerHandle<Projectile>& a_handle);  // compared: 0x7f8780
