// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf8ac0, Valuecf8ac0, datacf8ac0, flagscf8ac0, Receivercf8ac0, Reservedcf8ac0, Receivecf8ac0, Sourcecf8ac0, unknowncf8ac0, contextcf8ac0, inputcf8ac0, receivercf8ac0, Buildcf8ac0, Releasecf8ac0, payloadcf8ac0, Ownershipcf8ac0: GUESS(low)
#pragma once

#include <cstdint>

struct Valuecf8ac0 {
    void* datacf8ac0;
    unsigned flagscf8ac0;
    std::uint64_t payloadcf8ac0;

    unsigned char Ownershipcf8ac0() const
    {
        return static_cast<unsigned char>(flagscf8ac0 >> 6);
    }
};

struct Receivercf8ac0 {
    virtual void Reservedcf8ac0() = 0;
    virtual void Receivecf8ac0(void*, Valuecf8ac0*) = 0;
};

struct Sourcecf8ac0 {
    void* unknowncf8ac0;
    void* contextcf8ac0;
    void* inputcf8ac0;
    Receivercf8ac0* receivercf8ac0;
};

extern "C" void Buildcf8ac0(void*, void*, void*, Valuecf8ac0*);
extern "C" void Releasecf8ac0(Valuecf8ac0*);

void Functioncf8ac0(Sourcecf8ac0* source, void*** handle, void* argument);
