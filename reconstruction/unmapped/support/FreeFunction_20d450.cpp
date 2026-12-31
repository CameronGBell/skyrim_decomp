// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h and bscore/ByteOrder.h, sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing using bscore/AutoMemContext.h and bscore/ByteOrder.h.
// SPDX-License-Identifier: CC0-1.0
// 0x20d450 Function20d450
// Adapted bodies: none.
#include "FreeFunction_20d450.h"

// Loads a localized string entry or inline subrecord text from a_file into a_out.
void Function20d450(FixedStr_20d450* a_out, File_20d450* a_file)
{
    AutoMemContext context(0x64);

    if (a_file->IsLocalized()) {
        std::uint32_t stringId;
        a_file->ReadBytes_1cdd10(&stringId, sizeof(stringId));
        if (a_file->byteSwap2E9 != 0) {
            ByteOrder::Swap(stringId);
        }

        if (stringId == 0u) {
            *a_out = *GetEmptyString_17eed0();
        } else {
            FixedStr_20d450 fileName(a_file->name58);
            LookupLocalizedString_20d450(a_out, fileName, stringId);
        }
    } else {
        std::uint32_t length = a_file->subrecordSize2A0;
        if (length != 0u) {
            ScrapBuffer_20d450 buffer(length, 8u);
            char*              text = buffer.data;
            a_file->ReadData_1cdf30(text);
            a_out->SetFromString_eb1430(text, false);
        }
    }
}
