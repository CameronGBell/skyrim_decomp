// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SideBar, SideBar::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Free5e6ae0, SideBarBase134c00, MemberD0_134c00, unk08, field58, unk60, vec68, unk80, fieldD0, unkD8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

extern void Free5e6ae0(void* a_ptr);  // external: 0x15e6ae0

class SideBarBase134c00
{
public:
    virtual ~SideBarBase134c00();  // external: 0x15e7980

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(SideBarBase134c00) == 0x58, "SideBarBase134c00 size");

struct MemberD0_134c00
{
    std::uint64_t unk00;  // 00

    ~MemberD0_134c00();  // external: 0x10cf70
};
static_assert(sizeof(MemberD0_134c00) == 0x8, "MemberD0_134c00 size");

class SideBar : public SideBarBase134c00
{
public:
    ~SideBar() override;  // compared: 0x134c00

    void* field58;              // 58
    std::uint8_t unk60[0x8];    // 60
    std::vector<void*> vec68;   // 68
    std::uint8_t unk80[0x50];   // 80
    MemberD0_134c00 fieldD0;    // D0
    std::uint8_t unkD8[0x20];   // D8
};
static_assert(sizeof(SideBar) == 0xF8, "SideBar size");
static_assert(offsetof(SideBar, field58) == 0x58, "SideBar::field58 offset");
static_assert(offsetof(SideBar, vec68) == 0x68, "SideBar::vec68 offset");
static_assert(offsetof(SideBar, fieldD0) == 0xD0, "SideBar::fieldD0 offset");
