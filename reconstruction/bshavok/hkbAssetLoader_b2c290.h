// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAssetLoader: EXE_RTTI STANDIN; only what these functions need is declared
// GetText, Unk01, Unk02, Load: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Reads the text; the lowest bit of the pointer says whether the string owns it.
inline const char* GetText(const hkStringPtr& a_text) { return reinterpret_cast<const char*>(reinterpret_cast<std::uint64_t>(a_text._data) & ~static_cast<std::uint64_t>(1)); }

class hkClass;

// Loads the files that a project names.
class hkbAssetLoader
{
public:
    virtual ~hkbAssetLoader();
    virtual void                Unk01();
    virtual void                Unk02();
    virtual hkReferencedObject* Load(const char* a_folder, const char* a_name, const hkClass& a_class);
};
