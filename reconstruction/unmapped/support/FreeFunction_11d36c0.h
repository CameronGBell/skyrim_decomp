// Source exposure: mixed (names and body from the sibling decompilation; through bscore/BSTArray_301750.h and bscore/BSReadWriteLock.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11d36c0.
// Function11d36c0, holder: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body is adapted from the file named in the .cpp, the names say the place
// Listener_11d36c0, Factory_11d36c0, FactoryHolder_11d36c0, Manager_11d36c0, listeners, factory, state, lock, Create, GetArg, OnState2, OnStateOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// a_object, unk00, unk08, unk10, unk18, unk20, unk28, unk40, unk4C, unk50, unk58, unk60: GUESS(low); names chosen here: the places
// arg1, arg2, arg, guard, ok, item: GUESS(low); names chosen here
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// Add, BSTArray: from bscore/BSTArray_301750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_301750.h"

// What a factory makes; it is told the state of its manager.
class Listener_11d36c0
{
public:
    virtual void unk00();                          // 00
    virtual void unk08();                          // 01
    virtual void OnState2(void* arg1, void* arg2); // 02
    virtual void unk18();                          // 03
    virtual void unk20();                          // 04
    virtual void unk28();                          // 05
    virtual void OnStateOther();                   // 06
};

// Makes listeners.
class Factory_11d36c0
{
public:
    virtual void              unk00();            // 00
    virtual void              unk08();            // 01
    virtual void              unk10();            // 02
    virtual Listener_11d36c0* Create(void* arg);  // 03
};

// Holds the factory, or none.
struct FactoryHolder_11d36c0
{
    Factory_11d36c0* factory;  // 00
};

// Keeps the listeners behind a lock; the unknown members only keep the places.
class Manager_11d36c0
{
public:
    virtual void  unk00();   // 00
    virtual void* GetArg();  // 01

    std::uint64_t                unk08[4];   // 08
    BSTArray<Listener_11d36c0*>  listeners;  // 28
    std::uint64_t                unk40;      // 40
    std::int32_t                 state;      // 48
    std::uint32_t                unk4C;      // 4C
    std::uint64_t                unk50;      // 50
    std::uint64_t                unk58;      // 58
    std::uint64_t                unk60;      // 60
    BSReadWriteLock              lock;       // 68
};
static_assert(offsetof(Manager_11d36c0, listeners) == 0x28, "listeners offset");
static_assert(offsetof(Manager_11d36c0, state) == 0x48, "state offset");
static_assert(offsetof(Manager_11d36c0, lock) == 0x68, "lock offset");

// Has the factory make a listener, adds it and tells it the state; returns whether there is a new listener.
bool Function11d36c0(Manager_11d36c0* a_object, const FactoryHolder_11d36c0* holder);  // compared: 0x11d36c0
