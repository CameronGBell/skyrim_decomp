// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSStream, BSStream::sub_140CF7DB0: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamMemMgr, StreamBinaryReader, StreamKeySub, StreamKeyItem, g_streamMemState, g_streamMemMgr, InitSingleton, AllocBlock, Load, ReadField, unk00, pos08, readFn10, sub00, field08, field0C, reader298, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStream;

struct StreamMemMgr
{
    void InitSingleton(std::uint32_t* initState);
    void* AllocBlock(std::size_t size, std::uint32_t align, bool zero);
};

extern std::uint32_t g_streamMemState;
extern StreamMemMgr g_streamMemMgr;

struct StreamBinaryReader
{
    void ReadField(std::uint32_t* out)
    {
        std::uint32_t elemSize = 4;
        pos08 += readFn10(this, out, 4, &elemSize, 1);
    }

    std::uint8_t unk00[0x8];
    std::uint32_t pos08;
    std::uint32_t (*readFn10)(StreamBinaryReader* self, void* dst, std::uint32_t bytes, std::uint32_t* elemSizes, std::uint32_t numElems);
};
static_assert(offsetof(StreamBinaryReader, pos08) == 0x08, "StreamBinaryReader::pos08 offset");
static_assert(offsetof(StreamBinaryReader, readFn10) == 0x10, "StreamBinaryReader::readFn10 offset");

struct StreamKeySub
{
    void Load(BSStream* stream);

    std::uint8_t unk00[0x8];
};
static_assert(sizeof(StreamKeySub) == 0x08, "StreamKeySub size");

struct StreamKeyItem
{
    static void* operator new[](std::size_t size)
    {
        if (g_streamMemState != 2)
        {
            g_streamMemMgr.InitSingleton(&g_streamMemState);
        }
        return g_streamMemMgr.AllocBlock(size, 0, false);
    }

    static void operator delete[](void* ptr, std::size_t size);

    StreamKeyItem();
    ~StreamKeyItem();

    StreamKeySub sub00;
    std::uint32_t field08;
    std::uint32_t field0C;
};
static_assert(sizeof(StreamKeyItem) == 0x10, "StreamKeyItem size");
static_assert(offsetof(StreamKeyItem, field08) == 0x08, "StreamKeyItem::field08 offset");
static_assert(offsetof(StreamKeyItem, field0C) == 0x0C, "StreamKeyItem::field0C offset");

class BSStream
{
public:
    StreamKeyItem* sub_140CF7DB0(std::uint32_t count);

    std::uint8_t unk00[0x298];
    StreamBinaryReader* reader298;
};
static_assert(offsetof(BSStream, reader298) == 0x298, "BSStream::reader298 offset");
