// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// 0x1515780 IsCulledInHierarchy
// CI hash: 0x1515780 ?IsCulledInHierarchy@@YA_NPEBVNiAVObject@@@Z
// Adapted bodies: none
#include "FreeFunction_1515780.h"

// Report whether the object, or an ancestor, is hidden or is a child a switch node has not selected.
bool IsCulledInHierarchy(const NiAVObject* a_object)
{
    bool          hidden = (a_object->flags & kHidden) != 0;
    const NiNode* parent = a_object->parent;
    if (parent && !hidden) {
        if (parent->GetRTTI() == &NiSwitchNode::rtti) {
            const NiSwitchNode* switchNode = static_cast<const NiSwitchNode*>(parent);
            if (GetChild(switchNode, switchNode->index) != a_object) {
                return true;
            }
        }
        hidden = IsCulledInHierarchy(parent);
    }
    return hidden;
}
