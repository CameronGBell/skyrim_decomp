// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// Target133a930: GUESS(low) STANDIN; the name of unmapped/support/Obj133a930.h, whose function calls this one
// IsPlatformInUse1330030, a_platform: GUESS(low)
// a_params: GUESS(low)
#pragma once

#include "unmapped/support/ListSpan.h"

// The function object of a request for a list of content that keeps the content with an entry for the platform in use.
class Target133a930
{
public:
    void operator()(Payload12c24e0 a_params) const;  // compared: 0x1330030
};
