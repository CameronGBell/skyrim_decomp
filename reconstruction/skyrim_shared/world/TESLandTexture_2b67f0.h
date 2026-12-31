// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; see Adapted bodies.
// Adapted bodies: BSSimpleList::RemoveAll, from the merged header skyrim_shared/world/TESLandTexture_2b68f0.h, which has it in the shape of the sibling file cited below.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49 (origin through the merged header)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLandTexture, TESForm: EXE_RTTI; the merged TESLandTexture_2b68f0.h gives the list a destructor in the class, which the compiler expands here, while the image calls the one at 0x2b7320
// TESLandTexture::~TESLandTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// TESGrass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLandTexture::unk20, TESLandTexture::textureGrassList, a_delete, a_data, next: GUESS(low)
// AutoMemContext: from the merged header bscore/AutoMemContext.h, labelled there
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "../actors/TESForm_2b67f0.h"

struct TESGrass;

// A singly linked list whose head holds the first item.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();  // external: 0x2b7320

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (m_pkNext) {
            BSSimpleList* const next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = nullptr;
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<TESGrass*>) == 0x10, "BSSimpleList size");

class TESLandTexture : public TESForm
{
public:
    ~TESLandTexture() override;  // compared: 0x2b67f0, and its deleting destructor 0x2b73e0

    std::uint8_t            unk20[0x20];       // 20
    BSSimpleList<TESGrass*> textureGrassList;  // 40
};
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "TESLandTexture::textureGrassList offset");
static_assert(sizeof(TESLandTexture) == 0x50, "TESLandTexture size");
