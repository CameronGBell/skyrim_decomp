// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dfa20 BSNavmesh_11dfa20::Function11dfa20
// Adapted bodies: none
#include "BSNavmesh_11dfa20.h"

// Resolves the mesh and triangle an edge leads to: this mesh for an inner edge, or the linked mesh for a flagged edge.
bool BSNavmesh_11dfa20::Function11dfa20(BSNavmesh_11dfa20* a_mesh, std::uint16_t a_triangle, int a_edge, BSNavmesh_11dfa20** a_outMesh, std::uint16_t* a_outTriangle)
{
    bool result = false;
    const NavmeshTriangle_11dfa20* triangle = &a_mesh->triangles[a_triangle];
    if (triangle->neighbors[a_edge] != 0xFFFF) {
        if (triangle->edgeFlags & (1u << a_edge)) {
            if (static_cast<std::uint32_t>(a_edge) <= 2) {
                const std::uint32_t linkIndex = a_mesh->triangles[a_triangle].neighbors[a_edge];
                EdgeLink_11dfa20* link = a_mesh->FindLink(linkIndex);
                if (link && link->navmeshId != 0) {
                    NavmeshInfo_11dfa20* info = g_navmeshSource_31ecc58->Find(link->navmeshId);
                    if (info) {
                        BSNavmesh_11dfa20* mesh;
                        if (info->GetMesh(&mesh)) {
                            *a_outMesh = mesh;
                            if (link->triangle < mesh->triangleCount) {
                                *a_outTriangle = link->triangle;
                                result = true;
                            }
                        }
                    }
                }
            }
        } else {
            *a_outMesh = a_mesh;
            *a_outTriangle = triangle->neighbors[static_cast<std::uint32_t>(a_edge)];
            result = true;
        }
    }
    return result;
}
