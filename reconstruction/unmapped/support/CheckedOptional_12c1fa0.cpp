// Source exposure: mixed (the pinned image listing, merged text classes and the public Fallout 4 sibling through CheckedOptional.h).
// Code origin: explicit instances of the merged CheckedOptional destructor with text storage inferred from the flag offsets.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c1fa0 CheckedOptional<InlineText<char, 0x40>>::~CheckedOptional
// CI hash: 0x12c1fa0 ??1?$CheckedOptional@V?$InlineText@D$0EA@@@@@QEAA@XZ
// 0x1299d10 CheckedOptional<InlineString<0x100>>::~CheckedOptional
// CI hash: 0x1299d10 ??1?$CheckedOptional@V?$InlineString@$0BAA@@@@@QEAA@XZ
// 0x1336720 CheckedOptional<InlineString<0x40>>::~CheckedOptional
// CI hash: 0x1336720 ??1?$CheckedOptional@V?$InlineString@$0EA@@@@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142570000_9_o2.cpp:929
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142590000_1_o2.cpp:1129
// Adapted bodies: the destructor in CheckedOptional.h follows momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CheckedOptional_12c1fa0.h"

template CheckedOptional<InlineText<char, 0x40>>::~CheckedOptional();
template CheckedOptional<InlineString<0x100>>::~CheckedOptional();
template CheckedOptional<InlineString<0x40>>::~CheckedOptional();
