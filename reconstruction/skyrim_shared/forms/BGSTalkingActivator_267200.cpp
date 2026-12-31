// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the included bscore/ByteOrder.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x267200 BGSTalkingActivator::ReadFromFileStream_140212B20
// CI hash: 0x267200 ?ReadFromFileStream_140212B20@BGSTalkingActivator@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// a_file, type, value: GUESS(low)
#include "BGSTalkingActivator_267200.h"

#include "../../bscore/ByteOrder.h"

// Reads every subrecord of the record and keeps the value of one kind of them in unkD0.
bool BGSTalkingActivator::ReadFromFileStream_140212B20(TESFile* a_file)
{
    InitBase267200(a_file);
    SetInitialized(this, false);
    std::uint32_t type = a_file->GetCurrentSubRecordType();
    while (type != 0) {
        if (type != 0x4D414E56) {  // not VNAM
            LoadChunk279900(a_file);
        } else {
            std::uint32_t value = 0;
            a_file->ReadData(&value, 4);
            if (a_file->unk2E9 != 0) {
                ByteOrder::Swap(value);  // guess: the file flag marks payloads of the other byte order
            }
            unkD0 = value;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
        type = a_file->GetCurrentSubRecordType();
    }
    return true;
}
