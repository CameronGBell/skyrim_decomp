// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13429a0 (unmapped/support/Owner13429a0_13429a0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Owner13747f0, Base13747f0, Base13747f0::unk08, Owner13747f0::cleanup, Cleanup13747f0, Cleanup13747f0::context, Cleanup13747f0::callback: GUESS(low); the owner is a large object whose base is not known; only what the destructor touches is declared
#pragma once

#include <cstdint>

// guess: the base of the owner; its destructor is not yet reconstructed here (called when the owner is destroyed).
class Base13747f0
{
public:
    virtual ~Base13747f0();

    std::uint64_t unk08[17399];  // 08
};

// guess: a stored callback and its context; destroying it calls the callback with the context when one is set, then clears the context.
class Cleanup13747f0
{
public:
    // guess: calls the callback with the context when a callback is set, then clears the context.
    ~Cleanup13747f0()
    {
        if (callback) {
            callback(context);
        }
        context = nullptr;
    }

    void* context;  // 00
    void (*callback)(void*);  // 08
};

class Owner13747f0 : public Base13747f0
{
public:
    // Emission helper, not compared (docs/declaration-kit.md).
    Owner13747f0();

    Cleanup13747f0 cleanup;  // 21FC0
};

static_assert(sizeof(Base13747f0) == 0x21fc0, "Base13747f0 size");
static_assert(sizeof(Owner13747f0) == 0x21fd0, "Owner13747f0 size");
