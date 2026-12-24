// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with types from the included repository headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7af9b0 Obj7af9b0::Function7af9b0
// CI hash: 0x7af9b0 ?Function7af9b0@Obj7af9b0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "Obj7af9b0.h"

// Returns a pointer to the first slot, or null for an empty array.
inline Entry7af9b0** EntriesBegin7af9b0(const BSTArray<Entry7af9b0*>& a_entries)
{
    return a_entries.size == 0 ? nullptr : static_cast<Entry7af9b0**>(a_entries.data);
}

// Returns a pointer past the last slot, or null for an empty array.
inline Entry7af9b0** EntriesEnd7af9b0(const BSTArray<Entry7af9b0*>& a_entries)
{
    return a_entries.size == 0 ? nullptr : static_cast<Entry7af9b0**>(a_entries.data) + a_entries.size;
}

// Loads three bytes and hands each to a handler, reads the versioned fields, then either sets unk4F when unkA0 is set,
// or marks every entry that has unk10 set.
void Obj7af9b0::Function7af9b0(BGSLoadGameBuffer* a_buffer)
{
    std::uint8_t value;
    a_buffer->LoadDataEndian(&value, sizeof(value), 1);
    unk180->ClearState(value);
    a_buffer->LoadDataEndian(&value, sizeof(value), 1);
    unk1B8->ClearState(value);
    a_buffer->LoadDataEndian(&value, sizeof(value), 1);
    unk1C0->ClearState(value);
    if (a_buffer->GetVersion() >= kWideValueVersion7af9b0) {
        a_buffer->LoadDataEndian(&unk4C, sizeof(unk4C), 1);
    } else if (a_buffer->GetVersion() >= kSkippedByteVersion7af9b0) {
        std::uint8_t skipped;
        a_buffer->LoadDataEndian(&skipped, sizeof(skipped), 1);
    } else if (a_buffer->GetVersion() >= kCopiedByteVersion7af9b0) {
        std::uint8_t obsolete;
        a_buffer->LoadDataEndian(&obsolete, sizeof(obsolete), 1);
        // NOTE: original copies the byte here although nothing reads it afterwards.
        value = obsolete;
    }
    if (a_buffer->GetVersion() >= kHeldFlagVersion7af9b0) {
        bool flag;
        a_buffer->LoadDataEndian(&flag, sizeof(flag), 1);
        unk1A0->unk1B = flag;
    }
    if (!unkA0) {
        for (Entry7af9b0** entry = EntriesBegin7af9b0(entries); entry != EntriesEnd7af9b0(entries); ++entry) {
            if ((*entry)->unk10) {
                (*entry)->unk11 = true;
            }
        }
    } else {
        unk4F = true;
    }
}
