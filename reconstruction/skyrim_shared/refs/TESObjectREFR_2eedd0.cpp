// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// NiMatrix3, SetEulerAngles: GUESS(low); provisional names and shapes
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// 0x2eedd0 TESObjectREFR::GetRotationMatrix
// CI hash: 0x2eedd0 ?GetRotationMatrix@TESObjectREFR@@QEAAPEAVNiMatrix3@@AEAV2@@Z
#include "TESObjectREFR_2eedd0.h"

// Guess: build a rotation matrix from the reference or actor angles.
NiMatrix3* TESObjectREFR::GetRotationMatrix(NiMatrix3& out)
{
    TESObjectREFR* actor = formType == 0x3E ? this : nullptr;
    if (actor) {
        out.SetEulerAngles(0.0f, 0.0f, rotation.z);
    } else {
        out.SetEulerAngles(rotation.x, rotation.y, rotation.z);
    }
    return &out;
}

