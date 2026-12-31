// Source exposure: mixed (the pinned image listing; community headers; through the included headers, sibling sources named there).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x74cc30 PlayerCharacter::SetMarker74cc30
// CI hash: 0x74cc30 ?SetMarker74cc30@PlayerCharacter@@QEAAXAEBUNiPoint3@@PEAVTESForm@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerCharacter_74cc30.h"

// Moves the marker reference to the position in the cell or world, making the temporary reference on first use.
void PlayerCharacter::SetMarker74cc30(const NiPoint3& a_position, TESForm* a_location)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> marker(markerHandle);
    if (!marker) {
        marker = new TESObjectREFR();
        markerHandle = GetReferenceHandle(marker.get());
        marker->SetObjectReference(g_markerBase31df270);
        marker->SetTemporary();
    }
    marker->location = a_position;
    if (a_location->formType == kCellFormType) {
        marker->parentCell = a_location;
    } else if (a_location->formType == kWorldSpaceFormType) {
        if (TESForm* const cell = static_cast<TESWorldSpace*>(a_location)->GetPersistentCell()) {
            marker->parentCell = cell;
        }
    }
    PlaceMarker74b720(marker.get(), unk938, 0);
}
