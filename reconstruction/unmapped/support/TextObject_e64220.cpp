// Source exposure: mixed (this project's unit for 0xe64100; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe64220 TextObject_e64220::`scalar deleting destructor'
// CI hash: 0xe64220 ??_GTextObject_e64220@@UEAAPEAXI@Z
// 0xe63af0 TextObject_e64220::TextObject_e64220
// CI hash: 0xe63af0 ??0TextObject_e64220@@QEAA@MM_N0@Z
#include "TextObject_e64220.h"

// Starts with nothing held and unk10 and unk14 at one, and keeps the two numbers and two flags given.
TextObject_e64220::TextObject_e64220(float a_unk08, float a_unk0C, bool a_unk18, bool a_unk1C) :
    sub50(nullptr, 0, 0)
{
    unk08 = a_unk08;
    unk0C = a_unk0C;
    unk10 = 1.0f;
    unk14 = 1.0f;
    unk18 = a_unk18;
    unk19 = false;
    unk1A = false;
    unk1B = false;
    unk1C = a_unk1C;
    unk1D = false;
    std::memset(&value98, 0, sizeof(value98));
    unkA8 = 0;
    unkB0 = nullptr;
    unkB8 = nullptr;
    unkC0 = 0;
}
