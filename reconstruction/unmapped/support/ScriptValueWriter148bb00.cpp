// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, sibling names and 2013 map names, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x148bb00 ScriptValueWriter148bb00::WriteValue
// CI hash: 0x148bb00 ?WriteValue@ScriptValueWriter148bb00@@QEAAXAEBVSimpleValue@BoundScript@BSScript@@@Z
// Adapted bodies: none
#include "ScriptValueWriter148bb00.h"

// An object is written as its handle, a text as its length and its characters; other types are left out.
void ScriptValueWriter148bb00::WriteValue(const BSScript::BoundScript::SimpleValue& a_value)
{
    switch (a_value.GetType()) {
    case kObject148bb00: {
        VMHandle handle = vm->GetObjectHandlePolicy()->EmptyHandle();
        a_value.AsObjectHandle(handle);
        handles->WriteHandle(*storage, handle);
        break;
    }
    case kString148bb00: {
        BSFixedString text;
        a_value.AsString(text);
        BSStorage* const out = storage;
        const std::uint16_t length = static_cast<std::uint16_t>(std::strlen(text.value));
        if (out->WriteValue<std::uint16_t>(length) == BSStorageDefs::ErrorCode::kNone && length != 0) {
            out->Write(length, reinterpret_cast<const std::uint8_t*>(text.value));
        }
        break;
    }
    case kInt148bb00: {
        std::int32_t number = 0;
        a_value.AsInt(number);
        storage->WriteValue(number);
        break;
    }
    case kFloat148bb00: {
        float real = 0.0f;
        a_value.AsFloat(real);
        storage->WriteValue(real);
        break;
    }
    case kBool148bb00: {
        bool flag = false;
        a_value.AsBool(flag);
        storage->WriteValue<std::uint8_t>(flag ? 1 : 0);
        break;
    }
    default:
        break;
    }
}
