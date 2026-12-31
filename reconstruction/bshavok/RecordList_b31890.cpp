// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb31890 RecordList::Add
// CI hash: 0xb31890 ?Add@RecordList@@QEAAXHPEAX0H@Z
// Adapted bodies: none
#include "RecordList_b31890.h"

// Adds a record at the end.
void RecordList::Add(std::int32_t a_unk1, void* a_unk2, void* a_unk3, std::int32_t a_unk4)
{
    Record record;
    record.unk00 = a_unk1;
    record.unk08 = a_unk2;
    record.unk10 = a_unk3;
    record.unk18 = a_unk4;
    PushBackCopy(records, record);
}
