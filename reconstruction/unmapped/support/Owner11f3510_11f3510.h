// Source exposure: mixed (the pinned image listing; the shared AutoMemContext header, which carries its own credit; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11f34a0 (unmapped/support/Owner11f34a0_11f34a0): source copied, names replaced by placeholders.
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner11f3510, Owner11f3510::Function11f3510, Type11f3510, Type11f3510::Unk_00, Type11f3510::Unk_01, Inner11f3510, unk00, unk58, inner, subA, subB, arg, a_arg, useFirst: GUESS(low); placeholder names
// context: GUESS(low) STANDIN; placeholder names
// kCallContext: GUESS(low); a named constant of a value the code uses
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// guess: a polymorphic part of an inner object; only its second virtual function is called here (directly, on the member), with the owner function's argument unchanged.
class Type11f3510
{
public:
    virtual void Unk_00();
    virtual void Unk_01(std::uint32_t arg);
};

// guess: the inner object; only the two polymorphic parts that the function calls are declared.
class Inner11f3510
{
public:
    std::uint8_t unk00[80];  // 00
    Type11f3510 subA;          // 50
    std::uint8_t unk58[2072]; // 58
    Type11f3510 subB;          // 870
};
static_assert(sizeof(Type11f3510) == 8, "Type11f3510 size");

// guess: an owner whose first member points at the inner object.
class Owner11f3510
{
public:
    // guess: with the allocation context switched to 7 for the call, calls Unk_01 (the part's second virtual function, called directly on the member), passing the argument on, of the
    // first polymorphic part when the flag is set, otherwise of the second one; always returns true.
    bool Function11f3510(std::uint32_t a_arg, bool useFirst);

    Inner11f3510* inner;  // 00
};