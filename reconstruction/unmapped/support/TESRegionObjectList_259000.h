// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names; fo4-private declarations through bscore/BSSimpleList_258f80.h; the public Fallout 4 sibling, for two resemblances; one name from the public Fallout: New Vegas sibling).
// Code origin: original reconstruction from the pinned image listing; the list node and its destructor come from the merged bscore/BSSimpleList_258f80.h; RemoveHead does what BSSimpleList::RemoveHead of the merged bscore/BSSimpleList.h does, with the same callback parameters
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RemoveHead, the branch between the callback and the delete, from BSSimpleList::RemoveAll of bscore/BSSimpleList_258f80.h: SIBLING(fo4-private@1b765c70, author-permission)
// TESRegionObjectList, TESRegionObjectList::~TESRegionObjectList: CRASHLOGGER_PDB(59818@2026.10.24)
// bOwnsTESRegionObjectMemory, iCount: SYMBOLS(fo4-pdb)
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_258f80.h, labelled there
// RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in bscore/BSSimpleList.h
// RegionObject259000, RemoveAll, objects, a_list, a_delete, a_data, removed, object: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66 (author-permission), through BSSimpleList::RemoveAll of bscore/BSSimpleList_258f80.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:55 resembles RemoveHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_o2.cpp:171 resembles TESRegionObjectList::~TESRegionObjectList (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_258f80.h"

// An object placed by a region; only the virtual destructor is used here.
class RegionObject259000
{
public:
    virtual ~RegionObject259000();  // 00
};

// noinline: the pinned image calls the node destructor of this list as a function of its own, at 0x258f80
extern template class BSSimpleList<RegionObject259000*>;

// Takes the first element out: the next node's contents move into the head, or the head becomes empty. The node that
// is left over goes to the callback, or is deleted when there is none, as BSSimpleList::RemoveHead of bscore/BSSimpleList.h does.
inline void RemoveHead(BSSimpleList<RegionObject259000*>& a_list,
    void (*a_delete)(BSSimpleList<RegionObject259000*>*, void*) = nullptr, void* a_data = nullptr)
{
    BSSimpleList<RegionObject259000*>* removed = a_list.m_pkNext;
    if (removed) {
        a_list.m_pkNext = removed->m_pkNext;
        a_list.m_item = removed->m_item;
        removed->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(removed, a_data);
        } else {
            delete removed;
        }
    } else {
        a_list.m_item = nullptr;
    }
}

class TESRegionObjectList
{
public:
    TESRegionObjectList();
    // Inline here because the compared function contains it.
    virtual ~TESRegionObjectList() { RemoveAll(); }  // 00

    // Empties the list and deletes the objects if the list owns them.
    void RemoveAll()
    {
        while (RegionObject259000* object = objects.m_item) {
            RemoveHead(objects);
            if (bOwnsTESRegionObjectMemory) {
                delete object;
            }
        }
        iCount = 0;
    }

    BSSimpleList<RegionObject259000*> objects;                     // 08
    bool                              bOwnsTESRegionObjectMemory;  // 18
    std::uint32_t                     iCount;                      // 1C
};
static_assert(offsetof(TESRegionObjectList, bOwnsTESRegionObjectMemory) == 0x18, "TESRegionObjectList::bOwnsTESRegionObjectMemory offset");
static_assert(offsetof(TESRegionObjectList, iCount) == 0x1C, "TESRegionObjectList::iCount offset");
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");
