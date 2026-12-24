// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: adapted from 0x4c2780 (FreeFunction_4c2780.h), whose array template this unit instantiates for another element; the pointer and storage types come from the headers it includes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc3fb0 SharedPointerArray<SharedElementbc3fb0>::RemoveRange
// CI hash: 0xbc3fb0 ?RemoveRange@?$SharedPointerArray@VSharedElementbc3fb0@@@@QEAAXII@Z
// Adapted bodies: none in this file; SharedPointerArray::RemoveRange is in the included FreeFunction_4c2780.h, which names its source
#include "SharedElementbc3fb0.h"

// Removes a_count shared objects starting at a_first, releasing the array's reference to each, and closes the gap.
template void SharedPointerArray<SharedElementbc3fb0>::RemoveRange(std::uint32_t a_first, std::uint32_t a_count);
