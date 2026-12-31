// Source exposure: binary-analysis (pinned image listing and the merged declarations cited below).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_d5ca20.cpp and its header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tag_d5cc20, GetDepth, GetPlaceType, Functiond5cc20, a_tag, a_timeline, a_frame, entry, flags, depth, placeType: GUESS(low) STANDIN
// Tag_d5ca20, Timeline_d5ca20, Entry_d5ca20, g_tagName_d5ca20: GUESS(low) STANDIN; from FreeFunction_d5ca20.h
// The tag name uses the shared declaration from the other handler. Both refer to the same data at 0x1b580c4.
#pragma once

#include "FreeFunction_d5ca20.h"

// This tag reads the same timeline entries through a different pair of accessors.
struct Tag_d5cc20 : Tag_d5ca20
{
    std::uint16_t GetDepth() const;      // callee at 0xd48370
    std::uint32_t GetPlaceType() const;  // callee at 0xd489d0
};

void Functiond5cc20(Tag_d5cc20* a_tag, Timeline_d5ca20* a_timeline, std::uint32_t a_frame);
