// Source exposure: mixed (the pinned image listing; community declarations and handle smart-pointer bodies through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x482090 Function482090
// Adapted bodies: none

#include "FreeFunction_482090.h"

// Reconciles loaded furniture marker reservations, entry array state, and target owner handle after load.
void Function482090(State_482090* a_self, LoadBuf_482090* a_buf)
{
    Ref_482090* const actor = a_buf->loadHandle.GetActor_637520();

    std::int32_t  count = static_cast<std::int32_t>(a_self->entries.base.size);
    std::uint32_t i = 0;
    bool          changed = false;
    while (static_cast<std::int32_t>(i) < count) {
        const Entry_482090& e = a_self->entries.data[i];
        bool                remove = false;
        if (e.unk00 == 0) {
            switch (e.unk04) {
            case 2:
            case 4:
                break;
            default:
                remove = true;
                break;
            }
        }
        if (remove) {
            a_self->entries.RemoveUnordered(i);
            --count;
            changed = true;
        } else {
            ++i;
        }
    }

    const RefPtr17ebe0_482090 targetRef(a_self->targetHandle);
    if (!a_buf->IsFlag5() && targetRef) {
        BSPointerHandle<Ref_482090> seatOut;
        targetRef->GetSeatUser_2ff140(&seatOut, a_self->markerIdx, false);
        const BSPointerHandle<Ref_482090> seatHandle = seatOut;
        const RefPtr17ed00_482090         seatRef(seatHandle);
        if (seatRef) {
            if (seatRef.get() != actor) {
                const std::uint32_t newMarker = targetRef->FindMarker_2ff700(actor, false);
                if (newMarker == 0xFFFFFFFFu) {
                    changed = true;
                } else {
                    const std::uint32_t marker = static_cast<std::uint8_t>(newMarker);
                    a_self->markerIdx = static_cast<std::uint8_t>(marker);
                    targetRef->ReserveMarker_2ff520(marker, actor, true, false);
                }
            }
        } else {
            targetRef->ReserveMarker_2ff520(a_self->markerIdx, actor, true, false);
        }
    }

    TargetOwner_482090* const owner = a_self->targetOwner;
    owner->Clear_4a5bd0(false);
    const BSPointerHandle<Ref_482090> handleCopy = a_self->targetHandle;
    owner->SetHandle_4a5c90(handleCopy);

    if (changed || !targetRef) {
        a_self->state3C = -1;
        a_self->unk68 = 0;
        a_self->targetHandle = g_nullHandle219e55c_482090;
        a_self->markerIdx = 0xFF;
        a_self->unkAC = true;
        if (changed) {
            a_self->timer78 = g_resetTimer17f4248;
        }
    } else {
        switch (a_self->state3C) {
        case 0:
            Func_486970(a_self->unk40, &a_self->unk48);
            break;
        case 1:
            Func_486970(a_self->unk40, &a_self->unk48);
            break;
        case 3:
            Func_486970(a_self->unk40, &a_self->unk48);
            break;
        case 6:
            Func_486970(a_self->unk40, &a_self->unk48);
            break;
        default:
            break;
        }
    }

    if (a_self->subObj28 && a_self->subObj28->GetA() == nullptr && a_self->subObj28->GetB() == nullptr) {
        Release_450980(a_self->subObj28);
        a_self->subObj28 = nullptr;
    }
}
