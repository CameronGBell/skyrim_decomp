// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Destroy follows bshavok/HkpObj_b2f2e0.cpp with nested array cleanup and a larger owner.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1151040 MeshGroups::Destroy
// CI hash: 0x1151040 ?Destroy@MeshGroups@@QEAAPEAU1@I@Z
#include "MeshGroups_1151040.h"

// Tear down the nested buffers in reverse order and release the owner when requested.
MeshGroups* MeshGroups::Destroy(unsigned flags)
{
    MeshGroup* base = groups;
    for (int i = count - 1; i >= 0; --i) {
        base[i].~MeshGroup();
    }
    count = 0;
    if (capacityAndFlags >= 0) {
        GetAlloc_b2f2e0().BlockFree(groups, (capacityAndFlags & 0x3FFFFFFF) * sizeof(MeshGroup));
    }
    groups = nullptr;
    capacityAndFlags = static_cast<int>(0x80000000u);
    if (flags & 1) {
        if (!(flags & 4)) {
            auto* router = static_cast<ThreadRouter_b2f2e0*>(TlsGetValue_b2f2e0(g_tlsIndex_b2f2e0));
            router->heap->BlockFree(this, sizeof(MeshGroups));
        } else {
            FreeAlt_b2f2e0(this, sizeof(MeshGroups));
        }
    }
    return this;
}
