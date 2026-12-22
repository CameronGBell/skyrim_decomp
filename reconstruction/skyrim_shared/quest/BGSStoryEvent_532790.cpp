// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x532790 BGSStoryEvent::BGSStoryEvent
// 0x532970 BGSStoryEvent::operator=
// CI hash: 0x532790 ??0BGSStoryEvent@@QEAA@AEBV0@@Z
// CI hash: 0x532970 ??4BGSStoryEvent@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none
#include "BGSStoryEvent_532790.h"

#include <cstring>

// Copies the event's type, index and values.
BGSStoryEvent& BGSStoryEvent::operator=(const BGSStoryEvent& a_other)
{
    id = a_other.id;
    index = a_other.index;
    memcpy_s(members, sizeof(members), a_other.members, sizeof(a_other.members));
    return *this;
}

// Builds a copy: the id and index are initialised first, then everything is assigned like any other copy.
BGSStoryEvent::BGSStoryEvent(const BGSStoryEvent& a_other) :
    id(a_other.id),
    index(a_other.index)
{
    *this = a_other;
}
