// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13429a0 (unmapped/support/Owner13429a0_13429a0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Owner1379350, Base1379350, Base1379350::unk08, Owner1379350::cleanup, Cleanup1379350, Cleanup1379350::context, Cleanup1379350::callback: GUESS(low); the owner is a large object whose base is not known; only what the destructor touches is declared
#pragma once

#include <cstdint>

// guess: the base of the owner; its destructor is not yet reconstructed here (called when the owner is destroyed).
class Base1379350
{
public:
    virtual ~Base1379350();

    std::uint64_t unk08[17403];  // 08
};

// guess: a stored callback and its context; destroying it calls the callback with the context when one is set, then clears the context.
class Cleanup1379350
{
public:
    // guess: calls the callback with the context when a callback is set, then clears the context.
    ~Cleanup1379350()
    {
        if (callback) {
            callback(context);
        }
        context = nullptr;
    }

    void* context;  // 00
    void (*callback)(void*);  // 08
};

class Owner1379350 : public Base1379350
{
public:
    // Emission helper, not compared (docs/declaration-kit.md).
    Owner1379350();

    Cleanup1379350 cleanup;  // 21FE0
};

static_assert(sizeof(Base1379350) == 0x21fe0, "Base1379350 size");
static_assert(sizeof(Owner1379350) == 0x21ff0, "Owner1379350 size");
