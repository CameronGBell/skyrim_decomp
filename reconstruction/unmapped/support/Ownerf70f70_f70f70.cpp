// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf70e90 (unmapped/support/Ownerf70e90_f70e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xf70f70 Ownerf70f70::Functionf70f70
// CI hash: 0xf70f70 ?Functionf70f70@Ownerf70f70@@QEAAXPEBEHH@Z
// Adapted bodies: none.
#include "Ownerf70f70_f70f70.h"

// guess: sets the data pointer, the count, the index and the table entry at the index; with no data or no count, clears these members instead
void Ownerf70f70::Functionf70f70(const std::uint8_t* a_data, std::int32_t a_count, std::int32_t a_index)
{
    if (a_data == nullptr || a_count == 0) {
        unk14 = 0;
        unk38 = nullptr;
        unk20 = 0;
        unk26 = 0;
        return;
    }
    unk38 = a_data;
    unk14 = static_cast<std::uint16_t>(a_count);
    unk20 = a_index;
    unk26 = g_table331eb80[a_index];
}
