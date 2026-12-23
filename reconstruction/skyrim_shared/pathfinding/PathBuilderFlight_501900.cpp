// Source exposure: mixed (community headers; the pinned image listing; fo4-private@1b765c70 names through reconstruction/skyrim_shared/pathfinding/PathBuilderFlight_5019e0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x501900 PathBuilderFlight::GetMaximumHeightAtLocation
// CI hash: 0x501900 ?GetMaximumHeightAtLocation@PathBuilderFlight@@SA_NAEBVPathingRequestFly@@AEBUNiPoint3@@MAEAM@Z
// Adapted bodies: none
#include "PathBuilderFlight_501900.h"

// Asks the request's height source for a query and uses it to find the height at a location.
bool PathBuilderFlight::GetMaximumHeightAtLocation(const PathingRequestFly& arRequest, const NiPoint3& arLocation, float afRadius, float& arHeight)
{
    CountedPtr501900<HeightSource501900> source(arRequest.data->source.GetSource());
    CountedPtr501900<HeightQuery501900>  query;
    source.pointer->GetQuery(query);
    return query.pointer->QueryHeight(arLocation, afRadius, arHeight);
}
