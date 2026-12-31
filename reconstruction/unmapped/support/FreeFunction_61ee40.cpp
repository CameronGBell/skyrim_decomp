// Source exposure: mixed (the pinned image listing; sibling and FO4 PDB names through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x61ee40 Function61ee40
// Adapted bodies: none.
#include "FreeFunction_61ee40.h"

// Reads and verifies the save header from a_self, parses into a_info, and records version metadata.
void Function61ee40(File_61ee40* a_self, SaveInfo_61ee40* a_info)
{
    AutoMemContext memCtx(0x5Bu);
    LoadBuf_61ee40 buf;
    if (buf.LoadHeader(a_self)) {
        buf.Parse_61efe0(a_info);
        if (a_info->version30 >= 7) {
            std::int32_t val = a_self->val58;
            if (val == -1) {
                val = a_self->val170;
            }
            a_info->val4C = val;
        }
        a_self->shortBC8 = a_info->GetShort_6148f0();
        if (a_info->GetShort_6148f0() == 0u) {
            a_self->flagBCA = 1u;
        }
    }
}
