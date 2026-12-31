// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: PathBuilderFlight::GetMaximumHeightAtLocation follows the inner block of the sibling function cited below (CC0-1.0)
// 0x501900 PathBuilderFlight::GetMaximumHeightAtLocation
// GetMaximumHeightAtLocation: SIBLING(fo4-private@1b765c70, author-permission); by way of the merged PathBuilderFlight_5019e0.h, that file was not opened
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079db70.cpp:993
// cell, space: GUESS(low)
#include "PathBuilderFlight_501900.h"

// Asks the space that the request starts in how high the obstacles around a location reach.
bool PathBuilderFlight::GetMaximumHeightAtLocation(const BSTSmartPointer<PathingRequestFly>& a_request, const NiPoint3& a_location, float a_radius, float& a_height)
{
    const BSTSmartPointer<BSPathingCell> cell(a_request->start.location.GetPathingCell());
    BSTSmartPointer<BSPathingSpace>      space;
    cell->GetSpace(space);
    return space->GetFlightMaximumHeightAtPosition(a_location, a_radius, a_height);
}
