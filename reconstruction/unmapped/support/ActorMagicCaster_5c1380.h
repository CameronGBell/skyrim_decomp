// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster, SaveGameBuf5c1380, SaveGameBuf5c1380::SaveData639F00, SaveGameBuf5c1380::SavePtr639B00, SaveGameBuf5c1380::GetPos639C70, SaveGameBuf5c1380::PatchSize639DE0, SaveGameBuf5c1380::unk00, SaveGameBuf5c1380::offset14, SaveBufWrapper5c1380, SaveBufWrapper5c1380::buf, SaveLoadGame5c1380, SaveLoadGame5c1380::unk00, SaveLoadGame5c1380::flags340, g_saveLoadGame5c1380, SubBlock5c1380, SubBlock5c1380::SaveSub553030, ActorMagicCaster::BaseSave5CD440, ActorMagicCaster::unk00, ActorMagicCaster::sub48, ActorMagicCaster::unk49, ActorMagicCaster::fieldE0, ActorMagicCaster::unkE8, ActorMagicCaster::fieldF0, ActorMagicCaster::unkF4, ActorMagicCaster::fieldF8, a_buf, a_data, a_size, a_align, a_arg, a_ptr, a_delta, a_pos, a_wrapper, a_flag: GUESS(low)
// ActorMagicCaster::Func24_1405436E0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveGameBuf5c1380
{
    void SaveData639F00(const void* a_data, std::uint32_t a_size, std::uint32_t a_align, std::uint32_t a_arg);
    void SavePtr639B00(const void* a_ptr, std::uint32_t a_arg);
    std::uint32_t GetPos639C70();
    void PatchSize639DE0(std::uint32_t a_delta, std::uint32_t a_pos);

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t offset14;    // 14
};
static_assert(offsetof(SaveGameBuf5c1380, offset14) == 0x14, "offset14 offset");

struct SaveBufWrapper5c1380
{
    explicit SaveBufWrapper5c1380(SaveGameBuf5c1380* a_buf) : buf(a_buf) {}
    virtual ~SaveBufWrapper5c1380();

    SaveGameBuf5c1380* buf;  // 08
};
static_assert(offsetof(SaveBufWrapper5c1380, buf) == 0x08, "buf offset");

struct SaveLoadGame5c1380
{
    std::uint8_t unk00[0x340];  // 000
    std::uint32_t flags340;     // 340
};
static_assert(offsetof(SaveLoadGame5c1380, flags340) == 0x340, "flags340 offset");

extern SaveLoadGame5c1380* g_saveLoadGame5c1380;

struct SubBlock5c1380
{
    void SaveSub553030(SaveBufWrapper5c1380* a_wrapper, bool a_flag);
};

class ActorMagicCaster
{
public:
    void BaseSave5CD440(SaveGameBuf5c1380* a_buf);
    void Func24_1405436E0(SaveGameBuf5c1380* a_buf);  // compared: 0x5c1380

    std::uint8_t unk00[0x48];   // 00
    SubBlock5c1380 sub48;       // 48
    std::uint8_t unk49[0x97];   // 49
    const void* fieldE0;        // E0
    std::uint8_t unkE8[0x08];   // E8
    std::uint32_t fieldF0;      // F0
    std::uint8_t unkF4[0x04];   // F4
    std::uint32_t fieldF8;      // F8
};
static_assert(offsetof(ActorMagicCaster, sub48) == 0x48, "sub48 offset");
static_assert(offsetof(ActorMagicCaster, fieldE0) == 0xE0, "fieldE0 offset");
static_assert(offsetof(ActorMagicCaster, fieldF0) == 0xF0, "fieldF0 offset");
static_assert(offsetof(ActorMagicCaster, fieldF8) == 0xF8, "fieldF8 offset");
