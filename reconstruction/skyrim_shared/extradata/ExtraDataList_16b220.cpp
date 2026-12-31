// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction with adaptations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x16b220 ExtraDataList::SetPortalRoom16b220
// Adapted bodies: AlternateRoom follows Function16ba90 in unmapped/support/FreeFunction_16ba90.cpp (CC0-1.0). The link update follows SetLinkedPlaneRef in skyrim_shared/extradata/ExtraDataList_16af70.cpp (MIT).
// CI hash: 0x16b220 ?SetPortalRoom16b220@ExtraDataList@@QEAAXHAEAVObjectRefHandle@@@Z
#include "ExtraDataList_16b220.h"

namespace
{
    // Fetch the linked rooms of a portal, if present.
    inline PortalLinkedRefData* PortalData(const ExtraDataListBase& list)
    {
        auto* record = list.Find<ExtraPortalRefData>();
        return record ? record->data : nullptr;
    }

    // Follow the room list only for non-master rooms with at least one link.
    inline std::uint32_t AlternateRoom(ExtraDataListBase* list)
    {
        std::uint32_t result = 0;
        if (list->Find<ExtraRoomRefData>()) {
            if (auto* record = list->Find<ExtraRoomRefData>()) {
                // NOTE: original assumes a room record contains its data.
                auto* data = record->data;
                if (!data->master && !data->roomList.IsEmpty()) {
                    Wrapper_16ba90 args;
                    std::uint32_t dataOut;
                    result = *Call17e9b0(&dataOut, list, &args);
                }
            }
        }
        return result;
    }
}

// Store the reference and update the matching end of the portal.
// NOTE: original assumes a_portalSide is 0 or 1 when the link pair exists.
void ExtraDataList::SetPortalRoom16b220(int a_portalSide, ObjectRefHandle& a_roomHandle)
{
    AutoMemContext context(kExtraDataMemoryContext);
    if (!(a_roomHandle == g_invalidRefHandle) && !PortalData(*this)) {
        SetPortalData16be60(new PortalLinkedRefData());
    }
    if (auto* links = PortalData(*this)) {
        links->linkedRefs[a_portalSide] = a_roomHandle;
    }

    auto* entry = Find<ExtraPortal>();
    auto* portal = entry ? entry->portal : nullptr;
    RefPtr16b220 original(a_roomHandle);
    ObjectRefHandle target;
    target.handle = original ? AlternateRoom(&original->extraList) : g_invalidRefHandle.handle;
    if (!target) {
        target = a_roomHandle;
    }
    RefPtr16b220 ref(target);
    BSMultiBoundRoom* room = nullptr;
    if (ref) {
        if (auto* record = ref->extraList.Find<ExtraRoom>()) {
            room = record->room;
        }
    }
    if (portal) {
        if (a_portalSide == 0) {
            portal->entranceRoom = room;
        } else if (a_portalSide == 1) {
            portal->exitRoom = room;
        }
    }
}
