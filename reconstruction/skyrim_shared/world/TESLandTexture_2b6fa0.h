// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; see Adapted bodies.
// Adapted bodies: BSSimpleList::AddHead, from the merged header bscore/BSSimpleList_2409f0.h, which has it from the sibling file cited below, without the node factory. The origin check reports BSSimpleList::AddHead as similar to momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (origin through the merged header)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLandTexture, TESForm: EXE_RTTI; the merged TESLandTexture_2b68f0.h has neither this member nor a list that can grow
// BSSimpleList, BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::AddHead: SIBLING(fo4-private@1b765c70, author-permission)
// TESGrass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::Contains, TESLandTexture::AddGrass, TESLandTexture::unk20, TESLandTexture::textureGrassList, a_item, a_grass, a_size, node: GUESS(low)
// AutoMemContext, MemoryManager: from the merged headers bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "../actors/TESForm_2b67f0.h"

struct TESGrass;

// A singly linked list whose head holds the first item.
template <class T>
class BSSimpleList
{
public:
    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    // Objects come from the game heap. The specification is throw() because the heap answers null when it has no memory, and then no object is made.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool Contains(const T& a_item) const
    {
        for (const BSSimpleList* node = this; node; node = node->m_pkNext) {
            if (node->m_item == a_item) {
                return true;
            }
        }
        return false;
    }

    void AddHead(const T& a_item)
    {
        if (a_item) {
            if (m_item) {
                BSSimpleList* const node = new BSSimpleList(m_item);
                node->m_pkNext = m_pkNext;
                m_pkNext = node;
            }
            m_item = a_item;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<TESGrass*>) == 0x10, "BSSimpleList size");

class TESLandTexture : public TESForm
{
public:
    ~TESLandTexture() override;  // 00

    void AddGrass(TESGrass* a_grass);  // compared: 0x2b6fa0

    std::uint8_t            unk20[0x20];       // 20
    BSSimpleList<TESGrass*> textureGrassList;  // 40
};
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "TESLandTexture::textureGrassList offset");
static_assert(sizeof(TESLandTexture) == 0x50, "TESLandTexture size");
