// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names and 2013 symbol map names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// hkArrayUtil: SYMBOLS(tesv-2013-map); through hkArrayUtil.h
// hkArray, _data, _size, _capacityAndFlags, kCapacityMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkArrayUtil.h
// hkMemoryAllocator, BufFree, BufRealloc: CRASHLOGGER_PDB(59818@2026.10.24); through hkMemoryAllocator_aaa830.h
// kDontDeallocate: GUESS(low); through hkArray.h
// ResizeBuffer_aa3820, a_allocator, a_array, a_elementSize, a_buffer, a_capacity, array, bytes: GUESS(low)
#pragma once

#include "bshavok/hkArrayUtil.h"

void ResizeBuffer_aa3820(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize, void* a_buffer, int a_capacity);
