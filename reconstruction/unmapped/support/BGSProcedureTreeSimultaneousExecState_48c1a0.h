// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeSimultaneousExecState, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SimChildExecState, SimChildEntry, SimChildArray, WriteCount, SaveString, GetTypeName, SaveGame, GetChildren, g_emptyString, field00, child08, data, size, children, unk04, unk08, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveString(const char* a_str, std::uint32_t a_flag);                                                     // external: 0x639b90
    void WriteCount(std::uint32_t a_count);                                                                       // external: 0x639cd0
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flag); // external: 0x639f00
};

extern const char g_emptyString[];  // external: 0x1b58020

class SimChildExecState
{
public:
    virtual void               Slot00();
    virtual void               Slot01();
    virtual void               Slot02();
    virtual void               Slot03();
    virtual void               Slot04();
    virtual const char* const* GetTypeName();                                    // 05 (+0x28)
    virtual void               SaveGame(BGSSaveGameBuffer* a_buf, void* a_arg3); // 06 (+0x30)
};

struct SimChildEntry
{
    std::uint32_t      field00;  // 00
    std::uint32_t      unk04;    // 04
    SimChildExecState* child08;  // 08
};
static_assert(sizeof(SimChildEntry) == 0x10, "SimChildEntry size");

struct SimChildArray
{
    SimChildEntry* data;         // 00
    std::uint8_t   unk08[0x08];  // 08
    std::uint32_t  size;         // 10
};
static_assert(offsetof(SimChildArray, size) == 0x10, "SimChildArray::size offset");

// Simultaneous procedure tree execution state that serializes each child branch's tag, type name, and saved state.
class BGSProcedureTreeSimultaneousExecState
{
public:
    virtual ~BGSProcedureTreeSimultaneousExecState();

    void SaveGame(BGSSaveGameBuffer* a_buf, void* a_arg3);  // compared: 0x48c1a0

    const SimChildArray* GetChildren() const
    {
        return &children;
    }

    SimChildArray children;  // 08
};
static_assert(offsetof(BGSProcedureTreeSimultaneousExecState, children) == 0x08, "BGSProcedureTreeSimultaneousExecState::children offset");
