// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27a130 TESObjectACTI::Activate
// Adapted bodies: none.
#include "TESObjectACTI_27a130.h"

// Check the activator, play the sound at the selected node and forward the activation.
bool TESObjectACTI::Activate(TESActRef* target, TESActRef* activator, unsigned char mode, void* item, int count)
{
    TESActRef* actor = activator ? activator->asActor() : nullptr;
    auto* root = target->table->root(target);
    int uses = 1;
    if (actor && !target->canUse(actor, true, 0) && TESActRules->checkUse(actor, &uses) > 0) {
        actor->reportUse(target, target->owner(), -1);
    }

    if (sound) {
        TESActNode* node = nullptr;
        if (root) {
            static TESActNames names;
            node = root->table->findNode(root, &names.nodeName);
        }
        TESActPosition at(node ? node->position : target->position);
        sound->play(nullptr, at, node);
    }

    if (delegate) {
        delegate->table->activate(delegate, target, activator, mode, item, count);
    }
    target->notify(activator);
    return true;
}
