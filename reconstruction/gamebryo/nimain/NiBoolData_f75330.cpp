// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched unit NiSkinPartition_f60e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf75330 NiBoolData::GetSequenceData
// Adapted bodies: none
#include "NiBoolData_f75330.h"

// Copies the bool keys between the two times into a deep copy of this bool data, gives the copy the new keys
// and returns it.
void NiBoolData::GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiBoolData>& a_out)
{
    NiPointer<NiObject> clone;
    CreateDeepCopy(clone);
    NiPointer<NiBoolData> copy = static_cast<NiBoolData*>(clone.get());

    if (numKeys) {
        NiAnimationKey* data = nullptr;
        std::uint32_t   dataCount = 0;
        NiAnimationKey::CopySequence(NiAnimationKey::BOOLKEY, type, keys, numKeys, a_startTime, a_endTime, data, dataCount);
        copy->ReplaceKeys(static_cast<NiBoolKey*>(data), dataCount, type);
    }
    a_out = copy;
}
