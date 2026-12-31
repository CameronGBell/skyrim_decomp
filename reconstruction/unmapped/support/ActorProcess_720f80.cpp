// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x720f80 ActorProcess::QueueEquip720f80
// CI hash: 0x720f80 ?QueueEquip720f80@ActorProcess@@QEAAXPEAVActor@@_NPEAVTESBoundObject@@AEBUEquipParams720f80@@@Z
// Adapted bodies: none
#include "ActorProcess_720f80.h"

// NOTE: original; the result of the allocation is not tested.
void ActorProcess::QueueEquip720f80(Actor* a_actor, bool a_equip, TESBoundObject* a_object, const EquipParams720f80& a_params)
{
    if (middleHigh) {
        AutoMemContext       context(kEquipContext);
        EquipRequest720f80** link = &middleHigh->firstRequest;
        EquipRequest720f80* waiting = *link;
        bool found = false;
        for (; waiting && !found; waiting = waiting->next) {
            found = waiting->equip == a_equip && waiting->object == a_object && a_params.IsSameItem(waiting->params);
            link = &waiting->next;
        }
        if (!found) {
            EquipRequest720f80* const request = new EquipRequest720f80();
            request->object = a_object;
            request->equip = a_equip;
            request->params = a_params;
            request->SetActor734400(a_actor);
            *link = request;
        }
    }
}
