// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e0970 BeamProjectile::RegisterProceduralGeomSinks
// Adapted bodies: none
#include "BeamProjectile_7e0970.h"

// Recursively traverses a scene node hierarchy and registers the beam projectile on any procedural geometry event sources.
std::uint32_t BeamProjectile::RegisterProceduralGeomSinks(NiAVObject* a_object, BeamSinkContext* a_ctx)
{
    std::uint32_t result = 0u;
    if (a_object != nullptr)
    {
        NiNode* const node = a_object->AsNode();
        if (node != nullptr)
        {
            BeamGeomExtraData* const extra = node->GetExtraData(g_proceduralGeomExtraName);
            if (extra != nullptr)
            {
                BeamProjectile* const beam = a_ctx->beam;
                BeamEventSink* const  sink = (beam != nullptr) ? &beam->sink1E0 : nullptr;
                extra->eventSource48.AddEventSink(sink);
            }

            const std::uint32_t count = node->childCount122;
            for (std::uint32_t i = 0u; i < count && result != 1u; ++i)
            {
                NiAVObject* const child = node->children118[i];
                if (child != nullptr)
                {
                    result = RegisterProceduralGeomSinks(child, a_ctx);
                }
            }
        }
    }
    return result;
}
