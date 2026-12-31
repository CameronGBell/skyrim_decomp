// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppModifier, hkpRemoveTerminalsMoppModifier: EXE_RTTI STANDIN; only what these functions need is declared
// RunModifier, info, keys: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();
};
void RunModifier(const void* a_code, void* a_unk2, hkpMoppModifier* a_modifier);  // callee at 0xb8e3b0
class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    hkpRemoveTerminalsMoppModifier(const void* a_code, void* a_unk2, const void* a_keys);
    virtual ~hkpRemoveTerminalsMoppModifier();
    hkArray<std::uint32_t> info;  // 18
    const void*            keys;  // 28
};
