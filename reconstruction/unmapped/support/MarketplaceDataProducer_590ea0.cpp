// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; 0x5965a0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// 0x590ea0 MarketplaceDataProducer::~MarketplaceDataProducer
// CI hash: 0x590ea0 ??1MarketplaceDataProducer@@UEAA@XZ
// 0x5965a0 MarketplaceDataProducer::`scalar deleting destructor'
// CI hash: 0x5965a0 ??_GMarketplaceDataProducer@@UEAAPEAXI@Z
// Adapted bodies: 0x5965a0 is the deleting destructor that goes with the destructor of 0x590ea0, the body in the merged unmapped/support/MarketplaceDataProducer_590ea0.cpp, unchanged.
#include "MarketplaceDataProducer_590ea0.h"

// The members go away after the calls.
MarketplaceDataProducer::~MarketplaceDataProducer()
{
    Shutdown();
}
