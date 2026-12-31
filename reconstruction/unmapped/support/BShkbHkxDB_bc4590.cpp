// Source exposure: mixed (pinned listing, RTTI and community declarations through BSResourceNiBinaryStream.h and hkReferencedObjectInlineView.h, Fallout 4 sibling similarity reported after drafting).
// Code origin: stream reference release adapted from bssystem/BSResourceNiBinaryStream.cpp, remainder from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc4590 BShkbHkxDB::DBData::LoadStream
// CI hash: 0xbc4590 ?LoadStream@DBData@BShkbHkxDB@@UEAAXAEBUStreamRef@@@Z
// Adapted bodies: StreamRef destructor from reconstruction/bssystem/BSResourceNiBinaryStream.cpp
#include "BShkbHkxDB_bc4590.h"

// Read the object through a temporary buffered resource stream.
void BShkbHkxDB::DBData::LoadStream(const StreamRef& a_stream)
{
    StreamAdaptor stream(a_stream);
    hkBufferedStreamReader reader(&stream, 512);
    object = Load(reader);
}
