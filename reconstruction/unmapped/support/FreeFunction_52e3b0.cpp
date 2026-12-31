// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x52e3b0 Function52e3b0
// Adapted bodies: none.
#include "FreeFunction_52e3b0.h"

// Synchronizes height/value fields across matching tracked entries and attached objects for a scene node.
std::uint32_t Function52e3b0(Node_52e3b0* node)
{
    if (node == nullptr) {
        return 0u;
    }

    Prop_52e3b0* prop = node->prop128;
    if (prop != nullptr && prop->GetRTTI10() == &g_rtti_52e3b0) {
        prop->valAC = node->valA8;
        Entry_52e3b0* found = g_listMgr_52e3b0->FindEntry(node);
        if (found != nullptr) {
            found->val1C = node->valA8;
            Sub_52e3b0* sub = found->sub48;
            if (sub != nullptr) {
                sub->val18 = node->valA8;
                if (sub->obj28 != nullptr) {
                    const Vec3_52e3b0 pos{ sub->obj28->pos6C.x, sub->obj28->pos6C.y, node->valA8 };
                    sub->obj28->SetPos(pos);

                    Node_52e3b0* parent = sub->obj28->GetNode38();
                    if (parent != nullptr) {
                        Prop_52e3b0* parentProp = parent->prop128;
                        if (parentProp != nullptr && parentProp->GetRTTI10() == &g_rtti_52e3b0) {
                            parentProp->valAC = node->valA8;
                        }
                    }
                    sub->obj28->Update_ee0930(&g_updateData_52e3b0);
                }
            }
            Other_52e3b0* other = found->other40;
            if (other != nullptr) {
                other->val20 = node->valA8;
            }
            g_notifier_52e3b0->Notify_150e780(node, false);
        }
    }
    return 0u;
}
