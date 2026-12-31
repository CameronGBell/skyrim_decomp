// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSMarketplaceImage, BSPlatform::BSBNETImage, BSString: declared and labelled in the included header
// Function12ea8a0, a_image: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "bssystem/BSMarketplaceImage_12ebc50.h"

namespace BSPlatform
{
    // guess: gives up what the image has loaded or asked for.
    // noexcept: the function compared here (at 0x12ebfa0) has no exception data at all, although it makes this call
    // while it still has a shared object to release; a call that may throw would need an entry for that release.
    void Function12ea8a0(BSBNETImage* a_image) noexcept;  // callee at 0x12ea8a0

    // Lets go of the picture; the shared object goes with the members.
    inline BSBNETImage::~BSBNETImage()
    {
        Function12ea8a0(this);
    }
}
