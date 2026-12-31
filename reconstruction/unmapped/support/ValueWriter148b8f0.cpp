// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148b8f0 ValueWriter148b8f0::WriteNamed
// CI hash: 0x148b8f0 ?WriteNamed@ValueWriter148b8f0@@QEAAIPEBDPEBUValue_148b670@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// out, elements: GUESS(low)
#include "ValueWriter148b8f0.h"

std::uint32_t ValueWriter148b8f0::WriteNamed(const char* a_name, const Value_148b670* a_value)
{
    BSStorage* const out = storage;
    WriteText(out, FixedString_148b670(a_name));
    storage->WriteValue<std::uint8_t>(static_cast<std::uint8_t>(a_value->typeBits));
    storage->WriteValue<std::uint8_t>(static_cast<std::uint8_t>(a_value->typeBits >> 16));

    switch (a_value->GetType()) {
    case kObjectArray:
    case kStringArray:
    case kIntArray:
    case kFloatArray:
    case kBoolArray: {
        BSScrapArray<Value_148b670> elements;
        ExtractArray(a_value, elements);
        storage->WriteValue<std::uint32_t>(elements.size());
        for (std::uint32_t i = 0; i < elements.size(); ++i) {
            WriteValue(&elements[i]);
        }
        break;
    }
    default:
        WriteValue(a_value);
        break;
    }
    return 1;  // the merged Function148b670 always gives 1 back too
}
