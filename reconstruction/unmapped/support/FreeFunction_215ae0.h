// Source exposure: mixed (the pinned image listing; CrashLogger PDB name TESWorldSpace::GetParentWorld).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESWorldSpace_215ae0, TES_215ae0, BSString_215ae0, g_tes_215ae0, g_altBudget_215ae0, g_defaultBudget_215ae0, g_tamrielReserve_215ae0, g_otherWorldReserve_215ae0, kFmtMB_215ae0, kFmtKB_215ae0, kFmtBytes_215ae0, FormatMemoryUsage_215ae0: GUESS(low)
// TESWorldSpace::GetParentWorld: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace_215ae0 {
public:
    TESWorldSpace_215ae0* GetParentWorld(std::uint32_t a_flags);  // callee: 0x30e050

    std::uint64_t unk00;   // 0x00
    std::uint64_t unk08;   // 0x08
    std::uint32_t unk10;   // 0x10
    std::uint32_t formID;  // 0x14
};
static_assert(offsetof(TESWorldSpace_215ae0, formID) == 0x14, "formID offset");

class TES_215ae0 {
public:
    TESWorldSpace_215ae0* GetWorldSpace();  // callee: 0x1a2610

    std::uint64_t unk00[0x18];  // 0x00
    void* interiorCell;         // 0xC0
};
static_assert(offsetof(TES_215ae0, interiorCell) == 0xC0, "interiorCell offset");

class BSString_215ae0 {
public:
    void Format(const char* a_fmt, ...);  // callee: 0x127190

    char* data;              // 0x00
    std::uint16_t size;      // 0x08
    std::uint16_t capacity;  // 0x0A
};

extern TES_215ae0* g_tes_215ae0;                    // 0x32303b8
extern std::uint32_t g_altBudget_215ae0;            // 0x2079d68
extern std::uint32_t g_defaultBudget_215ae0;        // 0x2079d20
extern std::uint32_t g_tamrielReserve_215ae0;       // 0x2079d38
extern std::uint32_t g_otherWorldReserve_215ae0;    // 0x2079d50
extern const char kFmtMB_215ae0[];                  // 0x1802348
extern const char kFmtKB_215ae0[];                  // 0x1802368
extern const char kFmtBytes_215ae0[];               // 0x1802388

// Formats a memory usage measurement against the active worldspace budget into a_out.
void FormatMemoryUsage_215ae0(float a_bytes, BSString_215ae0* a_out, bool a_useAltBudget);  // compared: 0x215ae0
