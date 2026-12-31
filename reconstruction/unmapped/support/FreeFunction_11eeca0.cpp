// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eeca0 Function11eeca0
// Adapted bodies: none
#include "FreeFunction_11eeca0.h"

// Validates candidate edge (a_v0, a_v2) with vertex a_v1 against triangles in a_self and every mesh in a_others.
bool Function11eeca0(
    Mesh_11eeca0*         a_self,
    const Vertex_11eeca0* a_v0,
    const Vertex_11eeca0* a_v1,
    const Vertex_11eeca0* a_v2,
    MeshList_11eeca0*     a_others)
{
    for (std::uint32_t i = 0; i < a_self->triangleCount38; ++i) {
        Triangle_11eeca0* const tri = a_self->triangles28[i];
        const int               has0 = tri->HasVertex(a_v0);
        const int               has1 = tri->HasVertex(a_v1);
        const int               has2 = tri->HasVertex(a_v2);
        if (has0 + has1 + has2 == 3) {
            return false;
        }
        if (has0 != 1 || has2 != 1) {
            if (!CheckEdge_11eee20(a_self, a_v0, a_v2, tri)) {
                return false;
            }
        }
    }

    for (std::uint32_t i = 0; i < a_others->count18; ++i) {
        if (a_others->meshes08[i]) {
            for (std::uint32_t j = 0; j < a_others->meshes08[i]->triangleCount38; ++j) {
                Triangle_11eeca0* const tri = a_others->meshes08[i]->triangles28[j];
                if (!CheckEdge_11eee20(a_self, a_v0, a_v2, tri)) {
                    return false;
                }
            }
        }
    }

    return true;
}
