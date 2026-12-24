// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; the traversal shape follows community headers.
// 0x1517920 SetAlphaThresholdMatching
// CI hash: 0x1517920 ?SetAlphaThresholdMatching@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUAlphaThresholdRequest@@@Z
// Adapted bodies: the traversal in SetAlphaThresholdMatching follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_1517920.h"

// Set the alpha test threshold on every geometry under the object that the request's predicate accepts.
BSVisitControl SetAlphaThresholdMatching(NiAVObject* a_object, AlphaThresholdRequest& a_request)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            NiAlphaProperty* alpha = geometry->alphaProperty;
            if (alpha && a_request.matches(geometry)) {
                alpha->alphaThreshold = a_request.threshold;
            }
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = SetAlphaThresholdMatching(GetChildAt(node, i), a_request);
            }
        }
    }
    return result;
}
