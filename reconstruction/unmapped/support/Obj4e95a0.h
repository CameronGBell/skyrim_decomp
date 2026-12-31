// Source exposure: mixed (the pinned image listing; through leaves/EhBSTSmallArrayDtor.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the small array comes from leaves/EhBSTSmallArrayDtor.h, the smart pointer from bscore/BSTSmartPointer.h
// SPDX-License-Identifier: CC0-1.0
// Obj4e95a0, Obj4e95a0::unk00, Obj4e95a0::unk08, Obj4e95a0::entries, Obj4e95a0::unk168, Obj4e95a0::unk178, Member4e94a0, Member4e94a0::unk00: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../leaves/EhBSTSmallArrayDtor.h"

// The first member; its destructor is a function of its own.
class Member4e94a0
{
public:
    ~Member4e94a0();  // callee at 0x4e94a0

    std::uint64_t unk00[0x22];  // 00
};
static_assert(sizeof(Member4e94a0) == 0x110, "Member4e94a0 size");

class Obj4e95a0
{
public:
    ~Obj4e95a0();  // compared: 0x4e95a0

    std::uint64_t                  unk00;     // 000
    Member4e94a0                   unk08;     // 008
    EhSmallInner<56>               entries;   // 118
    std::uint64_t                  unk168[2];  // 168
    BSTSmartPointer<CountedObject> unk178;    // 178
};
static_assert(offsetof(Obj4e95a0, entries) == 0x118, "Obj4e95a0::entries offset");
static_assert(offsetof(Obj4e95a0, unk178) == 0x178, "Obj4e95a0::unk178 offset");
