// Source exposure: mixed (pinned image listing and shared declarations, including community and CrashLogger declarations and sibling symbol names).
// Code origin: original reconstruction except the shared level selection and allocation identified below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22d340 Obj22d340::Function22d340
// Adapted bodies: the owner level selection follows skyrim_shared/inventory/InventoryChanges_23c380.cpp, and the allocator follows skyrim_shared/extradata/ExtraDataListBase.h (MIT).
// CI hash: 0x22d340 ?Function22d340@Obj22d340@@QEAAXPEAVTESContainer@@PEAVExtraDataList@@I@Z
#include "Obj22d340.h"

// Resolve one leveled entry through the recursive callee or attach per-item data to a concrete item.
inline void Obj22d340::Expand(TESForm* form, int count, ContainerItemExtra* extra, ExtraDataList* source, unsigned flags)
{
    if (!form) {
        return;
    }
    if (form->formType == kLeveledItemFormType) {
        BSScrapArray<Result> items(16);
        auto* ref = owner;
        unsigned short level = 0;
        if (auto* npc = GetOwnerNPC()) {
            level = npc->GetLevel();
        } else if (ref) {
            level = ref->GetCalcLevel(true);
        }
        // The input count is assumed to have a representable magnitude in the signed short range.
        Resolve(static_cast<TESLevItem*>(form), level, static_cast<short>(std::abs(count)), items, 0, true);
        for (unsigned i = 0; i < items.size; ++i) {
            auto& item = items[i];
            Function22d5e0(item.form, item.count, &item.containerItem, source, flags);
        }
    } else {
        if (extra && IsEmpty(extra)) {
            extra = nullptr;
        }
        List* list = nullptr;
        if (extra || source) {
            list = new List;
            if (extra) {
                Apply(extra, list, nullptr);
            }
            if (source) {
                list->Copy(source, flags);
            }
        }
        Add(form, list, count, nullptr);
    }
}

// Visit each valid container entry and add any resolved items.
void Obj22d340::Function22d340(TESContainer* container, ExtraDataList* source, unsigned flags)
{
    if (container) {
        auto n = container->numContainerObjects;
        auto** objects = container->containerObjects;
        for (unsigned i = 0; i < n; ++i) {
            if (auto* object = objects[i]) {
                Expand(object->obj, object->count, object->itemExtra, source, flags);
            }
        }
    }
}
