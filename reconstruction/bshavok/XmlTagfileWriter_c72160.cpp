// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc72160 XmlTagfileWriter_c72160::WriteContents
// CI hash: 0xc72160 ?WriteContents@XmlTagfileWriter_c72160@@QEAAXAEBVDataObject_c70790@@PEAVStreamTarget_c72160@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// kVersion, kNoNumber, stream, world, object, number, name: GUESS(low)
#include "XmlTagfileWriter_c72160.h"

namespace
{
    constexpr int kVersion = 1;
    constexpr std::uint32_t kNoNumber = 0xFFFFFFFF;
}

void XmlTagfileWriter_c72160::WriteContents(const DataObject_c70790& a_object, StreamTarget_c72160* a_target)
{
    hkOstream stream(a_target);
    stream.printf(g_xmlHeader);
    stream.printf(g_openTagfileFormat, kVersion);
    indentation.Extend();

    for (std::int32_t i = 0; i < objects.classes._size; ++i) {
        WriteClass(objects.classes._data[i], stream);
    }

    // Number 0 belongs to the null object.
    hkDataWorld* const world = a_object.GetClass().GetWorld();
    for (std::int32_t i = 1; i < objects.handles._size; ++i) {
        const DataObject_c70790 object = world->FindObject(objects.handles._data[i]);
        const std::uint32_t     number = objects.indices.Get(object.GetHandle(), kNoNumber);
        const char* const       name = object.GetClass().GetName();
        stream.printf(g_openObjectFormat, indentation.text._data, number, name);
        WriteObjectNow(object, stream);
        stream.printf(g_closeObjectFormat, indentation.text._data);
    }

    indentation.Shorten();
    stream.printf(g_closeTagfile);
}
