// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling game-code bodies, through a merged header; through the included headers, the sources named there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10dd570 bhkCharacterPointCollector::AddCdPoint
// CI hash: 0x10dd570 ?AddCdPoint@bhkCharacterPointCollector@@UEAAXAEBUhkpCdPoint@@@Z
// Adapted bodies: BumpArray10dd570::Add and BumpArray10dd570::ConstructItems, from BSTArray of the merged bscore/BSTArray_ce0a20.h (from fo4-private@1b765c70, author-permission).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "bhkCharacterPointCollector_10dd570.h"

// Remembers the touched object, and keeps the contact when the object can stop the character.
void bhkCharacterPointCollector::AddCdPoint(const hkpCdPoint& a_point)
{
    AutoMemContext            context(kHavokContext);
    const ContactBody10dd570* body = GetContactBody(a_point.cdBodyB->GetRoot());
    const std::uint32_t       index = FindBump(bumps, body);
    if (index != BSTArrayBase::kNoIndex) {
        if (bumps[index].state == CharacterBump10dd570::kKnown) {
            bumps[index].state = CharacterBump10dd570::kMetAgain;
        }
    } else {
        bumps.Add(CharacterBump10dd570(a_point, body));
    }
    if (body->IsSolidForCharacter()) {
        RootCdPoint10dd570 hit;
        hit.contact = a_point.contact;
        hit.rootCollidableA = a_point.cdBodyA->GetRoot();
        hit.rootCollidableB = a_point.cdBodyB->GetRoot();
        hit.shapeKeyB = a_point.cdBodyB->shapeKey;
        hit.shapeKeyA = kOther;
        const hkpCdBody&   touched = *a_point.cdBodyB;
        const bool         isTriangle = touched.shape->type == kTriangleShape;
        bool               isKept = true;
        if (isTriangle) {
            hit.shapeKeyA = kEdge;
            const float facing = GetTriangleFacing(touched.shape, touched.motion, a_point.contact.separatingNormal);
            if (facing > g_faceContactCosine) {
                hit.shapeKeyA = kFace;
            } else if (!(facing >= 0.0f)) {
                isKept = false;
            }
        }
        if (isKept) {
            hits.AddNew() = hit;
        }
        if (isTriangle) {
            DropCoveredContacts();
        }
    }
}
