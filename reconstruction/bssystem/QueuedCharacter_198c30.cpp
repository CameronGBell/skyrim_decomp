// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; the merged bssystem units named in the header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x198c30 QueuedCharacter::AttachHeadParts
// CI hash: 0x198c30 ?AttachHeadParts@QueuedCharacter@@QEAAXXZ
// Adapted bodies: none
#include "QueuedCharacter_198c30.h"

// Attaches the head and the helmet to the model of the character, and shows a living actor's model.
void QueuedCharacter::AttachHeadParts()
{
    const ObjectRefHandle handle = hRef;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(handle);
    TESObjectREFR* refr = ref.get();
    if (refr) {
        HeadAttachData198c30* data = unk2E0;
        if (data) {
            ScopedCtx_147420 context(kHeadPartsContext);
            TESNPC* base = static_cast<TESNPC*>(refr->baseObject);
            base->Function3c3cb0(refr, &data->headNode);
            data->headNode->Function14e7f80(refr->Get3D1(false));
            if (FaceNode198c30* node = data->headNode) {
                node->ownerHandle = refr->CreateRefHandle();
            }
            if (!base->actorData.IsUnique()) {
                refr->Function696ba0(&data->unk48);
            }
        }
        if (unk2E8) {
            unk2E8->Function192880();
        }
        TESObjectREFR* actor = refr->AsActor();
        if (actor && !actor->Function2e3c90()) {
            actor->Get3D1(false)->Function14e81f0(0x28, true, false);
        }
    }
}
