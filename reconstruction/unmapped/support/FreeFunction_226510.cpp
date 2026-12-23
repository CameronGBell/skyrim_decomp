// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included headers gamebryo/nimain/NiAVObject.h and gamebryo/nimain/NiObject.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0x226510 SetMarkersHidden226510
// CI hash: 0x226510 ?SetMarkersHidden226510@@YA?AW4VisitResult226510@@PEAVNiAVObject@@PEBE@Z
// Adapted bodies: none.
// std::uint32_t, std::uint8_t: the standard library's own names
#include "FreeFunction_226510.h"

// Visits a_object, then each of its children in the same way until one answers kHalt. An object whose name contains one
// of the four texts gets the hidden flag when the byte at a_hide is not zero, and loses it when the byte is zero. Returns
// what the last visited child answered; kKeepGoing for a null object and for one without children.
VisitResult226510 SetMarkersHidden226510(NiAVObject* a_object, const std::uint8_t* a_hide)
{
    VisitResult226510 result = VisitResult226510::kKeepGoing;
    if (a_object) {
        if (IsMarkerName226510(a_object->name._data)) {
            if (*a_hide) {
                a_object->flags |= kHidden226510;
            } else {
                a_object->flags &= ~kHidden226510;
            }
        }
        NiNode* node = a_object->AsNode();
        if (node) {
            const std::uint32_t count = node->childrenSize;
            // NOTE: original stops at a child that answers kHalt, although nothing in this function gives that answer.
            for (std::uint32_t i = 0; i < count && result != VisitResult226510::kHalt; ++i) {
                NiAVObject* child = node->children[i];
                result = SetMarkersHidden226510(child, a_hide);
            }
        }
    }
    return result;
}
