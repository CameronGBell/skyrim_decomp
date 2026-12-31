// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkaAnimationControl_bf5d80.h, hkaDefaultAnimationControlMapperData_bf6700.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf5d80 hkaDefaultAnimationControl::hkaDefaultAnimationControl
// CI hash: 0xbf5d80 ??0hkaDefaultAnimationControl@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkaDefaultAnimationControl_bf5d80.h"

// Copies the state of another control, but not its listeners.
hkaDefaultAnimationControl::hkaDefaultAnimationControl(const hkaDefaultAnimationControl& a_other) :
    hkaAnimationControl(a_other.binding)
{
    unk58 = a_other.unk58;
    unk5C = a_other.unk5C;
    unk60 = a_other.unk60;
    unk64 = a_other.unk64;
    unk70 = a_other.unk70;
    unk80 = a_other.unk80;
    unk90 = a_other.unk90;
    unk94 = a_other.unk94;
    unk98 = a_other.unk98;
    unk9C = a_other.unk9C;
    unkA0 = a_other.unkA0;
    // NOTE: original quirk, the member mapper has no value yet, although SetMapper gives back the one it finds.
    SetMapper(a_other.GetMapper());
}
