// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1189220 Owner1189220::Unk_0A
// Adapted bodies: none.
// CI hash: 0x1189220 ?Unk_0A@Owner1189220@@UEAAXIHH@Z
#include "Owner1189220_1189220.h"

// Hands the handler this object's own data through its slot 08, then an entry picked by row and column through its slot 0A.
void Owner1189220::Unk_0A(std::uint32_t a_id, std::int32_t a_row, std::int32_t a_column)
{
    context->handler->Unk_08(a_id, 1, &unk78);
    context->handler->Unk_0A(a_id, 1, &context->entries[a_column + a_row * 2]);
}
