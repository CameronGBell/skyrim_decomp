// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// ChainExplosion, ChainExplosion::Revert_1405A8120: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_nullHandle, ChainExplosionTagScope, savedTag, ExplosionBase, Revert, ChainDataStorage, ChainDataCount, ChainDataArray, Dealloc, Clear, unk00, data, unk08, count, unk04, dataArray, handleA, handleB, unk180, field194, scaleA, scaleB, activeFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_nullHandle;

struct ChainExplosionTagScope
{
    explicit ChainExplosionTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~ChainExplosionTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(ChainExplosionTagScope) == 0x04, "ChainExplosionTagScope size");

class ChainDataStorage
{
public:
    void Dealloc();

    void* data;               // 0x00
    std::uint8_t unk08[0x08]; // 0x08
};
static_assert(sizeof(ChainDataStorage) == 0x10, "ChainDataStorage size");

class ChainDataCount
{
public:
    std::uint32_t count;  // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ChainDataCount) == 0x08, "ChainDataCount size");

class ChainDataArray : public ChainDataStorage, public ChainDataCount
{
public:
    void Clear()
    {
        if (data != nullptr) {
            Dealloc();
            count = 0;
        }
    }
};
static_assert(sizeof(ChainDataArray) == 0x18, "ChainDataArray size");

class ExplosionBase
{
public:
    void Revert(void* a_buf);

    std::uint8_t unk00[0x160];  // 0x000
};
static_assert(sizeof(ExplosionBase) == 0x160, "ExplosionBase size");

class ChainExplosion : public ExplosionBase
{
public:
    void Revert_1405A8120(void* a_buf);  // compared: 0x64bba0

    ChainDataArray dataArray;  // 0x160
    std::uint32_t handleA;     // 0x178
    std::uint32_t handleB;     // 0x17C
    std::uint8_t unk180[0x14]; // 0x180
    std::uint32_t field194;    // 0x194
    float scaleA;              // 0x198
    float scaleB;              // 0x19C
    bool activeFlag;           // 0x1A0
};
static_assert(offsetof(ChainExplosion, dataArray) == 0x160, "dataArray offset");
static_assert(offsetof(ChainExplosion, handleA) == 0x178, "handleA offset");
static_assert(offsetof(ChainExplosion, handleB) == 0x17C, "handleB offset");
static_assert(offsetof(ChainExplosion, field194) == 0x194, "field194 offset");
static_assert(offsetof(ChainExplosion, scaleA) == 0x198, "scaleA offset");
static_assert(offsetof(ChainExplosion, scaleB) == 0x19C, "scaleB offset");
static_assert(offsetof(ChainExplosion, activeFlag) == 0x1A0, "activeFlag offset");
