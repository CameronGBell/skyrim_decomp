// Source exposure: mixed (the pinned image listing; declarations of other repo units; through BSScrapArray.h: community declarations, CrashLogger PDB names, names and one body from the sibling fo4-private; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4de010 CellNavigation::Update02
// CI hash: 0x4de010 ?Update02@CellNavigation@@QEAAXAEBQEAVPathingEvent@@@Z
// Adapted bodies: none
#include "CellNavigation_4de010.h"

// Under the read lock, puts every mesh of the cell that is not deleted into the table of a_item, under the number of the mesh.
void CellNavigation::Update02(PathingEvent* const& a_item)
{
    BSReadLockGuard guard(g_navMeshLock31ecc68);
    meshes.ForEach([&](const BSTSmartPointer<NavMesh>& a_mesh) {
        if (!a_mesh->IsDeleted()) {
            const BSTSmartPointer<BSNavmesh> mesh(a_mesh);
            NoOpPreviousValueFunctor previous;
            a_item->meshes.SetAtImpl(mesh->GetID(), mesh, previous);
        }
        return true;
    });
}
