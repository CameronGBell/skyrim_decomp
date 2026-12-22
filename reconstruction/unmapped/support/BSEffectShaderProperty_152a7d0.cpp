// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152a7d0 BSEffectShaderProperty::Unk_3B
// Adapted bodies: none
#include "BSEffectShaderProperty_152a7d0.h"

// Populate effect shader render passes based on property, geometry, and accumulator flags.
void BSEffectShaderProperty::Unk_3B(
    void* unused1,
    EffShaderPassList* list1,
    EffShaderPassList* list2,
    void* unused2,
    EffShaderGeom* geom,
    EffShaderAccum* accum)
{
    (void)unused1;
    (void)unused2;

    std::uint32_t passFlags = GetPassFlags(geom, accum);
    list1->AddPass(passFlags);

    if ((passFlags & 0x10000u) > 0)
    {
        list1->AddPass(passFlags & ~0x10000u);
    }

    if ((passFlags & 0x40000u) > 0)
    {
        list1->AddPass(passFlags & ~0x40000u);
    }

    if (geom)
    {
        if (!accum || accum->IsFlag9Set())
        {
            if ((flags38 & 0x80000000ull) > 0 && (flags38 & 0x100000000ull) > 0)
            {
                std::uint32_t secondPass = 0x20002000u;
                if (accum && accum->IsFlag9Set())
                {
                    secondPass = ((geom->flags148 & 0x802000000000000ull) != 0) ? 0x20002083u : 0x20002082u;
                    if ((flags38 & 0x20ull) > 0 && data78->name78.HasValue(0))
                    {
                        secondPass |= 0x8000u;
                    }
                }

                if (geom->extra130 != nullptr)
                {
                    secondPass |= 0x4u;
                }

                list2->AddPass(secondPass);
            }
        }
    }
}
