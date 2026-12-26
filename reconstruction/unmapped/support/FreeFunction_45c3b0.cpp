// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction from the pinned image listing; byte-swapping uses bscore/ByteOrder.h.
// Adapted bodies: none.
// 0x45c3b0 Function45c3b0
#include "FreeFunction_45c3b0.h"

// Reads a_count package subrecord entries from a_file into a_array and skips any trailing duplicate subrecords.
void Function45c3b0(EntryArray_45c3b0* a_array, File_45c3b0* a_file, std::uint32_t a_count)
{
    if (a_array->size <= a_count) {
        Resize_45d540(a_array, a_count);
    }

    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint32_t type = a_file->GetCurrentSubRecordType();
        if (type == 0x55434B50u) {
            std::uint32_t value = 0;
            a_file->ReadValue(value);
            a_file->SeekNextSubrecord();
            a_array->data[i].kind = static_cast<std::int8_t>(value);
        } else if (type == 0x32434B50u) {
            std::uint8_t value = 0;
            a_file->ReadValue(value);
            a_file->SeekNextSubrecord();
            a_array->data[i].kind = static_cast<std::int8_t>(value);
        } else {
            a_array->data[i].kind = -1;
        }
    }

    for (std::uint32_t type = a_file->GetCurrentSubRecordType();
         type == 0x55434B50u || type == 0x32434B50u;
         type = a_file->GetCurrentSubRecordType()) {
        a_file->SeekNextSubrecord();
    }
}
