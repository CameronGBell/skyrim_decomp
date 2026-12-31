// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the merged headers bscore/BSScrapArray_9c5200.h and bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from the merged twin 0x1226870 (bscore/BSScrapArray_1226870) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4d2b70 BSScrapArray<Element_4d2b70>::~BSScrapArray
// 0x6ba3b0 BSScrapArray<Element_6ba3b0>::~BSScrapArray
// CI hash: 0x4d2b70 ??1?$BSScrapArray@UElement_4d2b70@@@@QEAA@XZ
// CI hash: 0x6ba3b0 ??1?$BSScrapArray@UElement_6ba3b0@@@@QEAA@XZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1226870 (bscore/BSScrapArray_1226870).
#include "BSScrapArray_4d2b70.h"

// Releases the object of every element, then frees the storage of the array.
template BSScrapArray<Element_4d2b70>::~BSScrapArray();  // compared: 0x4d2b70
template BSScrapArray<Element_6ba3b0>::~BSScrapArray();  // compared: 0x6ba3b0
