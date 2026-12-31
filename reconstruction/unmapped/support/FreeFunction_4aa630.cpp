// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4aa630 Function4aa630
// Function4aa630: GUESS(low)

#include "FreeFunction_4aa630.h"

// Selects the collision-bearing child node, applies optional actor collision filter info, and attaches it to the cell physics world.
void Function4aa630(Self_4aa630* a_self, Form_4aa630* a_form)
{
    Node_4aa630* root = a_self->GetRoot();
    Node_4aa630* target = root;
    if (!root) {
        return;
    }

    Node_4aa630* cast = root->IsKindOf(&g_rtti_4aa630) ? root : nullptr;
    if (cast) {
        if (cast->childrenCount122 <= 0) {
            return;
        }
        target = cast->children118[0];
    } else {
        Node_4aa630* asNode = root->AsNode();
        if (!root->collision40 || !root->collision40->GetBody()) {
            if (asNode && asNode->childrenCount122 != 0) {
                if (asNode->children118[0]) {
                    target = asNode->children118[0];
                    if (!target->collision40 || !target->collision40->GetBody()) {
                        if (asNode->childrenCount122 > 1 && asNode->children118[1]) {
                            target = asNode->children118[1];
                        }
                    }
                }
            }
        }
    }

    if (!target || !a_self->cell18) {
        return;
    }

    World_4aa630* world = a_self->cell18->GetWorld();
    if (!world) {
        return;
    }

    if (a_form) {
        Actor_4aa630* actor = a_form->AsActor();
        if (actor) {
            FilterInfo_4aa630 info;
            FilterInfo_4aa630* outInfo = actor->GetCollisionFilterInfo(&info);
            target->ApplyFilter(outInfo->group02, true, true);
        }
    }
    world->AttachObject(target, root);
}
