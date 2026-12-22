// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d2490 MagicTarget::sub_140553C40
// CI hash: 0x5d2490 ?sub_140553C40@MagicTarget@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "MagicTarget_5d2490.h"

// Stop the traversal as soon as a visitor declines the next effect.
static inline void MagicTargetWalk(MagicTargetNode* node, MagicTargetVisitor& visitor)
{
    unsigned more = node && node->effect ? 1 : 0;
    while (node && more == 1) {
        more = visitor.Visit(node->effect);
        node = node->next;
    }
}

// Update filtered effects on a loaded target and remove selected player effects.
void MagicTarget::sub_140553C40(void* filter)
{
    MagicTargetOwner* owner = ops->GetOwner(this);
    MagicTargetActor* actor = MagicTargetActor::AsActor(owner);
    if (actor && !actor->process) {
        return;
    }
// NOTE: The original expects a valid owner for the root query.
    if (!owner->ops->GetRoot(owner) || !owner->cell || !owner->cell->Root()) {
        return;
    }

    MagicTargetFilter pending(filter);
    MagicTargetWalk(ops->Effects(this), pending);
    for (unsigned i = 0; i < pending.effects.count.size; ++i) {
        pending.effects.storage.entries[i]->Update(0.0f);
    }

    if (owner == g_MagicTargetPlayer && g_MagicTargetSettings->limit > 0) {
        MagicTargetRemoval removal;
        MagicTargetWalk(ops->Effects(this), removal);
        for (unsigned i = 0; i < removal.effects.count.size; ++i) {
            Remove(removal.effects.storage.entries[i], true);
        }
    }
}
