// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7607f0 PlayerCharacter::UpdateNearbyMapMarkers
#include "PlayerCharacter_7607f0.h"

// Discovers the marked places the player stands in; goes on at the next call when the time for this one is used up.
void PlayerCharacter::UpdateNearbyMapMarkers()
{
    BSAutoLock<BSSpinLock> guard(g_mapMarkerLock3244cf0);
    TESWorldSpace* const   world = g_player3230778->GetWorldSpace();
    if (world) {
        std::uint32_t index = mapMarkerIterator;
        g_markerTimer3245308.Start(g_mapMarkerBudget20b7218);
        for (; index < currentMapMarkers.size(); ++index) {
            BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> marker(currentMapMarkers[index]);
            if (marker && !marker->IsDisabled() && marker->GetWorldSpace() == world) {
                MapMarkerData* const markerData = GetMapMarkerData301120(marker.get());
                if (markerData) {
                    const float distanceSquared = (marker->data.location - data.location).SqrLength();
                    const float radius = marker->GetRadius();
                    if (distanceSquared < radius * radius) {
                        if (markerData->GetVisible() && markerData->GetCanTravelTo()) {
                            SendHUDMessage::ShowLocationName(markerData->GetLocationName());
                        } else {
                            markerData->SetVisible(true);
                            markerData->SetCanTravelTo(true);
                            marker->AddChange(kMapMarkerChanged);
                            ShowLocationDiscovery936680(markerData->GetLocationName(), markerData->GetType());

                            const char* const              worldspaceID = world->GetFormEditorID();
                            const LocationDiscovery::Event event = { markerData, worldspaceID };
                            LocationDiscovery::GetEventSource()->Notify(&event);
                        }
                    }
                }
            }
            if (g_markerTimer3245308.IsExpired()) {
                break;
            }
        }
        mapMarkerIterator = index < currentMapMarkers.size() ? index : 0;
    }
}
