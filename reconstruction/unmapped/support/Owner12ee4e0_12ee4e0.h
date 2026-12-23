// Source exposure: mixed (the pinned image listing; reconstruction/unmapped/wrappers/AllocTailConstruct2Wrappers1.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the matched unit 0x12ee290 (unmapped/support/Obj12ee290), checked against the pinned image listing.
// Owner12ee4e0, Function12ee4e0, DataA12ee4e0, DataB12ee4e0, Callee1378420, unk00, a_arg1, a_arg2, a_arg3, a_arg4, a_flag: GUESS(low) STANDIN; only the moves the function makes are declared, the owner class and the fields are not identified
// gAllocFn_3356368: from reconstruction/unmapped/wrappers/AllocTailConstruct2Wrappers1.h, labelled there
// a_first, a_memory, a_owner, a_second, memory: GUESS(low) STANDIN; placeholder names
// AllocTailConstruct2Wrappers1: from unmapped/wrappers/AllocTailConstruct2Wrappers1.h, labelled there
#pragma once

#include <cstdint>

#include "../wrappers/AllocTailConstruct2Wrappers1.h"

class Owner12ee4e0;

// The first block of the argument; only its first word is read.
struct DataA12ee4e0
{
    void* unk00;  // 00
};

// The second block of the argument; only its first word is read.
struct DataB12ee4e0
{
    void* unk00;  // 00
};

// Callee at 0x1378420, declared only; guess: it builds the new object in the block it is given.
void Callee1378420(void* a_memory, Owner12ee4e0* a_owner, void* a_first, void* a_second, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint8_t a_flag);

// A partial view of the class that owns the function.
class Owner12ee4e0
{
public:
    // Gets a block from the allocator and hands it, this object, the first word of each data argument and the other arguments on to the callee that builds the object in it.
    void Function12ee4e0(DataA12ee4e0* a_arg1, DataB12ee4e0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);  // compared: 0x12ee4e0
};
