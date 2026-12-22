// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb0180 (unmapped/support/Ownerdb0180_db0180): source copied, names replaced by placeholders, and the values that differ set to this function's.
// GASEnvironment, GASStringContext, GASGlobalContext, GASObject, GASEnvironment::stringContext, GASStringContext::globalContext: from thirdparty/scaleform/GASObject.h, labelled there
// Ownerdb7420, Ownerdb7420::Ownerdb7420, Ownerdb7420::Slot0, Ownerdb7420::Slot1, Basedb7420_0, Basedb7420_0::Basedb7420_0, Basedb7420_0::Slot0, Basedb7420_0::unk08, Basedb7420_1, Basedb7420_1::Slot1, Basedb7420_1::Calleecf8630, Calleed27de0: GUESS(low) STANDIN; only what the code uses is declared
// a_env, a_globalContext, a_prototype, a_stringContext, a_type: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GASObject.h"

// guess: the first base of the object, built by a constructor at 0xd10f50 (declared only) from the environment.
struct Basedb7420_0
{
    // Constructor at 0xd10f50, declared only.
    Basedb7420_0(GASEnvironment* a_env);
    virtual void Slot0();

    std::uint64_t unk08[3];  // 08 (nothing here is touched by this function)
};

// guess: the second base, at 0x20; a method at 0xcf8630 (declared only) sets it up from the string context and a prototype.
struct Basedb7420_1
{
    virtual void Slot1();
    // Callee at 0xcf8630, declared only.
    void Calleecf8630(GASStringContext* a_stringContext, GASObject* a_prototype);
};

// Callee at 0xd27de0, declared only; guess: it looks up a built-in prototype object by type number.
GASObject* Calleed27de0(GASGlobalContext* a_globalContext, int a_type);

// A partial view of the class that owns the constructor.
class Ownerdb7420 : public Basedb7420_0, public Basedb7420_1
{
public:
    // Builds both bases, then sets the second one up with the prototype object of one fixed built-in type.
    Ownerdb7420(GASEnvironment* a_env);
    void Slot0() override;
    void Slot1() override;
};
static_assert(sizeof(Basedb7420_0) == 0x20, "Basedb7420_0 size");
