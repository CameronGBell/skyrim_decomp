// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiIntegerExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// VMVariable, VMFrameTable, VMStackFrame, VMReturnValue, NativeCallbackFn, GetType, GetBaseIndex, GetArg, ExtractFloatArg, Assign, Destroy, InvokeNative, type, floatVal, table, argCount, rawType, rawValue, callback, unk00, unk04, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct VMVariable
{
    std::uint32_t GetType() const
    {
        if (type < 16U) {
            return type;
        }
        bool isArray = ((type - 11U) <= 4U) || ((type & 1U) != 0U);
        return isArray ? 11U : 1U;
    }

    std::uint32_t type;   // 00
    std::uint32_t unk04;  // 04
    float floatVal;       // 08
};
static_assert(offsetof(VMVariable, floatVal) == 0x08, "VMVariable::floatVal offset");

struct VMStackFrame;

class VMFrameTable
{
public:
    std::uint32_t GetBaseIndex(VMStackFrame* a_frame);
    VMVariable* GetArg(VMStackFrame* a_frame, std::uint32_t a_index, std::uint32_t a_baseIndex);
};

struct VMStackFrame
{
    VMFrameTable* table;       // 00
    std::uint8_t unk08[0x30];  // 08
    std::uint32_t argCount;    // 38
};
static_assert(offsetof(VMStackFrame, argCount) == 0x38, "VMStackFrame::argCount offset");

struct VMReturnValue
{
    explicit VMReturnValue(bool a_value)
    {
        union
        {
            std::uint64_t full;
            std::uint32_t low;
        } tag;
        tag.full = 0;
        tag.low = 5U;
        rawType = tag.full;
        rawValue = a_value ? 1U : 0U;
    }

    ~VMReturnValue()
    {
        Destroy();
    }

    void Assign(const VMReturnValue& a_rhs);
    void Destroy();

    std::uint64_t rawType;   // 00
    std::uint64_t rawValue;  // 08
};
static_assert(sizeof(VMReturnValue) == 0x10, "VMReturnValue size");

using NativeCallbackFn = bool (*)(void*, std::uint32_t, void*, float);

class NiIntegerExtraData
{
public:
    static float ExtractFloatArg(VMStackFrame* a_frame, std::uint32_t a_baseIndex)
    {
        if (a_frame->argCount > 0U) {
            VMVariable* var = a_frame->table->GetArg(a_frame, 0U, a_baseIndex);
            if (var->GetType() == 4U) {
                return var->floatVal;
            }
        }
        return 0.0f;
    }

    bool InvokeNative(
        void* a_unused,
        void* a_vm,
        std::uint32_t a_stackId,
        VMReturnValue* a_result,
        VMStackFrame* a_frame);  // compared: 0xa66420

    std::uint8_t unk00[0x50];   // 00
    NativeCallbackFn callback;  // 50
};
static_assert(offsetof(NiIntegerExtraData, callback) == 0x50, "NiIntegerExtraData::callback offset");
