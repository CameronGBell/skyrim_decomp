// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named there by the origin check).
// Code origin: written from the pinned image listing; the members follow the merged skyrim/interface/ContentInfo_15bdf90.h, the destructor CollectionInfo::~CollectionInfo of skyrim/interface/CollectionInfo_15bfad0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bdb80 ContentInfo::~ContentInfo
// CI hash: 0x15bdb80 ??1ContentInfo@@QEAA@XZ
// Adapted bodies: ContentInfo::~ContentInfo, after CollectionInfo::~CollectionInfo of skyrim/interface/CollectionInfo_15bfad0.cpp
#include "ContentInfo_15bdb80.h"

// Forgets what was read about the content; the members then release what they still hold.
ContentInfo::~ContentInfo()
{
    Function15bda90();
}
