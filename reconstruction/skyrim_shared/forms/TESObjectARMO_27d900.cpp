// Source exposure: mixed (community declarations; the executable's run-time type information; FNV, Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27d900 TESObjectARMO::~TESObjectARMO
// CI hash: 0x27d900 ??1TESObjectARMO@@UEAA@XZ
// Adapted bodies: none known. The origin check reports TESObjectARMO::~TESObjectARMO as similar to momusdigital/fnv_decomp@2b07cb3e src/tesobjectarmo.cpp:494 (CC0-1.0), BaseFormComponent::~BaseFormComponent as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403acd40.cpp:7 (CC0-1.0), and TESFullName::~TESFullName as similar to momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/bgsheadpart_o2_variant.cpp:60 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_2_o2.cpp:238 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the armor addon list releases itself through bscore/BSTArray.h, credited there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/tesobjectarmo.cpp:494 (TESObjectARMO::~TESObjectARMO resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403acd40.cpp:7 (BaseFormComponent::~BaseFormComponent resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/bgsheadpart_o2_variant.cpp:60 (TESFullName::~TESFullName resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_2_o2.cpp:238 (TESFullName::~TESFullName resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectARMO_27d900.h"

// Has no cleanup of its own: the armor addon list is released, then the base components, last declared first.
TESObjectARMO::~TESObjectARMO()
{
}
