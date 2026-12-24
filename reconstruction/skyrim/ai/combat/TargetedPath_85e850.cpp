// Source exposure: mixed (the pinned image listing and its run-time type information), CrashLogger PDB names and layout.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x85e850 TargetedPath<FindTargetLocationPart, TargetRefPart>::Slot06
// CI hash: 0x85e850 ?Slot06@?$TargetedPath@UFindTargetLocationPart@@VTargetRefPart@@@@UEAAXXZ
// 0x894c00 TargetedPath<FlankPart, TargetRefPart>::Slot06
// CI hash: 0x894c00 ?Slot06@?$TargetedPath@UFlankPart@@VTargetRefPart@@@@UEAAXXZ
// 0x8ea900 TargetedPath<FlightPart, TargetRefPart>::Slot06
// CI hash: 0x8ea900 ?Slot06@?$TargetedPath@UFlightPart@@VTargetRefPart@@@@UEAAXXZ
// 0x8eaae0 TargetedPath<StandardPart, TargetRefPart>::Slot06
// CI hash: 0x8eaae0 ?Slot06@?$TargetedPath@UStandardPart@@VTargetRefPart@@@@UEAAXXZ
// 0x8eaf40 TargetedPath<MultiGoalPart, TargetRefsPart>::Slot06
// CI hash: 0x8eaf40 ?Slot06@?$TargetedPath@UMultiGoalPart@@VTargetRefsPart@@@@UEAAXXZ
// 0x8eb3c0 TargetedPath<WeightedMultiGoalPart, TargetRefsPart>::Slot06
// CI hash: 0x8eb3c0 ?Slot06@?$TargetedPath@UWeightedMultiGoalPart@@VTargetRefsPart@@@@UEAAXXZ
// Adapted bodies: none.
#include "TargetedPath_85e850.h"

template class TargetedPath<FindTargetLocationPart, TargetRefPart>;
template class TargetedPath<FlankPart, TargetRefPart>;
template class TargetedPath<FlightPart, TargetRefPart>;
template class TargetedPath<StandardPart, TargetRefPart>;
template class TargetedPath<MultiGoalPart, TargetRefsPart>;
template class TargetedPath<WeightedMultiGoalPart, TargetRefsPart>;
