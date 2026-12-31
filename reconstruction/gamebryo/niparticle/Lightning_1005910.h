// Source exposure: mixed (CrashLogger PDB names; community declarations, through NiStreamValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0x1005760 (reconstruction/gamebryo/nianimation/WordTriple1005760_1005760.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSProceduralGeometry: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged Lightning_1005c70.h
// Lightning_1005910: STANDIN GUESS(low); taken for the merged Lightning because both hold five numbers, a gap and the same flag bytes
// SaveBinary, LoadBinary, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk19, unk1A, a_stream: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

#include <cstddef>

namespace BSProceduralGeometry
{
    // The settings of one procedural lightning shape. The merged Lightning_1005c70.h has neither the two stream functions nor the last flag byte.
    class Lightning_1005910
    {
    public:
        void SaveBinary(NiStream& a_stream);  // compared: 0x1005910
        void LoadBinary(NiStream& a_stream);  // compared: 0x1005ac0

        float        unk00;  // 00
        float        unk04;  // 04
        float        unk08;  // 08
        float        unk0C;  // 0C
        float        unk10;  // 10
        float        unk14;  // 14; not stored in the file
        std::uint8_t unk18;  // 18
        std::uint8_t unk19;  // 19
        std::uint8_t unk1A;  // 1A
    };
    static_assert(offsetof(Lightning_1005910, unk18) == 0x18, "Lightning_1005910::unk18 offset");
    static_assert(offsetof(Lightning_1005910, unk1A) == 0x1A, "Lightning_1005910::unk1A offset");
}
