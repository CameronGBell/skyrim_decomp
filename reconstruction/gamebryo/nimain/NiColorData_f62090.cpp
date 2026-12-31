// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched unit NiSkinPartition_f60e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf62090 NiColorData::GetSequenceData
// Adapted bodies: none
#include "NiColorData_f62090.h"

// Copies the color keys between the two times into a deep copy of this color data, gives the copy the new keys
// and returns it.
void NiColorData::GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiColorData>& a_out)
{
    NiPointer<NiObject> clone;
    CreateDeepCopy(clone);
    NiPointer<NiColorData> copy = static_cast<NiColorData*>(clone.get());

    if (numKeys) {
        NiAnimationKey* data = nullptr;
        std::uint32_t   dataCount = 0;
        NiAnimationKey::CopySequence(NiAnimationKey::COLORKEY, type, keys, numKeys, a_startTime, a_endTime, data, dataCount);
        copy->ReplaceKeys(static_cast<NiColorKey*>(data), dataCount, type);
    }
    a_out = copy;
}
