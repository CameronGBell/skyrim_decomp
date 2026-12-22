// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// TESRegionDataLandscape, TESRegionDataLandscape::SetIconFileName: CRASHLOGGER_PDB(59818@2026.10.24)
// LandscapeIconString, LandscapeIcon, g_emptyIconName, _stricmp, icon, fileName, data, Length, Set, SetFileName, CStr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "leaves/ScopedCtx_147420.h"

extern const char g_emptyIconName[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct LandscapeIconString {
    const char* CStr() const { return (data != nullptr) ? data : g_emptyIconName; }
    std::uint32_t Length() const;
    void Set(const char* a_text);

    const char* data;
};
static_assert(sizeof(LandscapeIconString) == 0x08, "LandscapeIconString size mismatch");

struct LandscapeIcon {
    const char* GetFileName() const { return fileName.data; }
    void SetFileName(const char* a_text) {
        ScopedCtx_147420 ctx(0x65u);
        fileName.Set(a_text);
    }

    std::uint8_t unk00[0x08];
    LandscapeIconString fileName;
};
static_assert(offsetof(LandscapeIcon, fileName) == 0x08, "fileName offset mismatch");

class TESRegionDataLandscape {
public:
    bool SetIconFileName(const LandscapeIconString* a_name);

    std::uint8_t unk00[0x10];
    LandscapeIcon* icon;
};
static_assert(offsetof(TESRegionDataLandscape, icon) == 0x10, "icon offset mismatch");
