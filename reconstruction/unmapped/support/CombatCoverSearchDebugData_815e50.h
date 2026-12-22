// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatCoverSearchDebugData: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1407678C0, CoverSaveBuffer, CoverDebugStreamBase, CoverDebugStream, CoverDebugNode, CoverDebugEntry, CoverDebugArray, CoverSearchDebugBase, SaveCoverField10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CoverSaveBuffer
{
public:
    void SaveCount(std::uint32_t count);
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t count, std::uint32_t flags);
};

void SaveCoverField10(CoverSaveBuffer* buffer, void* field10);

class CoverDebugStreamBase
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void WriteUInt32(std::uint32_t val);  // 05 (0x28)
    virtual void WriteUInt16(std::uint16_t val);  // 06 (0x30)
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void WriteNodeID(std::uint32_t id);   // 11 (0x58)
};

class CoverDebugStream : public CoverDebugStreamBase
{
public:
    explicit CoverDebugStream(CoverSaveBuffer* buffer);
    ~CoverDebugStream();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(CoverDebugStream) == 0x18, "CoverDebugStream size");

struct CoverDebugNode
{
    std::uint32_t id00;
};

struct CoverDebugEntry
{
    CoverDebugNode* node00;
    std::uint16_t val08;
    std::uint8_t unk0A[0x06];
    std::uint32_t val10;
    std::uint32_t unk14;
    std::uint32_t field18;
    std::uint32_t field1C;
};
static_assert(sizeof(CoverDebugEntry) == 0x20, "CoverDebugEntry size");
static_assert(offsetof(CoverDebugEntry, val08) == 0x08, "val08 offset");
static_assert(offsetof(CoverDebugEntry, val10) == 0x10, "val10 offset");
static_assert(offsetof(CoverDebugEntry, field18) == 0x18, "field18 offset");
static_assert(offsetof(CoverDebugEntry, field1C) == 0x1C, "field1C offset");

struct CoverDebugArray
{
    static std::uint32_t GetCount(const CoverDebugArray* arr)
    {
        return arr ? arr->size10 : 0;
    }

    CoverDebugEntry* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(CoverDebugArray, size10) == 0x10, "size10 offset");

class CoverSearchDebugBase
{
public:
    void SaveGame(CoverSaveBuffer* buffer);

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(CoverSearchDebugBase) == 0x10, "CoverSearchDebugBase size");

class CombatCoverSearchDebugData : public CoverSearchDebugBase
{
public:
    void sub_1407678C0(CoverSaveBuffer* buffer);

    void* field10;
    CoverDebugArray entries18;
};
static_assert(offsetof(CombatCoverSearchDebugData, field10) == 0x10, "field10 offset");
static_assert(offsetof(CombatCoverSearchDebugData, entries18) == 0x18, "entries18 offset");
