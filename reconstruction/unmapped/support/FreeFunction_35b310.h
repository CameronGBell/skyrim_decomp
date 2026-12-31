// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetPackageTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN EXE_RTTI
// Sink35b310: STANDIN GUESS(low)
// Function345810, g_sink31dfb70, k_fmt183e4e0, Function35b310_tls_0x600, Actor::Function67f580, ObjectRefHandle, RefPtr17ed00: GUESS(low)
// Adapted bodies: none
// MagicTarget: STANDIN EXE_RTTI; the name this unit was drafted with; forward-declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESForm: STANDIN EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"
#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm stand-in size");
static_assert(offsetof(TESForm, formID) == 0x14, "formID sits at 0x14");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Actor : public TESObjectREFR {
public:
    ~Actor() override;
    // Fills the handle with the package target of the actor.
    ObjectRefHandle& Function67f580(ObjectRefHandle& out);  // 0x67f580
};

struct Sink35b310 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Unnamed conversion of an identifier into the numeric result.
void Function345810(const std::uint32_t* id, double* result);  // 0x345810
extern Sink35b310* g_sink31dfb70;  // 0x31dfb70
extern const char k_fmt183e4e0[];
__declspec(thread) extern bool Function35b310_tls_0x600;

// Reports the form identifier of the package target of the actor.
bool GetPackageTarget(void* arg1, void* arg2, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, double* result, void* arg8);  // compared: 0x35b310
