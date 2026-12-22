// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c1380 ActorMagicCaster::Func24_1405436E0
// Adapted bodies: none.
#include "ActorMagicCaster_5c1380.h"

// Saves caster fields and the sub48 block to a_buf, patching the recorded block size afterward.
void ActorMagicCaster::Func24_1405436E0(SaveGameBuf5c1380* a_buf)
{
    BaseSave5CD440(a_buf);
    a_buf->SaveData639F00(&fieldF0, 4, 4, 0);
    a_buf->SavePtr639B00(fieldE0, 0);
    a_buf->SaveData639F00(&fieldF8, 4, 4, 0);

    if (a_buf) {
        SaveBufWrapper5c1380 wrapper(a_buf);
        const std::uint32_t savedPos = a_buf->GetPos639C70();
        const std::uint32_t startOffset = a_buf->offset14;
        const bool flag = ((g_saveLoadGame5c1380->flags340 >> 2) & 1u) != 0u;
        sub48.SaveSub553030(&wrapper, flag);
        a_buf->PatchSize639DE0(a_buf->offset14 - startOffset, savedPos);
    }
}
