// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bd020 CallbackDispatch_12bd020::Function12bd020
// Adapted bodies: none.
#include "CallbackDispatch_12bd020.h"

// Initializes a local record, logs its fields, looks up its status code, and invokes callback.
void CallbackDispatch_12bd020::Function12bd020()
{
    Record_12bd020 storage;
    Record_12bd020* const rec = storage.Init();
    Leaf_12bd020(rec->unk00, rec->unk10, rec->unk18);
    Log_12bd020(rec->unk00);
    const std::uint32_t code = Lookup_12bd020(rec->unk10);
    callback(code, rec->unk00, rec->unk08);
}
