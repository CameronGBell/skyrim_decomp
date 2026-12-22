// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysModifierCtlr, CloneHashfa0b70, CloneHashfa0b70::value, HashPtrCE25F0, CloneEntryfa0b70, CloneEntryfa0b70::key, CloneEntryfa0b70::value, CloneEntryfa0b70::next, CloneProcessfa0b70, CloneProcessfa0b70::unk00, CloneProcessfa0b70::capacity0C, CloneProcessfa0b70::unk10, CloneProcessfa0b70::sentinel18, CloneProcessfa0b70::unk20, CloneProcessfa0b70::buckets28, NiPSysModifierCtlr::BaseProcessCloneF630D0, NiPSysModifierCtlr::unk00, NiPSysModifierCtlr::target38, NiPSysModifierCtlr::unk40, NiPSysModifierCtlr::modifier58, a_out, a_key, a_process: GUESS(low)
// NiPSysModifierCtlr::ProcessClone_140D0A2E0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct CloneHashfa0b70
{
    std::uint32_t value;  // 00
};

CloneHashfa0b70* HashPtrCE25F0(CloneHashfa0b70* a_out, const void* a_key);

struct CloneEntryfa0b70
{
    const void* key;         // 00
    void* value;             // 08
    CloneEntryfa0b70* next;  // 10
};
static_assert(sizeof(CloneEntryfa0b70) == 0x18, "CloneEntryfa0b70 size");

struct CloneProcessfa0b70
{
    std::uint8_t unk00[0x0C];      // 00
    std::uint32_t capacity0C;      // 0C
    std::uint8_t unk10[0x08];      // 10
    CloneEntryfa0b70* sentinel18;  // 18
    std::uint8_t unk20[0x08];      // 20
    CloneEntryfa0b70* buckets28;   // 28
};
static_assert(offsetof(CloneProcessfa0b70, capacity0C) == 0x0C, "capacity0C offset");
static_assert(offsetof(CloneProcessfa0b70, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(CloneProcessfa0b70, buckets28) == 0x28, "buckets28 offset");

class NiPSysModifierCtlr
{
public:
    void BaseProcessCloneF630D0(CloneProcessfa0b70* a_process);
    void ProcessClone_140D0A2E0(CloneProcessfa0b70* a_process);  // compared: 0xfa0b70

    std::uint8_t unk00[0x38];  // 00
    void* target38;            // 38
    std::uint8_t unk40[0x18];  // 40
    void* modifier58;          // 58
};
static_assert(offsetof(NiPSysModifierCtlr, target38) == 0x38, "target38 offset");
static_assert(offsetof(NiPSysModifierCtlr, modifier58) == 0x58, "modifier58 offset");
