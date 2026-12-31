// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptArrayMembers, Resize, AssignValue, ParseIndex, env, name, value, flags, elements, size, capacity, explicitLength, kLengthName, index, length, text, cursor, storage: STANDIN GUESS(low); length resizes the array, while numeric names address individual elements.
// GASObject, GASString, GASValue, GASPropFlags, GASEnvironment: from thirdparty/scaleform/GASValue.h, labelled there.
#pragma once

#include "../../thirdparty/scaleform/GASValue.h"

int ParseIndex(const char* text);  // callee at 0x15a98be
void AssignValue(GASValue* destination, const GASValue& value);  // callee at 0xd0be80

class ScriptArrayMembers : public GASObject
{
public:
    bool SetMember(GASEnvironment* env, const GASString& name, const GASValue& value, const GASPropFlags& flags) override;
    void Resize(int size);  // callee at 0xd6d6a0

    std::uint64_t unk68;  // 68
    GASValue** elements;  // 70
    std::size_t size;     // 78
    std::size_t capacity; // 80
    std::uint64_t unk88;  // 88
    unsigned unk90;       // 90
    bool explicitLength;  // 94
};
