// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkaAnimationControl_bf5d80.h, hkaDefaultAnimationControlMapperData_bf6700.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf6340 hkaDefaultAnimationControl::SetMapper
// CI hash: 0xbf6340 ?SetMapper@hkaDefaultAnimationControl@@QEAAXPEBVhkaSkeletonMapper@@@Z
// Adapted bodies: none
#include "hkaDefaultAnimationControl_bf6340.h"

// Replaces the tables that belong to the mapper.
void hkaDefaultAnimationControl::SetMapper(const hkaSkeletonMapper* a_mapper)
{
    if (mapper) {
        mapper->RemoveReference();
    }
    if (a_mapper) {
        mapper = new hkaDefaultAnimationControlMapperData(a_mapper, binding);
    } else {
        mapper = nullptr;
    }
}
