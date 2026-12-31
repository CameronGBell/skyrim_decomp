// Near miss: 79.67% | register-schedule
// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x150f0c0 NiNode::Function150f0c0
// Adapted bodies: none
#include "include/150f0c0/NiNode_150f0c0.h"

// Walks the scene graph below a_object and attaches each light of a_lights to every geometry
// whose shader property keeps a light list; only the active child of a switch node is visited.
bool NiNode::Function150f0c0(NiAVObject* a_object, void* a_context, BSLight** a_lights, bool a_option)
{
    if (!a_object) {
        return true;
    }

    NiNode* node = a_object->AsNode();
    if (!node || a_object->worldBound.radiusBits == 0 || (a_object->flags & kHidden) != 0) {
        return false;
    }

    bool result = true;
    std::uint32_t i = 0;
    if (NiSwitchNode* switchNode = node->AsSwitchNode()) {
        const std::int32_t index = switchNode->index;
        if (index >= 0 && index < switchNode->children.GetCount()) {
            if (NiAVObject* child = switchNode->children.GetAt(index)) {
                result &= Function150f0c0(child, a_context, a_lights, a_option);
            }
        }
    } else {
        for (; i < node->children.GetCount(); ++i) {
            NiAVObject* child = node->children.GetAt(i);
            if (!child) {
                continue;
            }
            if (child->AsGeometry()) {
                result &= static_cast<BSGeometry*>(child)->AttachLights(a_lights);
            } else {
                result &= Function150f0c0(child, a_context, a_lights, a_option);
            }
        }
    }
    return result;
}
