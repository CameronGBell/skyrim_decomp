// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd1850 Functioncd1850
// CI hash: 0xcd1850 ?Functioncd1850@@YAIPEAUTable_cd1850@@PEAX@Z
// Adapted bodies: none
#include "FreeFunction_cd1850.h"

// Snapshots playback parameters from each active sound in a_table into its matching entry in the audio manager's map.
std::uint32_t Functioncd1850(Table_cd1850* a_table, void*)
{
    Table_cd1850::Iterator it = a_table->Begin();
    Entry_cd1850*          end = a_table->End();
    while (it != end) {
        SoundObj_cd1850* obj = it.cur->value08;
        if (!SoundObj_cd1850::TestBit(obj->flags5C, 12u)) {
            MapEntry_cd1850* entry = g_audioManager_cd1850->map60.Find(it.cur->key00);
            if (entry != nullptr) {
                SaveData_cd1850* dst = entry->value08;
                bool             flag5 = SoundObj_cd1850::TestBit(obj->flags5C, 5u);
                std::uint32_t    f60 = obj->field60;
                std::uint32_t    f50 = obj->field50;
                float            pitch = obj->pitch70;
                std::uint32_t    f4C = obj->field4C;
                float            vol = static_cast<float>(obj->volumeByteC0) * 0.01f;
                dst->field18 = obj->GetState();
                dst->volume04 = vol;
                dst->pitch08 = pitch;
                dst->field00 = f4C;
                dst->field0C = f50;
                dst->field10 = f60;
                dst->flag14 = flag5;
            }
        }
        ++it;
    }
    return 1u;
}
