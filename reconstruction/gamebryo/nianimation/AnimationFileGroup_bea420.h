// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, sibling sources and sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// AnimationFileGroup_bea420, Write, a_stream, unk00, files, handles, unk38, flag, count, i, id, empty, EmptyID_bc5160: GUESS(low) STANDIN
// BSResource, ID, BSTArray, IAnimationStreamWrite, WriteID, WriteFlag, Unk_0A: from the included headers, labelled there
#pragma once

#include "bssystem/ID_bea4f0.h"
#include "bscore/BSTArray.h"
#include "BSAnimationGraphManager_bc1100.h"

const BSResource::ID& EmptyID_bc5160();

struct AnimationFileGroup_bea420
{
    bool Write(IAnimationStreamWrite& a_stream) const;

    std::uint8_t unk00[8];
    BSTArray<BSResource::ID> files;
    BSTArray<const BSResource::ID*> handles;
    std::uint8_t unk38[0x29];
    bool flag;
};
