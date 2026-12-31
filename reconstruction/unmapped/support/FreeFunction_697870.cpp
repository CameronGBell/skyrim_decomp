// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x697870 Function697870
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
#include "FreeFunction_697870.h"

// Processes skinned child nodes belonging to a dismembered limb, either hiding/updating them in place or cloning them onto the detached reference.
void Function697870(
    PlayerCharacter_697870* a_actor,
    std::uint32_t           a_limb,
    NiAVObject_697870*      a_limbNode,
    DetachedRef_697870*     a_detachedRef,
    bool                    a_hideOriginal)
{
    NiNode_697870* const          root = a_actor->Get3D2();
    NiNode_697870* const          detachedParent = a_detachedRef ? a_detachedRef->parent30 : nullptr;
    BGSBodyPartData_697870* const bodyParts = a_actor->GetBodyPartData();
    if (bodyParts && bodyParts->GetBodyPart(a_limb) && a_limbNode) {
        NiAVObject_697870* const headNode = a_actor->GetHeadNode();
        for (std::uint32_t i = 0u; i < root->childrenSize; ++i) {
            NiAVObject_697870* const child = root->children[i];
            if (child && HasSkinRecursive_697870(child) && child != detachedParent &&
                a_actor->Function697330(child, a_limbNode)) {
                if (a_hideOriginal) {
                    Function38a560_697870(a_limb, child);
                    if (a_limb == 0u) {
                        child->flags |= 1u;
                    } else {
                        bodyParts->Function38b7f0(a_limbNode, root, a_limb, child);
                    }
                } else {
                    NiCloningProcess_697870 cloning;
                    NiAVObject_697870* const cloned = (child == headNode) ? child : child->Clone(cloning);
                    if (child != headNode) {
                        Function698490_697870(a_actor, child, true, false);
                    }
                    Function698490_697870(a_actor, cloned, false, child == headNode);
                    detachedParent->AttachChild(cloned, true);
                    Function21c210_697870(a_detachedRef->Slot03(), cloned, false, false);
                }
            }
        }
    }
}
