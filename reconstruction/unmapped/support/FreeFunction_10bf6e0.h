// Source exposure: binary-analysis
// Code origin: adapted from the merged unit leaves/MemoryManagerDealloc_01 (0x644320): same body; its header holds the node type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unlink_10bf6e0: GUESS(low); neutral name, binds to 0x10bf6e0 only
// Node10 and GameFreeRaw come from the merged leaf header.
#pragma once

#include "../../leaves/MemoryManagerDealloc_01.h"

using MemoryManagerDealloc_01_ns::Node10;

Node10** Unlink_10bf6e0(void*, Node10** out, Node10** it);  // compared: 0x10bf6e0
