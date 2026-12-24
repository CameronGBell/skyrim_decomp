// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations; the traversal shape follows community headers.
// 0x1517c10 TraverseScenegraphGeometries
// CI hash: 0x1517c10 ?TraverseScenegraphGeometries@@YA?AW4BSVisitControl@@PEAVNiAVObject@@P6A?AW41@PEAVBSGeometry@@@Z@Z
// Adapted bodies: TraverseScenegraphGeometries from BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_1517c10.h"

// Call the visitor on every geometry under the object until it asks to stop.
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, BSVisitControl (*a_visit)(BSGeometry* a_geometry))
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            result = a_visit(geometry);
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                std::uint16_t count = node->childrenSize;
                for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                    result = TraverseScenegraphGeometries(GetChildAt(node, i), a_visit);
                }
            }
        }
    }
    return result;
}
