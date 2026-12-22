// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// TESActionData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionMemoryPool, ActionFixedString, ActionInputBase, ActionOutputPart, ActionDataBase, gActionMemInit, gActionMemPool, InitPool, ReserveBytes, SetTargetA, SetTargetB, CopyInput, CopyOutput, Clone, field08, field10, field18, field20, unk24, name28, unk30, field38, unk3C, field40, unk48, field50, unk54, unk58, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActionMemoryPool
{
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t byteSize, std::uint32_t alignment, bool aligned);
};

extern std::uint32_t gActionMemInit;
extern ActionMemoryPool gActionMemPool;

struct ActionFixedString
{
    ActionFixedString& operator=(const ActionFixedString& other);

    const char* data;
};
static_assert(sizeof(ActionFixedString) == 0x08, "ActionFixedString size");

class ActionInputBase
{
public:
    virtual void Slot00();

    void SetTargetA(void* target);
    void SetTargetB(void* target);

    void CopyInput(const ActionInputBase* source)
    {
        SetTargetA(source->field08);
        SetTargetB(source->field10);
        field18 = source->field18;
        field20 = source->field20;
    }

    void* field08;
    void* field10;
    void* field18;
    std::uint32_t field20;
    std::uint32_t unk24;
};
static_assert(sizeof(ActionInputBase) == 0x28, "ActionInputBase size");

struct ActionOutputPart
{
    void CopyOutput(const ActionOutputPart* source)
    {
        name28 = source->name28;
        field38 = source->field38;
        std::uint32_t seqIndex = source->field50;
        field40 = source->field40;
        field50 = seqIndex;
    }

    ActionFixedString name28;
    std::uint64_t unk30;
    std::uint32_t field38;
    std::uint32_t unk3C;
    void* field40;
    std::uint64_t unk48;
    std::uint32_t field50;
    std::uint32_t unk54;
};
static_assert(sizeof(ActionOutputPart) == 0x30, "ActionOutputPart size");

class ActionDataBase : public ActionInputBase, public ActionOutputPart
{
public:
    ActionDataBase();

    std::uint64_t unk58;
};
static_assert(sizeof(ActionDataBase) == 0x60, "ActionDataBase size");

class TESActionData : public ActionDataBase
{
public:
    static void* operator new(std::size_t byteSize)
    {
        if (gActionMemInit != 2) {
            gActionMemPool.InitPool(&gActionMemInit);
        }
        return gActionMemPool.ReserveBytes(byteSize, 0, false);
    }

    TESActionData()
        : ActionDataBase()
    {
    }

    virtual TESActionData* Clone();  // compared: 0x78da40
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
