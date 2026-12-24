// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceMenu_57fd40: STANDIN EXE_RTTI; the bases only
// MarketplaceMenu_57fd40 as the owner of this function: GUESS(low); the image's type information puts its function handler at 0x30, as in LoginMenu and CreditsMenu, and its code surrounds this function
// SetMember_cf8350, ObjectRelease_cf6890: CRASHLOGGER_PDB(59818@2026.10.24); members of GFxValue::ObjectInterface, written as free functions because the included GFxValue keeps that interface as a plain pointer
// GFxValue::~GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function57fd40, IsManaged, kManagedBit, kTypeMask, kDisplayObject, menu, name, functionID, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/LoadingMenu_94b4e0.h"
#include "../../thirdparty/scaleform/GFxFunctionHandler_57b3d0.h"

// The merged MarketplaceMenu declares no bases, so it cannot be converted to its function handler.
class MarketplaceMenu_57fd40 : public IMenu, public GFxFunctionHandler
{
};
static_assert(sizeof(MarketplaceMenu_57fd40) == 0x40, "MarketplaceMenu_57fd40 bases size");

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

void Function57fd40(MarketplaceMenu_57fd40* menu, const char* name, std::int32_t functionID, GFxValue& target);  // compared: 0x57fd40
