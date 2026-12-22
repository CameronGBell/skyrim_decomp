// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClickHandler, ClickHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ClickEvent5e7fb0, Form5e7fb0, LookupByID1e5860, Set5e9880, g_state5e7fb0, g_ptr5e7fb0, unk00, formID04, state08, formType1A, unk1B, flag0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ClickEvent5e7fb0
{
    std::uint8_t unk00[0x4];  // 00
    std::uint32_t formID04;   // 04
    std::uint32_t state08;    // 08
};
static_assert(offsetof(ClickEvent5e7fb0, formID04) == 0x4, "ClickEvent5e7fb0::formID04 offset");
static_assert(offsetof(ClickEvent5e7fb0, state08) == 0x8, "ClickEvent5e7fb0::state08 offset");

class Form5e7fb0
{
public:
    void* GetExtra2bf300();  // external: 0x2bf300

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x25];  // 1B
    std::uint8_t flag0 : 1;    // 40:0
};
static_assert(offsetof(Form5e7fb0, formType1A) == 0x1A, "Form5e7fb0::formType1A offset");
static_assert(sizeof(Form5e7fb0) == 0x41, "Form5e7fb0 size");

extern Form5e7fb0* LookupByID1e5860(std::uint32_t a_formID);  // external: 0x1e5860
extern void Set5e9880(void* a_extra);                         // external: 0x5e9880
extern std::uint32_t g_state5e7fb0;                           // external: 0x32119bc
extern void* g_ptr5e7fb0;                                     // external: 0x32119d0

class ClickHandler
{
public:
    std::uint32_t CanProcess(ClickEvent5e7fb0* a_event);  // compared: 0x5e7fb0
};
