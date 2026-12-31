// Source exposure: mixed (sibling decompilation code through hkbSequence_b1a5e0.h and HavokArrayCopy.h; their CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1a5e0 hkbSequence::getInternalState
// CI hash: 0xb1a5e0 ?getInternalState@hkbSequence@@QEBAXAEAVhkReferencedObject@@@Z
// 0xb1a8a0 hkbSequence::setInternalState
// CI hash: 0xb1a8a0 ?setInternalState@hkbSequence@@QEAAXAEBVhkReferencedObject@@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
#include "hkbSequence_b1a5e0.h"

#include "HavokArrayCopy.h"

// Writes where the sequence has got to into the state object.
void hkbSequence::getInternalState(hkReferencedObject& a_state) const
{
    hkbSequenceInternalState& state = static_cast<hkbSequenceInternalState&>(a_state);
    HavokArrayCopy::Copy(state.nextSampleEvents, unkB0);
    HavokArrayCopy::Copy(state.nextSampleReals, unkC0);
    HavokArrayCopy::Copy(state.nextSampleBools, unkD0);
    HavokArrayCopy::Copy(state.nextSampleInts, unkE0);
    state.time = unkF0;
    state.isEnabled = unkF4;
}

// Takes over where the sequence had got to from the state object.
void hkbSequence::setInternalState(const hkReferencedObject& a_state)
{
    const hkbSequenceInternalState& state = static_cast<const hkbSequenceInternalState&>(a_state);
    HavokArrayCopy::Copy(unkB0, state.nextSampleEvents);
    HavokArrayCopy::Copy(unkC0, state.nextSampleReals);
    HavokArrayCopy::Copy(unkD0, state.nextSampleBools);
    HavokArrayCopy::Copy(unkE0, state.nextSampleInts);
    unkF0 = state.time;
    unkF4 = state.isEnabled;
}
