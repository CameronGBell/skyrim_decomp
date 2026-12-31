// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5cf7d0 Function5cf7d0
// CI hash: 0x5cf7d0 ?Function5cf7d0@@YAXPEAVMagicCaster@@PEBVNiPoint3@@PEAVMagicTarget@@M_N3@Z
// Adapted bodies: none.
#include "FreeFunction_5cf7d0.h"

// Looks for the actors around a place that the caster's effect may reach, unless the radius is next to nothing. The radius
// is scaled first when asked to.
void Function5cf7d0(MagicCaster* a_caster, const NiPoint3* a_origin, MagicTarget* a_target, float a_radius, bool a_scaled, bool a_unk18)
{
    if (fabsf(a_radius) > kSmallestRadius) {
        if (a_scaled) {
            a_radius *= g_valueScale20aac88;
        }
        ActorTargetCheck check(a_target, a_caster->GetCasterAsActor(), a_unk18);
        g_system219e570->Function787d30(a_target, a_radius, a_origin, check, false);
    }
}
