// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2c7a0 ResolveReferences_b2c7a0
// CI hash: 0xb2c7a0 ?ResolveReferences_b2c7a0@@YAXPEAX0@Z
#include "FreeFunction_b2c7a0.h"

// Collects reference nodes under a_root and recursively resolves each named target.
void ResolveReferences_b2c7a0(void* a_root, void* a_lookup)
{
    NodeArray_b2c7a0 list;
    FindNodes_aefb90(&g_registry_325cbc0, a_root, 0, 6, &list);

    for (std::int32_t i = 0; i < list.size; ++i) {
        Node_b2c7a0* node = list.data[i];
        const char* name = reinterpret_cast<const char*>(node->unk48 & ~static_cast<std::uintptr_t>(1));
        if (!name) {
            SetTarget_ae7340(node, nullptr);
        } else {
            StringBuf_b2c7a0 buf(name);
            std::int32_t dot = IndexOfChar_aad8d0(&buf, '.', 0, 0x7FFFFFFF);
            if (dot != -1) {
                SliceStringBuf_aae290(&buf, 0, dot);
            }
            void* target = FindByName_ab5ab0(a_lookup, buf.data, 0);
            SetTarget_ae7340(node, target);
            if (target) {
                ResolveReferences_b2c7a0(target, a_lookup);
            }
        }
    }
}
