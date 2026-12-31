// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named there by the origin check).
// Code origin: original reconstruction from the pinned image listing and its exception data; the classes come from the header, which names what they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bde20 ContentInfo::ContentInfo
// CI hash: 0x15bde20 ??0ContentInfo@@QEAA@VBSString@@@Z
// Adapted bodies: none.
#include "ContentInfo_15bde20.h"

// Starts with an identifier and nothing read about it.
ContentInfo::ContentInfo(BSString a_id) :
    unk080(a_id),
    unk090(0)
{
    Function15bda90();
}
