// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x878ec0 RecordArray878ec0::ConstructRange
// CI hash: 0x878ec0 ?ConstructRange@RecordArray878ec0@@QEAAXII@Z
// Adapted bodies: none
#include "RecordArray878ec0_878ec0.h"

// Builds a_count empty records in the raw storage from a_first on.
void RecordArray878ec0::ConstructRange(std::uint32_t a_first, std::uint32_t a_count)
{
    Record878ec0* record = data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (record) Record878ec0();
        ++record;
    }
}
