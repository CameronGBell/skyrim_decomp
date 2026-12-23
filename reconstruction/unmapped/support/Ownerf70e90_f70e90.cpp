// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf70e90 Ownerf70e90::Functionf70e90
// CI hash: 0xf70e90 ?Functionf70e90@Ownerf70e90@@QEAAXPEBEHH@Z
// Adapted bodies: none.
#include "Ownerf70e90_f70e90.h"

// guess: sets the data pointer, the count, the index and the table entry at the index; with no data or no count, clears these members instead
void Ownerf70e90::Functionf70e90(const std::uint8_t* a_data, std::int32_t a_count, std::int32_t a_index)
{
    if (a_data == nullptr || a_count == 0) {
        unk12 = 0;
        unk30 = nullptr;
        unk1C = 0;
        unk25 = 0;
        return;
    }
    unk30 = a_data;
    unk12 = static_cast<std::uint16_t>(a_count);
    unk1C = a_index;
    unk25 = g_table331eb86[a_index];
}
