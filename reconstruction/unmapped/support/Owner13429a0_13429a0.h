// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13429a0, Base13429a0, Base13429a0::unk08, Owner13429a0::unk21fd0, Owner13429a0::cleanup, Cleanup13429a0, Cleanup13429a0::context, Cleanup13429a0::callback: GUESS(low); the owner is a large object whose base is not known; only what the destructor touches is declared
#pragma once

#include <cstdint>

// guess: the base of the owner; its destructor is not yet reconstructed here (called when the owner is destroyed).
class Base13429a0
{
public:
    virtual ~Base13429a0();

    std::uint64_t unk08[17399];  // 08
};

// guess: a stored callback and its context; destroying it calls the callback with the context when one is set, then clears the context.
class Cleanup13429a0
{
public:
    // guess: calls the callback with the context when a callback is set, then clears the context.
    ~Cleanup13429a0()
    {
        if (callback) {
            callback(context);
        }
        context = nullptr;
    }

    void* context;  // 00
    void (*callback)(void*);  // 08
};

class Owner13429a0 : public Base13429a0
{
public:
    // Emission helper, not compared (docs/declaration-kit.md).
    Owner13429a0();

    Cleanup13429a0 cleanup;  // 21FC0
    std::uint64_t unk21fd0;  // 21FD0
};

static_assert(sizeof(Base13429a0) == 0x21fc0, "Base13429a0 size");
static_assert(sizeof(Owner13429a0) == 0x21fd8, "Owner13429a0 size");
