// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through the included Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// InitCheckTracking, a_allocator, tracker, g_checkTracker_325a8e8, g_checkTree_325a8f0, g_traceTree_325a900: GUESS(low)
// hkCriticalSection, g_threadCheckSection, TraceTree, g_tracker, CreateTracker, SetTracker: labelled in the included Havok headers
#pragma once

#include "TrackingAllocator_c77070.h"
#include "hkThreadedStream_c1ef50.h"

extern hkReferencedObject* g_checkTracker_325a8e8;
extern TraceTree* g_checkTree_325a8f0;
extern TraceTree g_traceTree_325a900;

void InitCheckTracking(void* a_allocator);
