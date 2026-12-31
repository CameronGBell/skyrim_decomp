// Source exposure: binary-analysis (pinned image listing and the merged declarations cited below).
// Code origin: adapted from reconstruction/bssystem/JobQueue_e4b30.cpp and its header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe4a90 g_jobQueue33167d0 (initializer)
// CI hash: 0xe4a90 ??__Eg_jobQueue33167d0@@YAXXZ
// Adapted bodies: the same job queue constructor as in JobQueue_e4b30.h.
#include "JobQueue_e4b30_e4a90.h"

// The preceding ring uses the same slot layout and three counters.
JobQueue_e4b30 g_jobQueue33167d0;
