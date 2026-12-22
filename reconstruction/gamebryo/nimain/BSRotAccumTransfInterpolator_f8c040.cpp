// Source exposure: mixed (CrashLogger PDB names; CC0 sibling source; the pinned image listing).
// Code origin: LinkObject adapted from the sibling UpdateRotValue (same shape); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf8c040 BSRotAccumTransfInterpolator::LinkObject
// CI hash: 0xf8c040 ?LinkObject@BSRotAccumTransfInterpolator@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: BSRotAccumTransfInterpolator::GetRotData and BSRotAccumTransfInterpolator::LinkObject from GetRotData and UpdateRotValue (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bsrotaccumtransfinterpolator.cpp:101
#include "BSRotAccumTransfInterpolator_f8c040.h"

// Links the base interpolator, then seeds the accumulated rotation from the first rotation key.
void BSRotAccumTransfInterpolator::LinkObject(NiStream& a_stream)
{
    NiTransformInterpolator::LinkObject(a_stream);
    std::uint32_t numKeys;
    const NiRotKey* keys = GetRotData(numKeys);
    if (numKeys != 0) {
        accumRot = keys[0].value;
    }
}
