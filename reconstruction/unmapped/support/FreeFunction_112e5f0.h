// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, RTTI and community declarations through hkpMoppDefaultAssembler_112e540.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpMoppDefaultAssembler, ReverseByteWriter_112ed60: declared and labelled in the included headers
// WriteState_112e5f0: GUESS(low); name and signature from FreeFunction_112c360.h
// MoppBranch, MoppState112df50: declared and labelled in FreeFunction_112c360.h and its includes
// Writer, a_assembler, a_modes, a_bounds, axis, low, high, range, kRelativeRange, kFullRange: GUESS(low)
#pragma once

#include "FreeFunction_112c360.h"
#include "ReverseByteWriter_112ed60.h"

// The first operation of each width is followed by the codes for the other two axes.
constexpr int kRelativeRange = 0x26;
constexpr int kFullRange = 0x29;

// The assembler's output is a buffer filled from the end.
inline ReverseByteWriter_112ed60& Writer(hkpMoppDefaultAssembler& a_assembler)
{
    return *static_cast<ReverseByteWriter_112ed60*>(a_assembler.unk20);
}

void WriteState_112e5f0(hkpMoppDefaultAssembler& a_assembler, MoppBranch* a_modes, const MoppState112df50& a_bounds);
