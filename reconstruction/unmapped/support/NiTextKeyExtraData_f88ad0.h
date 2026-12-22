// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiTextKeyExtraData, LoadBinary_140CF37D0: CRASHLOGGER_PDB(59818@2026.10.24)
// TextKeyMemManager, TextKeyBinaryStream, TextKeyStream, TextKeyEntry, TextKeyExtraBase, g_textKeyMemMgrState, g_textKeyMemMgr, InitTextKeyMemMgr, ReserveTextKeyMem, FreeTextKeyMem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TextKeyMemManager
{
    std::uint8_t unk00[0x08];
};

extern std::uint32_t g_textKeyMemMgrState;
extern TextKeyMemManager g_textKeyMemMgr;

void InitTextKeyMemMgr(TextKeyMemManager* a_mgr, std::uint32_t* a_state);
void* ReserveTextKeyMem(TextKeyMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_flag);
void FreeTextKeyMem(void* a_ptr);

struct TextKeyBinaryStream
{
    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint32_t unk0C;
    std::uint32_t (*readFn10)(TextKeyBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};

static_assert(offsetof(TextKeyBinaryStream, pos08) == 0x08, "layout");
static_assert(offsetof(TextKeyBinaryStream, readFn10) == 0x10, "layout");

struct TextKeyStream
{
    std::uint8_t unk00[0x298];
    TextKeyBinaryStream* binaryStream298;
};

static_assert(offsetof(TextKeyStream, binaryStream298) == 0x298, "layout");

struct TextKeyEntry
{
    std::uint8_t unk00[0x10];

    TextKeyEntry();
    ~TextKeyEntry();

    void LoadBinary(TextKeyStream* a_stream);

    static void* operator new[](std::size_t a_size)
    {
        if (g_textKeyMemMgrState != 2u) {
            InitTextKeyMemMgr(&g_textKeyMemMgr, &g_textKeyMemMgrState);
        }
        return ReserveTextKeyMem(&g_textKeyMemMgr, a_size, 0u, false);
    }

    static void operator delete[](void* a_ptr, std::size_t)
    {
        FreeTextKeyMem(a_ptr);
    }
};

static_assert(sizeof(TextKeyEntry) == 0x10, "layout");

class TextKeyExtraBase
{
public:
    std::uint8_t unk00[0x18];

    void LoadBinary(TextKeyStream* a_stream);
};

static_assert(sizeof(TextKeyExtraBase) == 0x18, "layout");

class NiTextKeyExtraData : public TextKeyExtraBase
{
public:
    std::uint32_t numKeys18;
    std::uint32_t unk1C;
    TextKeyEntry* keys20;

    void LoadBinary_140CF37D0(TextKeyStream* a_stream);
};

static_assert(offsetof(NiTextKeyExtraData, numKeys18) == 0x18, "layout");
static_assert(offsetof(NiTextKeyExtraData, keys20) == 0x20, "layout");
