// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbNode_b06940.h, the sources named there; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistTriggerModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbEventProperty::id, hkbEventProperty::payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetPayload, RemoveReference, targetPosition, distance, distanceTrigger, triggerEvent: GUESS(low); offsets and sizes are from the listing
// hkbEventProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_6_o2.cpp:311 resembles BSDistTriggerModifier::BSDistTriggerModifier (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

struct hkbEventProperty
{
    // A copy is one more owner of the payload.
    hkbEventProperty(const hkbEventProperty& a_rhs) :
        id(a_rhs.id),
        payload(nullptr)
    {
        SetPayload(a_rhs.payload);
    }
    // Takes a count on the new payload and gives the old one back.
    void SetPayload(hkReferencedObject* a_payload)
    {
        if (a_payload) {
            a_payload->addReference();
        }
        if (payload) {
            RemoveReference(payload);
        }
        payload = a_payload;
    }
    static void RemoveReference(hkReferencedObject* a_object);  // callee at 0xaa2770
    std::int32_t        id;       // 00
    hkReferencedObject* payload;  // 08
};
class BSDistTriggerModifier : public hkbModifier
{
public:
    BSDistTriggerModifier(const BSDistTriggerModifier& a_rhs);
    ~BSDistTriggerModifier() override;
    __m128           targetPosition;   // 50
    float            distance;         // 60
    float            distanceTrigger;  // 64
    hkbEventProperty triggerEvent;     // 68
};
