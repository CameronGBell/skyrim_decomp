// Source exposure: mixed (fo4-private sibling; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Builders/PathBuilderFlight.cpp:52
// PathBuilderFlight, PathBuilderFlight::ValidateFlightPathLocation, PathBuilderFlight::GetMaximumHeightAtLocation, PathingRequestFly: SIBLING(fo4-private@1b765c70, author-permission); stand-ins reduced to what the body uses
// NiPoint3: SIBLING(fo4-private@1b765c70, author-permission); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_2dfa60.h, which credits CommonLibSSE-NG
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class PathingRequestFly;

class PathBuilderFlight
{
public:
    static bool ValidateFlightPathLocation(const PathingRequestFly& arRequest, NiPoint3& arLocation, float afRadius);
    static void GetMaximumHeightAtLocation(const PathingRequestFly& arRequest, const NiPoint3& arLocation, float afRadius, float& arHeight);
};
