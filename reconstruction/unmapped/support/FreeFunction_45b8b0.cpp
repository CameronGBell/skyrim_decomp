// Source exposure: mixed (pinned image listing, community declarations through TESFile.h and the New Vegas sibling reference through ByteOrder.h).
// Code origin: original reconstruction using this project's file and byte-order helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45b8b0 ReadTaggedRecord
// CI hash: 0x45b8b0 ?ReadTaggedRecord@@YAXAEAUTaggedRecord45b8b0@@AEAVTESFile@@@Z
// Adapted bodies: none
#include "FreeFunction_45b8b0.h"

// Read the four numbers and their trailing tag.
void ReadTaggedRecord(TaggedRecord45b8b0& a_result, TESFile& a_file)
{
    TaggedRecord45b8b0 record{};
    TESFileNumbers::ReadNumbers(a_file, record);
    a_file.SeekNextSubrecord();

    a_result.first = record.first;
    a_result.second = record.second;
    a_result.third = record.third;
    a_result.fourth = record.fourth;
    a_result.tag = record.tag;
}
