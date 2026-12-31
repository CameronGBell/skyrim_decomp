// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a recursive scene-node traversal toggling a flag on nodes matching a runtime type.
// Function2f78b0, Rtti_2f78b0, Obj_2f78b0, Node_2f78b0, Visitor_2f78b0, VisitResult_2f78b0, kContinue_2f78b0, kStop_2f78b0, kSkipChildren_2f78b0, g_rtti_2f78b0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x2f78b0 Function2f78b0

#include "FreeFunction_2f78b0.h"

// Recursively walks node children and sets or clears bit 0 of flagsF4 on nodes whose RTTI chain matches g_rtti_2f78b0.
VisitResult_2f78b0 Function2f78b0(Obj_2f78b0* a_obj, const Visitor_2f78b0* a_visitor) {
    VisitResult_2f78b0 result = kContinue_2f78b0;
    if (a_obj) {
        Node_2f78b0* const node = a_obj->AsNode();
        if (node) {
            result = (*a_visitor)(node);
            if (result == kSkipChildren_2f78b0) {
                result = kContinue_2f78b0;
            } else {
                const std::uint32_t count = node->childCount122;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == kStop_2f78b0) {
                        break;
                    }
                    Obj_2f78b0* const child = node->children118[i];
                    if (child) {
                        result = Function2f78b0(child, a_visitor);
                    }
                }
            }
        }
    }
    return result;
}
