// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc750a0 setAllDependeciesToDo
// CI hash: 0xc750a0 ?setAllDependeciesToDo@@YAXAEAU?$HeapArray@UUidItem@@@@PEBDHAEBVhkDataWorld@@AEBVhkVersionPatchManager@@AEBU?$hkPointerMap@_KH@@4@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_7_o2.cpp:199
// Adapted bodies: setAllDependeciesToDo follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// todo, classname, worldToUpdate, man, idxNewSrcFromUid, patchesDone, cls, state, item, found, i, p, dep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: FreeFunction_c750a0.h.
#include "FreeFunction_c750a0.h"

// Adds the patch that makes this version of a class to the list, and first those it depends on. For a class that the world does
// not have in this version, the patches that introduce a class come first; a class already under way takes the manager's own patch.
void setAllDependeciesToDo(HeapArray<UidItem>& todo, const char* classname, std::int32_t version, const hkDataWorld& worldToUpdate,
    const hkVersionPatchManager& man, const UidMap& idxNewSrcFromUid, const UidMap& patchesDone)
{
    const std::uint64_t    uid = man.getClassVersion(classname, version);
    const hkDataClassImpl* cls = worldToUpdate.findClass(classname);

    std::int32_t index = -1;
    if (!cls || cls->getVersion() != version) {
        index = idxNewSrcFromUid.getWithDefault(uid, -1);
    }
    const std::int32_t state = patchesDone.getWithDefault(uid, 0);
    if (index == -1 || state == 1) {
        index = man.m_patchIndexFromUid.getWithDefault(uid, -1);
    }

    // A class in state 2 is left out.
    // NOTE: original builds the item in a block of its own, also when state 2 leaves it unused.
    {
        const UidItem item = { uid, index };
        if (state != 2) {
            bool found = false;
            for (std::int32_t i = 0; i < todo.m_items._size; ++i) {
                if (item == todo.m_items._data[i]) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                todo.insert(item);
            }
        }
    }

    if (index >= 0) {
        const hkVersionPatchManager::PatchInfo* p = man.m_patches._data[index];
        for (std::int32_t i = p->numComponent - 1; i >= 0; --i) {
            const hkVersionPatchManager::ComponentPatch& component = p->component[i];
            if (component.type == hkVersionPatchManager::PATCH_DEPENDS) {
                const hkVersionPatchManager::DependsPatch* dep = static_cast<const hkVersionPatchManager::DependsPatch*>(component.data);
                setAllDependeciesToDo(todo, dep->name, dep->version, worldToUpdate, man, idxNewSrcFromUid, patchesDone);
            }
        }
    }
}
