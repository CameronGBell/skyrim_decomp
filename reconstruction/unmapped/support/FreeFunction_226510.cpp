// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included headers gamebryo/nimain/NiAVObject.h, gamebryo/nimain/NiObject.h and unmapped/support/FreeFunction_226630.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted (the walk over an object and its children follows BSVisit::TraverseScenegraphObjects of CommonLibSSE-NG), checked against the pinned image listing.
// 0x226510 SetMarkersHidden226510
// CI hash: 0x226510 ?SetMarkersHidden226510@@YA?AW4BSVisitControl@@PEAVNiAVObject@@PEBE@Z
// Adapted bodies: SetMarkersHidden226510, whose walk follows BSVisit::TraverseScenegraphObjects (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
// std::uint32_t, std::uint8_t: the standard library's own names
#include "FreeFunction_226510.h"

// Walks a_object and everything below it in the manner of a scene graph visit, which ends when a visit asks to stop. The
// visit of one object here always answers kContinue, and so does the walk.
BSVisitControl SetMarkersHidden226510(NiAVObject* a_object, const std::uint8_t* a_hide)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        result = SetMarkerHidden226510(a_object, a_hide);
        NiNode* node = a_object->AsNode();
        if (node) {
            const std::uint32_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                NiAVObject* child = node->children[i];
                result = SetMarkersHidden226510(child, a_hide);
            }
        }
    }
    return result;
}
