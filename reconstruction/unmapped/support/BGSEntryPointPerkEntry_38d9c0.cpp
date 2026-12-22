// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x38d9c0 BGSEntryPointPerkEntry::AddLeveledList
// CI hash: 0x38d9c0 ?AddLeveledList@BGSEntryPointPerkEntry@@SAXPEAXIEPEAPEAUBGSEntryPointPerkEntryItem@@PEAUBGSEntryPointPerkEntryData@@@Z
// Adapted bodies: none.
#include "BGSEntryPointPerkEntry_38d9c0.h"

// Resolve a leveled list and add its eligible items to the recipient's inventory.
void BGSEntryPointPerkEntry::AddLeveledList(void* context, unsigned mode, unsigned char count,
                                           BGSEntryPointPerkEntryItem** args, BGSEntryPointPerkEntryData* data)
{
    if (mode != 1) {
        return;
    }
    if (BGSEntryPointPerkEntryArgCount != count) {
        return;
    }
    for (unsigned i = 0; i < count; ++i) {
        if (!args[i]) {
            return;
        }
    }
    if (data && data->ops->type(data) != 3) {
        return;
    }

// NOTE: The caller must supply a recipient and list data even when the checks above allow null.
    auto recipient = args[0];
    BGSEntryPointPerkEntryArray results;
    populate(&data->owner->list, context, &results);
    if (recipient->inventory()) {
        for (unsigned i = 0; i < results.size.count; ++i) {
            auto item = results.storage.records[i].item;
            if (item && item->ops->eligible(item)) {
                auto& record = results.storage.records[i];
                if (record.item) {
                    recipient->ops->add(recipient, record.item, nullptr, record.count, nullptr);
                }
            }
        }
    }
}
