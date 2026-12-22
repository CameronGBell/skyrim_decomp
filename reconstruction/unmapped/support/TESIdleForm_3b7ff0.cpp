// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b7ff0 TESIdleForm::DetachFromParent
// Adapted bodies: none.
#include "TESIdleForm_3b7ff0.h"

// Detaches this idle form from its root or parent child array and updates the next sibling back-link.
void TESIdleForm::DetachFromParent()
{
    if ((flags2A & 1u) != 0u) {
        IdleFormArray* rootArray = g_idleFormManager->GetRootArray(this);
        const std::uint32_t idx = rootArray->Find(this);
        if (idx != 0xFFFFFFFFu) {
            rootArray->RemoveAt(idx);
        }
        flags2A &= static_cast<std::uint8_t>(~1u);
        return;
    }

    if (parent38 != nullptr) {
        IdleFormArray* children = parent38->children30;
        const std::uint32_t idx = children->Find(this);
        if (idx != 0xFFFFFFFFu) {
            children->RemoveAt(idx);
            parent38 = nullptr;
            TESIdleForm* sibling = children->data08[idx];
            if (sibling != nullptr) {
                sibling->prevSibling40 = prevSibling40;
                prevSibling40 = nullptr;
            }
        }
    } else {
        g_idleFormManager->RemoveRootIdle(this);
    }
}
