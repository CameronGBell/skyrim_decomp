// Source exposure: binary-analysis (pinned image listing and the merged declarations cited below).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_d5ca20.cpp and its header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5cc20 Functiond5cc20
// CI hash: 0xd5cc20 ?Functiond5cc20@@YAXPEAUTag_d5cc20@@PEAUTimeline_d5ca20@@I@Z
// Adapted bodies: Functiond5cc20 follows Functiond5ca20 from reconstruction/unmapped/support/FreeFunction_d5ca20.cpp.
#include "FreeFunction_d5cc20.h"

// Applies a display-list tag to the matching depth entry in the timeline snapshot.
void Functiond5cc20(Tag_d5cc20* a_tag, Timeline_d5ca20* a_timeline, std::uint32_t a_frame)
{
    a_tag->Trace(g_tagName_d5ca20);
    std::uint16_t depth = a_tag->GetDepth();
    std::uint32_t placeType = a_tag->GetPlaceType();

    Entry_d5ca20* entry = a_timeline->FindEntry(depth);
    if (!entry || (entry->m_flags61 & 2) != 0) {
        entry = a_timeline->AddEntry(depth);
        entry->m_placeType = static_cast<std::uint8_t>(placeType);
        entry->m_tag18 = entry->m_tag20 = entry->m_tag28 = entry->m_tag30 =
            entry->m_tag38 = entry->m_tag40 = entry->m_tag48 = entry->m_tag50 =
                entry->m_tag58 = a_tag;
        entry->m_frame = a_frame;
        return;
    }

    switch (static_cast<std::uint8_t>(placeType)) {
    case 1: {
        std::uint8_t flags;
        a_tag->GetFlags(flags);
        if (flags & 0x04) {
            entry->m_tag20 = a_tag;
        }
        if (flags & 0x08) {
            entry->m_tag28 = a_tag;
        }
        if (flags & 0x20) {
            entry->m_tag30 = a_tag;
        }
        if (flags & 0x80) {
            entry->m_tag38 = a_tag;
        }
        if (flags & 0x01) {
            entry->m_tag40 = a_tag;
        }
        if (flags & 0x40) {
            entry->m_tag48 = a_tag;
        }
        if (flags & 0x10) {
            entry->m_tag50 = a_tag;
        }
        if (flags & 0x02) {
            entry->m_tag58 = a_tag;
        }
        break;
    }
    case 2: {
        if (entry->m_placeType != 0) {
            entry->m_placeType = 2;
        }
        std::uint8_t flags;
        a_tag->GetFlags(flags);
        if (flags & 0x04) {
            entry->m_tag20 = a_tag;
        }
        if (flags & 0x08) {
            entry->m_tag28 = a_tag;
        }
        if (flags & 0x20) {
            entry->m_tag30 = a_tag;
        }
        if (flags & 0x80) {
            entry->m_tag38 = a_tag;
        }
        if (flags & 0x01) {
            entry->m_tag40 = a_tag;
        }
        if (flags & 0x40) {
            entry->m_tag48 = a_tag;
        }
        if (flags & 0x10) {
            entry->m_tag50 = a_tag;
        }
        if (flags & 0x02) {
            entry->m_tag58 = a_tag;
        }
        entry->m_frame = a_frame;
        break;
    }
    default:
        entry->m_tag18 = entry->m_tag20 = entry->m_tag28 = entry->m_tag30 =
            entry->m_tag38 = entry->m_tag40 = entry->m_tag48 = entry->m_tag50 =
                entry->m_tag58 = a_tag;
        entry->m_frame = a_frame;
        break;
    }
}
