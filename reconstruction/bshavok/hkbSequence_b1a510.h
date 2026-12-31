// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; through hkArray.h, hkRefPtr.h and hkBool.h, the sources named there; sibling decompilation code through hkbBlenderGenerator names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbSequence::Clone: GUESS(low); the body copies the object
// unk50, unk60, unk90, unk94, unk98, unkA0, unkA8, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy; unkF0 and unkF4 are float and hkBool, as the state functions copy them into time and isEnabled); the element type of unkB0 to unkE0 is int32, the next sample of each entry, as update uses them
// unk50, unk60, unk70, unk80 hold hkbSequencedData pointers, as update calls slot 3 of their elements; unkA0 and unkA8 are symbol id maps, as update passes them as such
// update, a_context, a_timestep: GUESS(low)
// unk70, unk80: GUESS(low); the copy constructor does not store them member by member (copied as a block, built by a call, or left alone)
// hkbSequence::hkbSequence (copy constructor): GUESS(low); not reconstructed here
// getInternalState: GUESS(low); the name bshavok/hkbBlenderGenerator_b02f20.h gives the matching function of its class
// setInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the same label as in bshavok/hkbBlenderGenerator_b02f20.h
// a_state: GUESS(low)
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkBool.h"
#include <cstddef>

class hkbContext;
class hkbSequencedData;
class hkbSymbolIdMap;

class hkbSequence : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSequence(const hkbSequence& a_rhs) noexcept;

    hkbSequence* Clone() const;

    // Advances the sequence and applies what is due.
    void update(const hkbContext& a_context, float a_timestep);  // compared: 0xb1a2c0

    // Writes where the sequence has got to into the state object.
    void getInternalState(hkReferencedObject& a_state) const;  // compared: 0xb1a5e0

    // Takes over where the sequence had got to from the state object.
    void setInternalState(const hkReferencedObject& a_state);  // compared: 0xb1a8a0

    hkArray<hkbSequencedData*>   unk50;        // 50
    hkArray<hkbSequencedData*>   unk60;        // 60
    hkArray<hkbSequencedData*>   unk70;        // 70
    hkArray<hkbSequencedData*>   unk80;        // 80
    std::uint32_t                unk90;        // 90
    std::uint32_t                unk94;        // 94
    hkRefPtr<hkReferencedObject> unk98;        // 98
    hkRefPtr<hkbSymbolIdMap>     unkA0;        // A0
    hkRefPtr<hkbSymbolIdMap>     unkA8;        // A8
    hkArray<std::int32_t>        unkB0;        // B0
    hkArray<std::int32_t>        unkC0;        // C0
    hkArray<std::int32_t>        unkD0;        // D0
    hkArray<std::int32_t>        unkE0;        // E0
    float                        unkF0;        // F0
    hkBool                       unkF4;        // F4
};
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
static_assert(offsetof(hkbSequence, unk50) == 0x50, "hkbSequence::unk50 offset");
static_assert(offsetof(hkbSequence, unk60) == 0x60, "hkbSequence::unk60 offset");
static_assert(offsetof(hkbSequence, unk90) == 0x90, "hkbSequence::unk90 offset");
static_assert(offsetof(hkbSequence, unk94) == 0x94, "hkbSequence::unk94 offset");
static_assert(offsetof(hkbSequence, unk98) == 0x98, "hkbSequence::unk98 offset");
static_assert(offsetof(hkbSequence, unkA0) == 0xA0, "hkbSequence::unkA0 offset");
static_assert(offsetof(hkbSequence, unkA8) == 0xA8, "hkbSequence::unkA8 offset");
static_assert(offsetof(hkbSequence, unkB0) == 0xB0, "hkbSequence::unkB0 offset");
static_assert(offsetof(hkbSequence, unkC0) == 0xC0, "hkbSequence::unkC0 offset");
static_assert(offsetof(hkbSequence, unkD0) == 0xD0, "hkbSequence::unkD0 offset");
static_assert(offsetof(hkbSequence, unkE0) == 0xE0, "hkbSequence::unkE0 offset");
static_assert(offsetof(hkbSequence, unkF0) == 0xF0, "hkbSequence::unkF0 offset");
static_assert(offsetof(hkbSequence, unkF4) == 0xF4, "hkbSequence::unkF4 offset");
