// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x17e460 BSTArray::Function17e460
// CI hash: 0x17e460 ?Function17e460@BSTArray@@QEAAXII@Z
// Adapted bodies: none
#include "BSTArray_17e460.h"

// Default-constructs a_number elements starting at a_first.
void BSTArray::Function17e460(std::uint32_t a_first, std::uint32_t a_number)
{
    DataItem* item = static_cast<DataItem*>(GetElements()) + a_first;
    for (std::uint32_t i = 0; i < a_number; ++i) {
        new (item) DataItem();
        ++item;
    }
}
