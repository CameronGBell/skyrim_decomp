// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4afc70 Function4afc70
// Adapted bodies: none.
#include "FreeFunction_4afc70.h"

// Collects unique emitter target pointers from particle systems in a scene graph subtree.
void Function4afc70(
    Owner_4afc70*    a_self,
    NiObject_4afc70* a_obj,
    PtrArray_4afc70* a_outArray,
    std::uint32_t*   a_count)
{
    if (!a_obj) {
        return;
    }

    ParticleSystem_4afc70* psys = DynamicCast_4afc70<ParticleSystem_4afc70>(a_obj, &g_particleSystemRtti331f120);
    if (psys) {
        for (std::uint32_t i = 0; i < psys->modifierCount178; ++i) {
            NiObject_4afc70* mod = psys->GetModifierAt(i);
            if (!mod) {
                continue;
            }
            Emitter_4afc70* emitter = DynamicCast_4afc70<Emitter_4afc70>(mod, &g_emitterRtti331f140);
            if (!emitter) {
                continue;
            }
            std::uint32_t count = *a_count;
            bool          unique = true;
            for (std::int32_t j = static_cast<std::int32_t>(count) - 1; unique && j >= 0; --j) {
                if (a_outArray->GetAt(j) == emitter->target30) {
                    unique = false;
                }
            }
            if (unique) {
                a_outArray->SetAt(count, emitter->target30);
                ++(*a_count);
            }
        }
    }

    Node_4afc70* node = a_obj->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount122; ++i) {
            Function4afc70(a_self, node->children118[i], a_outArray, a_count);
        }
    }
}
