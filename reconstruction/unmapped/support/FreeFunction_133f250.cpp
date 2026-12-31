// Source exposure: mixed (the pinned image listing; type names in the pinned image through FreeFunction_133ef10.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133f250 GetResponseQueues_133f250
// GetResponseQueues_133f250, FindResponseQueues_133f250: declared and labelled in the unit header
#include "FreeFunction_133f250.h"

// Returns a handle to the queues for the answers. An empty handle passes an answer on at once.
QueuesHandle133ef10 GetResponseQueues_133f250()
{
    return QueuesHandle133ef10(FindResponseQueues_133f250().queues);
}
