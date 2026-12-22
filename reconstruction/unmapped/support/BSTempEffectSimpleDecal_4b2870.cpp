// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4b2870 BSTempEffectSimpleDecal::Update
// Adapted bodies: none
#include "BSTempEffectSimpleDecal_4b2870.h"

// Updates the decal effect, applying fade-out during the final second or detaching from its parent node.
bool BSTempEffectSimpleDecal::Update(float a_arg)
{
    const bool finished = BSTempEffect::Update(a_arg);
    if (!finished && decal3D != nullptr)
    {
        const float remaining = lifetime - age;
        if (remaining >= 0.0f && !(remaining > 1.0f))
        {
            const float alpha = 1.0f - remaining;
            decal3D->SetFade(alpha);
            return true;
        }

        DecalParentPtr parent(decal3D->parent30);
        if (parent.ptr != nullptr)
        {
            parent.ptr->DetachEffect(this);
        }
    }
    return finished;
}
