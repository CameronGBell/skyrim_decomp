// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original destructor and completion method from the pinned image listing; std::function is the compiler's own.
// SPDX-License-Identifier: CC0-1.0
// Obj611b80, Obj611b80::~Obj611b80, Obj611b80::Function611fc0, unk00, unk08, unk48, a_result, a_flag, InstanceSlot611b80, g_instance3223e10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern void* g_instance3223e10;  // 0x3223e10

// Clears the global instance slot after the members are gone.
class InstanceSlot611b80
{
public:
    // Empties the slot.
    ~InstanceSlot611b80() { g_instance3223e10 = nullptr; }
};

// An object that holds a one-shot completion callback and whether it has reported success.
class Obj611b80 : public InstanceSlot611b80
{
public:
    ~Obj611b80();  // compared: 0x611b80
    void Function611fc0(std::uint32_t a_result, bool a_flag);  // compared: 0x611fc0

    std::uint64_t                            unk00;  // 00
    std::function<void(std::uint32_t, bool)> unk08;  // 08
    bool                                     unk48;  // 48
};
static_assert(offsetof(Obj611b80, unk48) == 0x48, "Obj611b80::unk48 offset");
