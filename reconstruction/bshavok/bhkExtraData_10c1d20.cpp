// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c1d20 bhkExtraData::RegisterStreamables
// CI hash: 0x10c1d20 ?RegisterStreamables@bhkExtraData@@QEAA_NAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkExtraData_10c1d20.h"

// The objects that belong to the data go into the file as well.
bool bhkExtraData::RegisterStreamables(NiStream& a_stream)
{
    const bool          isNew = NiExtraData::RegisterStreamables(a_stream);
    const std::uint32_t count = numObjects;
    for (std::uint32_t i = 0; i < count; i++) {
        NiObject* object = objects[i];
        if (object) {
            object->RegisterStreamables(a_stream);
        }
    }
    return isNew;
}
