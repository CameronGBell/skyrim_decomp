// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeRandomExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureTreeRandomExecState::sub_14042A950, BGSSaveGameBuffer_48c8c0, IntArray_48c8c0, BaseSave, SaveDataEndian, WriteCount, field10, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSSaveGameBuffer_48c8c0
{
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flag);  // external: 0x639f00
    void WriteCount(std::uint32_t a_count);  // external: 0x639cd0
};

struct IntArray_48c8c0
{
    std::uint32_t* data;       // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t size;        // 10
};
static_assert(offsetof(IntArray_48c8c0, size) == 0x10, "IntArray_48c8c0::size offset");

class BGSProcedureTreeRandomExecState
{
public:
    void BaseSave(BGSSaveGameBuffer_48c8c0* a_buf);  // external: 0x48b1e0
    void sub_14042A950(BGSSaveGameBuffer_48c8c0* a_buf);  // compared: 0x48c8c0

    const IntArray_48c8c0* GetItems() const
    {
        return &items;
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t field10;     // 10
    std::uint8_t unk14[0x04];  // 14
    IntArray_48c8c0 items;     // 18
};
static_assert(offsetof(BGSProcedureTreeRandomExecState, field10) == 0x10, "field10 offset");
static_assert(offsetof(BGSProcedureTreeRandomExecState, items) == 0x18, "items offset");
