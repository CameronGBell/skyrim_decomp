// Source exposure: mixed (the pinned image listing; through skyrim/magic/ActiveEffect_5bcc20.h and bscore/BSString_5bdd80.h, names of the 2013 linker map, community declarations, a sibling scope class and sibling symbol-file names, labelled there; a similar sibling body named below).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none here; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_5_o2.cpp:636 resembles ReplaceTagsWithText (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// 0x5bdd80 ReplaceTagsWithText<ActiveEffectReplaceTagsFunc>
// CI hash: 0x5bdd80 ??$ReplaceTagsWithText@VActiveEffectReplaceTagsFunc@@@@YAXAEAVBSString@@AEAVActiveEffectReplaceTagsFunc@@@Z
#include "FreeFunction_5bdd80.h"

// Replaces the tags in the description of a running effect.
template void ReplaceTagsWithText<ActiveEffectReplaceTagsFunc>(BSString& a_text, ActiveEffectReplaceTagsFunc& a_func);
