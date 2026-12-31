// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xa0f0c0 (reconstruction/unmapped/support/FreeFunction_a0f0c0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functiona0f280 from matched repository exemplar 0xa0f0c0 (reconstruction/unmapped/support/FreeFunction_a0f0c0.cpp).
// Functiona0f280, VirtualMachine_a0f280, Object_a0f280, TypeInfo_a0f280, Variable_a0f280, ScriptFrame_a0f280, ScriptStack_a0f280, Dispatcher_a0f280, UnpackObject_a0d920, UnpackArg_a0f280, PackInt_a0f280: GUESS(low) STANDIN
// RawType, kInt, type, raw, value, Cleanup, GetPageForFrame, GetStackFrameVariable, parent, unk08, size, Stub, unk00, stub, a_type, a_rhs, a_frame, a_index, a_pageHint, a_var, a_vm, a_self, a_base, a_arg0, a_baseValue, a_stackID, a_resultValue, a_page, a_src, var, stack, result: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct VirtualMachine_a0f280;

struct Object_a0f280;

struct ScriptFrame_a0f280;

struct TypeInfo_a0f280
{
    enum RawType : std::uint32_t
    {
        kInt = 3
    };

    // Initializes a script type tag from a raw kind code.
    explicit TypeInfo_a0f280(RawType a_type) :
        raw(0)
    {
        type = a_type;
    }

    union
    {
        RawType       type;
        std::uint64_t raw;
    };
};

struct Variable_a0f280
{
    // Initializes a typed script variable with a zero payload.
    explicit Variable_a0f280(const TypeInfo_a0f280& a_type) :
        type(a_type),
        value(0)
    {}

    // Releases any managed payload owned by this script variable.
    ~Variable_a0f280() { Cleanup(); }

    Variable_a0f280& operator=(const Variable_a0f280& a_rhs);  // callee: 0x1491b00
    void             Cleanup();                                // callee: 0x1491a00

    TypeInfo_a0f280 type;   // 00
    std::uint64_t   value;  // 08
};

static_assert(offsetof(Variable_a0f280, value) == 0x08, "Variable_a0f280::value offset");

struct ScriptStack_a0f280
{
    std::uint32_t    GetPageForFrame(const ScriptFrame_a0f280* a_frame) const;                                                // callee: 0x149e7f0
    Variable_a0f280& GetStackFrameVariable(const ScriptFrame_a0f280* a_frame, std::uint32_t a_index, std::uint32_t a_pageHint);  // callee: 0x149e860
};

struct ScriptFrame_a0f280
{
    ScriptStack_a0f280* parent;       // 00
    std::uint8_t        unk08[0x30];  // 08
    std::uint32_t       size;         // 38
};

static_assert(offsetof(ScriptFrame_a0f280, size) == 0x38, "ScriptFrame_a0f280::size offset");

struct Dispatcher_a0f280
{
    using Stub = std::int32_t (*)(VirtualMachine_a0f280* a_vm, std::uint32_t a_stackID,
        Object_a0f280* a_base, Object_a0f280* a_arg0);

    std::uint8_t unk00[0x50];  // 00
    Stub         stub;         // 50
};

static_assert(offsetof(Dispatcher_a0f280, stub) == 0x50, "Dispatcher_a0f280::stub offset");

// Unpacks a script object reference into a native Object_a0f280 pointer.
Object_a0f280* UnpackObject_a0d920(const Variable_a0f280& a_var, VirtualMachine_a0f280& a_vm);

// Reads one object argument from the stack frame, returning null when the frame has no entry at a_index.
inline Object_a0f280* UnpackArg_a0f280(const ScriptFrame_a0f280& a_frame, std::uint32_t a_index,
    std::uint32_t a_page, VirtualMachine_a0f280& a_vm)
{
    if (a_index < a_frame.size) {
        Variable_a0f280& var = a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page);
        return UnpackObject_a0d920(var, a_vm);
    }
    return nullptr;
}

// Wraps a signed integer return value in a script variable.
inline Variable_a0f280 PackInt_a0f280(std::int32_t a_src)
{
    TypeInfo_a0f280 type(TypeInfo_a0f280::kInt);
    Variable_a0f280 result(type);
    result.value = static_cast<std::uint32_t>(a_src);
    return result;
}

bool Functiona0f280(const Dispatcher_a0f280* a_self, Variable_a0f280& a_baseValue,
    VirtualMachine_a0f280& a_vm, std::uint32_t a_stackID,
    Variable_a0f280& a_resultValue, const ScriptFrame_a0f280& a_frame);
