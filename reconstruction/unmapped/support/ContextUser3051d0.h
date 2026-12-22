// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x266b20 (reconstruction/skyrim_shared/world/BGSStaticCollection.cpp).
// SPDX-License-Identifier: CC0-1.0
// ContextUser3051d0, ContextUser10c14e0, ContextUserBase, Functionef7cf0, Function3051d0, Function10c14e0, a_unk1, a_unk2: STANDIN GUESS(low); the classes are not known, the arguments are only passed on
// scope: GUESS(low); the plain scope class, as in the matched 0x266b20
#pragma once

#include <cstdint>

#include "bscore/MemoryContextScope.h"

class ContextUserBase
{
public:
    void Functionef7cf0(std::uint64_t a_unk1, std::uint64_t a_unk2);  // callee at 0xef7cf0
};

// Two classes that call the same base function under memory context 0x3F.
class ContextUser3051d0 : public ContextUserBase
{
public:
    void Function3051d0(std::uint64_t a_unk1, std::uint64_t a_unk2);
};

class ContextUser10c14e0 : public ContextUserBase
{
public:
    void Function10c14e0(std::uint64_t a_unk1, std::uint64_t a_unk2);
};
