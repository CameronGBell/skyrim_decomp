// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names and layouts, run-time type information, sibling sources and sibling names).
// Code origin: original reconstruction from the pinned image listing; runs adapted bodies of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4bbe00, FindTriangle, kNotListed, a_mesh, a_triangles, a_newMesh, a_newTriangles, a_triangle: GUESS(low)
// BSScrapArray, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, as in the merged bscore/BSScrapArray.h
// NavMesh, BSNavmesh, NavmeshPtr, BSNavmeshInfo, GetAdjacentMeshID, NavmeshInfoArray, BuildListOfConnectedInfos, UpdateFromNavMesh, g_tes32303b8, g_navmeshInfoMap31ecc58: from skyrim_shared/pathfinding/NavMesh_4bb920.h, labelled there
// Adapted bodies: the NavmeshPtr default constructor, assignment, destructor, operator-> and get (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:226, CC0-1.0) and BSNavmeshInfo::GetAdjacentMeshID (from the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c5190.h; CC0-1.0), through NavMesh_4bb920.h; BSTSmartPointerIntrusiveRefCount::Acquire and Release (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9 and :14, MIT), through bscore/BSTSmartPointer_6c5220.h; BSTArray::DestructItems (fo4-private@1b765c70 src/BSCore/BSTArray.h:447, author-permission, by way of bscore/BSTArray_5adaf0.h) and BSTArray::operator[] (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT), through bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:226 NavmeshPtr (through the included header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:147 BSNavmeshInfo::GetAdjacentMeshID (through the included header; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/NavMesh_4bb920.h"

// A list of numbers on the scratch heap; partial view.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // The first element.
    const T* data() const { return static_cast<const T*>(pBuffer); }
};

// What FindTriangle gives for a triangle that is not listed.
constexpr std::uint32_t kNotListed = 0xFFFFFFFF;

// Where a triangle stands in a list, or kNotListed.
inline std::uint32_t FindTriangle(const BSScrapArray<std::uint16_t>& a_triangles, std::uint16_t a_triangle)
{
    std::uint32_t       found = kNotListed;
    const std::uint32_t count = a_triangles.QSize();
    for (std::uint32_t i = 0; i < count && found == kNotListed; ++i) {
        if (a_triangles.data()[i] == a_triangle) {
            found = i;
        }
    }
    return found;
}

void Function4bbe00(const BSTSmartPointer<NavMesh>& a_mesh, const BSScrapArray<std::uint16_t>& a_triangles,
    const BSTSmartPointer<NavMesh>& a_newMesh, const BSScrapArray<std::uint16_t>& a_newTriangles);  // compared: 0x4bbe00
