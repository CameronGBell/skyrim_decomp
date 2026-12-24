// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_57fd40.h for another menu, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSystemEvent, BSSaveDataEvent: EXE_RTTI
// MainMenu_95cde0: STANDIN EXE_RTTI; the bases only
// MainMenu_95cde0 as the owner of this function: GUESS(low); the image's type information puts its function handler at 0x40, and its code surrounds this function
// SetMember_cf8350, ObjectRelease_cf6890: CRASHLOGGER_PDB(59818@2026.10.24); members of GFxValue::ObjectInterface, written as free functions because the included GFxValue keeps that interface as a plain pointer
// GFxValue::~GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function95cde0, IsManaged, kManagedBit, kTypeMask, kDisplayObject, menu, name, functionID, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../skyrim/interface/LoadingMenu_94b4e0.h"
#include "../../thirdparty/scaleform/GFxFunctionHandler_57b3d0.h"

class BSSystemEvent;
class BSSaveDataEvent;

// The merged MainMenu declares no bases, so it cannot be converted to its function handler.
class MainMenu_95cde0 : public IMenu,
    public BSTEventSink<BSSystemEvent>,
    public BSTEventSink<BSSaveDataEvent>,
    public GFxFunctionHandler
{
};
static_assert(sizeof(MainMenu_95cde0) == 0x50, "MainMenu_95cde0 bases size");

// The bit of a value's type that marks a held reference.
constexpr std::uint32_t kManagedBit = 6;
// The type of a value without its flag bits, and the type of a clip on the stage.
constexpr std::uint32_t kTypeMask = 0x8F;
constexpr std::uint32_t kDisplayObject = 8;

// Gives back the reference that a value holds.
void ObjectRelease_cf6890(void* objectInterface, GFxValue* value, void* object);

// Sets a named member of the script object that a value refers to.
bool SetMember_cf8350(void* objectInterface, void* object, const char* name, const GFxValue& value, bool isDisplayObject);

inline bool IsManaged(const GFxValue& value)
{
    return ((value._type >> kManagedBit) & 1) != 0;
}

inline GFxValue::~GFxValue()
{
    if (IsManaged(*this)) {
        ObjectRelease_cf6890(_objectInterface, this, reinterpret_cast<void*>(_value));
    }
}

void Function95cde0(MainMenu_95cde0* menu, const char* name, std::int32_t functionID, GFxValue& target);  // compared: 0x95cde0
