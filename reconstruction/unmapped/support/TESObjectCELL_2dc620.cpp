// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dc620 TESObjectCELL::ClearReferenceParentCell
// CI hash: 0x2dc620 ?ClearReferenceParentCell@TESObjectCELL@@QEAAIAEAPEAUTESObjectCELL_Ref@@AEA_N@Z
// Adapted bodies: none.
#include "TESObjectCELL_2dc620.h"

// Return a live handle to the free list only if its generation still matches.
static inline void TESObjectCELL_FreeHandle(const std::uint32_t& handle)
{
    if (!handle) {
        return;
    }

    TESObjectCELL_Guard guard(&g_TESObjectCELL_Lock);
    const auto index = handle & 0xFFFFF;
    const auto generation = handle & 0x3F00000;
    auto& entry = g_TESObjectCELL_Entries[index];
    if ((entry.bits & 0x4000000) && (entry.bits & 0x3F00000) == generation) {
        entry.bits &= ~0x4000000u;
// NOTE: A live entry must hold an object when its index is cleared.
        entry.object->countAndIndex &= 0x3FF;
        auto* object = entry.object;
        if (object) {
            entry.object = nullptr;
// Release the table's shared reference atomically.
            if ((_InterlockedDecrement(&object->countAndIndex) & 0x3FF) == 0) {
                object->ops->dispose(object);
            }
        }

        if (g_TESObjectCELL_Tail.load(std::memory_order_relaxed) == 0xFFFFFFFF) {
            g_TESObjectCELL_Head = index;
        } else {
            g_TESObjectCELL_Entries[g_TESObjectCELL_Tail.load(std::memory_order_relaxed)].setNext(index);
        }
        entry.setNext(index);
        g_TESObjectCELL_Tail.store(index, std::memory_order_relaxed);
    }
}

// Detach a reference or release its handle when its cell permits removal.
std::uint32_t TESObjectCELL::ClearReferenceParentCell(TESObjectCELL_Ref*& ref, bool& processed)
{
    processed = true;
    if (ref) {
        if (ref != g_TESObjectCELL_Player) {
            bool keep = false;
            if (TESObjectCELL_CheckCell(cell) && g_TESObjectCELL_State &&
                !TESObjectCELL_CheckState(g_TESObjectCELL_State)) {
                keep = true;
            }
            if (TESObjectCELL_IsPersistent(ref) && !(cell->flags & 1) && !keep) {
                if (TESObjectCELL_CheckCell(cell)) {
// NOTE: GetHandle supplies the value through its returned pointer.
                    std::uint32_t handle;
                    TESObjectCELL_FreeHandle(*TESObjectCELL_GetHandle(ref, &handle));
                } else {
                    ref->ops->setParent(ref, nullptr);
                }
            } else {
                ref->ops->setParent(ref, nullptr);
                TESObjectCELL_Enqueue(g_TESObjectCELL_Queue, ref, false);
            }
        } else {
            ref->ops->setParent(ref, nullptr);
        }
    }
    return 1;
}
