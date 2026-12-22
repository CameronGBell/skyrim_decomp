// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, TESDataHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1405885C0, Function1bfa00, Function632c20, Function632cb0, GetSaveTarget159a8d0, SaveEntry624490, SaveHandleD8_624490, SavePacked624490, SaveTarget624490, g_dataHandler624490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveEntry624490;

struct SaveHandleD8_624490
{
    bool Function632c20(const SaveEntry624490* other);
    void Function632cb0(const SaveEntry624490* other);

    std::uint32_t id00;     // 00
    std::uint8_t flag04;    // 04
};
static_assert(offsetof(SaveHandleD8_624490, flag04) == 0x4, "flag04 offset");

struct SaveEntry624490
{
    bool Function632c20(const SaveHandleD8_624490* other);

    std::uint32_t id00;     // 00
    std::uint32_t flag04;   // 04
};
static_assert(sizeof(SaveEntry624490) == 0x8, "SaveEntry624490 size");

struct SavePacked624490
{
    std::uint32_t id00;     // 00
    std::uint8_t flag04;    // 04
    std::uint8_t unk05[3];  // 05
};
static_assert(sizeof(SavePacked624490) == 0x8, "SavePacked624490 size");

struct SaveTarget624490
{
    std::uint8_t unk00[0x64];  // 00
    SavePacked624490 packed64; // 64
};
static_assert(offsetof(SaveTarget624490, packed64) == 0x64, "packed64 offset");

struct TESDataHandler
{
    bool Function1bfa00(bool arg);
};

extern TESDataHandler* g_dataHandler624490;

SaveTarget624490* GetSaveTarget159a8d0();

class BGSSaveLoadManager
{
public:
    void sub_1405885C0();

    std::uint8_t unk00[0xD0];     // 00
    SaveHandleD8_624490 handleD0; // D0
    SaveHandleD8_624490 handleD8; // D8
};
static_assert(offsetof(BGSSaveLoadManager, handleD0) == 0xD0, "handleD0 offset");
static_assert(offsetof(BGSSaveLoadManager, handleD8) == 0xD8, "handleD8 offset");
