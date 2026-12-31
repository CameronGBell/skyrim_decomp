// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6bdfd0 NiTransform::Invert
// CI hash: 0x6bdfd0 ?Invert@NiTransform@@QEBAXAEAV1@@Z
// Adapted bodies: none. The origin check reports NiTransform::Invert (src/RE/N/NiTransform.cpp:6) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "NiTransform_6bdfd0.h"

// Inverts the rotation in full rather than transposing it, so a matrix that is not orthonormal is handled too.
void NiTransform::Invert(NiTransform& a_dest) const
{
    rotate.Inverse(a_dest.rotate);
    a_dest.scale = 1.0f / scale;
    a_dest.translate = (a_dest.rotate * (-translate)) * a_dest.scale;
}
