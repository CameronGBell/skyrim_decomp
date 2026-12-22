// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf760b0 NiBoolTimelineInterpolator::CreateClone
// Adapted bodies: none
#include "NiBoolTimelineInterpolator_f760b0.h"

// Creates a cloned NiBoolTimelineInterpolator under memory tag 0x3F and copies its members.
NiObject* NiBoolTimelineInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    InterpCloneMemTagScope memTag(0x3Fu);
    NiBoolTimelineInterpolator* clone = new NiBoolTimelineInterpolator();
    CopyMembers(clone, a_cloning);
    return clone;
}
