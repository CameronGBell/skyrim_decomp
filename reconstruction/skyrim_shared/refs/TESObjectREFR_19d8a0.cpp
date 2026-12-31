// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESBoundObject, Function2e49c0, Function19d8a0: GUESS(low); provisional names and shapes
// 0x19d8a0 TESObjectREFR::Function19d8a0
// CI hash: 0x19d8a0 ?Function19d8a0@TESObjectREFR@@QEAA_NXZ
// TESObjectREFR: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#include "TESObjectREFR_19d8a0.h"

// Guess: eligible when the first predicate passes and the base form is neither flagged nor a tree.
bool TESObjectREFR::Function19d8a0()
{
    if (!Function2e49c0()) {
        return false;
    }
    TESBoundObject* base = data.objectReference;
    bool flagged = (base->formFlags >> 6) & 1u;
    if (flagged) {
        return false;
    }
    if (base->formType == 0x26) {
        return false;
    }
    return true;
}
