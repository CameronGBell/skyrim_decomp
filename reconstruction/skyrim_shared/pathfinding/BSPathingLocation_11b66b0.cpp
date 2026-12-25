// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout; the FNV and Fallout 3 siblings, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b66b0 BSPathingLocation::BSPathingLocation
// 0x11b6760 BSPathingLocation::BSPathingLocation
// 0x11b6cf0 BSPathingLocation::Function11b6cf0
// 0x11b83e0 BSPathingLocation::Function11b83e0
// CI hash: 0x11b66b0 ??0BSPathingLocation@@QEAA@AEBUNavMeshTrianglePoint11b66b0@@@Z
// CI hash: 0x11b6760 ??0BSPathingLocation@@QEAA@AEBUNavMeshTrianglePoint11b6760@@@Z
// CI hash: 0x11b6cf0 ?Function11b6cf0@BSPathingLocation@@QEAAXAEBUNiPoint3@@AEBU?$BSTSmartPointer@VBSPathingCell@@@@@Z
// CI hash: 0x11b83e0 ?Function11b83e0@BSPathingLocation@@QEAAXAEBUNiPoint3@@AEBU?$BSTSmartPointer@VBSPathingCell@@@@@Z
// Adapted bodies: none known. The origin check reports NiPoint3::operator=, NiPoint3::operator*, NiPoint3::operator+ and NiPoint3::operator+= as similar to
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, :43 and :58 (MIT), momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0);
// those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSPathingLocation_11b66b0.h"

// Construct a location on a navmesh triangle, taking the cell from the navmesh info.
BSPathingLocation::BSPathingLocation(const NavMeshTrianglePoint11b66b0& a_source) :
    location(a_source.point),
    navMeshInfo(a_source.navMesh ? static_cast<BSNavmeshInfo*>(a_source.navMesh->Function11deea0()) : nullptr),
    navMeshInfoArray(nullptr),
    pathingCell(),
    triangle(a_source.triangle),
    flags(kHasNavMeshInfo),
    clientData(0)
{
    if (navMeshInfo) {
        pathingCell = navMeshInfo->pathingCell;
    }
}

// Construct a location on a navmesh triangle, taking the cell from the navmesh info.
BSPathingLocation::BSPathingLocation(const NavMeshTrianglePoint11b6760& a_source) :
    location(a_source.point),
    navMeshInfo(a_source.part.mesh.navMesh ? static_cast<BSNavmeshInfo*>(a_source.part.mesh.navMesh->Function11deea0()) : nullptr),
    navMeshInfoArray(nullptr),
    pathingCell(),
    triangle(a_source.part.mesh.triangle),
    flags(kHasNavMeshInfo),
    clientData(0)
{
    if (navMeshInfo) {
        pathingCell = navMeshInfo->pathingCell;
    }
}

// Move the location into a cell and look up which navmesh info it can use.
void BSPathingLocation::Function11b6cf0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell)
{
    location = a_location;
    triangle = kNoTriangle;
    flags = 0;
    pathingCell = a_cell;
    navMeshInfoArray = g_pathingCellInfoMap->Lookup(a_cell.ptr);
    if (navMeshInfoArray && navMeshInfoArray->size == 1) {
        navMeshInfo = navMeshInfoArray->data[0];
        navMeshInfoArray = nullptr;
        flags |= kHasNavMeshInfo;
    } else {
        flags &= ~kHasNavMeshInfo;
        navMeshInfo = nullptr;
    }
}

// Move the location into a cell, keeping the navmesh info it already has.
void BSPathingLocation::Function11b83e0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell)
{
    location = a_location;
    flags = 0;
    pathingCell = a_cell;
    if (navMeshInfo) {
        flags |= kHasNavMeshInfo;
        navMeshInfoArray = nullptr;
    } else if (navMeshInfoArray && navMeshInfoArray->size == 1) {
        flags |= kHasNavMeshInfo;
        navMeshInfo = navMeshInfoArray->data[0];
        navMeshInfoArray = nullptr;
    } else {
        flags &= ~kHasNavMeshInfo;
        navMeshInfo = nullptr;
    }
    triangle = kNoTriangle;
}
