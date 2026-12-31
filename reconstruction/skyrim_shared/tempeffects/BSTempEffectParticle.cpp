// Code origin: original, from the pinned image listing; names as labelled below.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image; the public Fallout 4 sibling, named by the origin check only).
// Adapted bodies: None in this file. The header uses the constructor in bsaudio/BSSoundHandle_164a40.h.
// 0x4b04f0 BSTempEffectParticle::GetType
#include "BSTempEffectParticle.h"

// TODO body: RVA 0x4b04f0, 6 bytes, BSTempEffectParticle::GetType.
TEMP_EFFECT_TYPE BSTempEffectParticle::GetType() const
{
    return static_cast<TEMP_EFFECT_TYPE>(4);
}
