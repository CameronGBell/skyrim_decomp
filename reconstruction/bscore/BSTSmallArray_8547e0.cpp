// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8547e0 BSTSmallArray<NiPointer<TESObjectREFR>, 128>::~BSTSmallArray<NiPointer<TESObjectREFR>, 128>
// CI hash: 0x8547e0 ??1?$BSTSmallArray@V?$NiPointer@VTESObjectREFR@@@@$0IA@@@QEAA@XZ
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, in the included header, which names its source
#include "BSTSmallArray_8547e0.h"

// A small array of counted references with room for 128 inside; the body is in the template.
template class BSTSmallArray<NiPointer<TESObjectREFR>, 128>;
