// Source exposure: mixed (the pinned image listing, community declarations and sibling names through BSPointerHandleLookup.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7f6c80 Impact7f6c80::SaveGame
// CI hash: 0x7f6c80 ?SaveGame@Impact7f6c80@@QEAAXPEAUSaveBuffer7f6c80@@@Z
// Adapted bodies: none.
#include "Impact7f6c80.h"

// Save the impact, identifying its rigid body by the count and index in the reference's model.
void Impact7f6c80::SaveGame(SaveBuffer7f6c80* buffer)
{
    buffer->SaveDataEndian(unk00, sizeof(unk00), sizeof(float), 0);
    buffer->SaveDataEndian(unk0C, sizeof(unk0C), sizeof(float), 0);
    buffer->SaveForm(material, 0);
    buffer->SaveDataEndian(&unk30, sizeof(unk30), sizeof(unk30), 0);
    buffer->SaveDataEndian(&unk48, sizeof(unk48), sizeof(unk48), 0);
    count = 0;
    index = 0;
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref7f6c80>> ref(handle);
    if (ref && body) {
        count = static_cast<short>(ref->Get3D()->CountRigidBodies());
        index = static_cast<short>(ref->Get3D()->IndexOf(body));
    }
    buffer->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);
    buffer->SaveDataEndian(&index, sizeof(index), sizeof(index), 0);
    buffer->SaveForm(ref.get(), 0);
    buffer->SaveDataEndian(&unk34, sizeof(unk34), sizeof(unk34), 0);
    buffer->SaveDataEndian(&unk40, sizeof(unk40), sizeof(unk40), 0);
    buffer->SaveDataEndian(&unk49, sizeof(unk49), sizeof(unk49), 0);
}
