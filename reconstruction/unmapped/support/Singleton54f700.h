// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bscore/HavokPtr2d1050.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Singleton54f700, SingletonBase54f700, HavokPointers54f700, begin, end, At, Data, unk00, pointers, a_index: GUESS(low) STANDIN; the merged FreeFunction_549be0.h calls the class Obj9_549be0
// g_31df410: GUESS(low) STANDIN; as in bsscript/ConsoleFunctions_371fe0.h
// HavokArray2d1050, HavokPtr5513f0: from bscore/HavokPtr2d1050.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/HavokPtr2d1050.h"

extern void* g_31df410;  // the one object of the class

// noinline: the pinned image calls this destructor out of line, at 0x5513f0
extern template HavokArray2d1050<HavokPtr5513f0>::~HavokArray2d1050();

// The array with access to its elements.
class HavokPointers54f700 : public HavokArray2d1050<HavokPtr5513f0>
{
public:
    HavokPtr5513f0* Data() { return static_cast<HavokPtr5513f0*>(data); }
    HavokPtr5513f0& At(std::uint32_t a_index) { return Data()[a_index]; }

    HavokPtr5513f0* begin() { return count == 0 ? nullptr : Data(); }

    // One past the last element.
    HavokPtr5513f0* end()
    {
        if (count == 0) {
            return nullptr;
        }
        return &At(count);
    }
};

// Forgets the one object when it goes.
class SingletonBase54f700
{
public:
    ~SingletonBase54f700() { g_31df410 = nullptr; }

    std::uint64_t unk00;  // 00
};

class Singleton54f700 : public SingletonBase54f700
{
public:
    ~Singleton54f700();  // compared: 0x54f700

    HavokPointers54f700 pointers;  // 08
};
static_assert(offsetof(Singleton54f700, pointers) == 0x08, "pointers offset");
