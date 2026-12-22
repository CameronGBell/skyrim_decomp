// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1536ff0 Function1536ff0
// CI hash: 0x1536ff0 ?Function1536ff0@@YAXPEAUImageSpaceState1536f80@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero test and the member copy match only under the fast floating-point recipe.
// Adapted bodies: none.
#include "FreeFunction_1536ff0.h"

#include <cstring>

// Restores the unscaled tint colours, and takes the depth of field settings when none are kept yet.
void Function1536ff0(ImageSpaceState1536f80* a_state)
{
    UnscaleTint1536ff0(a_state->baseData.tint, a_state->unk98);
    UnscaleTint1536ff0(a_state->unk50, a_state->unk9C);
    if (a_state->unk84.strength == 0.0f)
    {
        const ImageSpaceBaseData::DepthOfField& settings = a_state->baseData.depthOfField;
        a_state->unk84.strength = settings.strength;
        a_state->unk84.distance = settings.distance;
        a_state->unk84.range = settings.range;
        // the flags and the sky blur radius are carried over together as one word
        std::memcpy(&a_state->unk84.flags, &settings.flags, sizeof(settings.flags) + sizeof(settings.skyBlurRadius));
    }
}
