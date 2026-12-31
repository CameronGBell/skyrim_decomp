// Source exposure: mixed (pinned image, community and sibling declarations through BSString_10d710.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x59d030 Obj59d030::Function59d030
// Adapted bodies: none
// CI hash: 0x59d030 ?Function59d030@Obj59d030@@SA_NV?$shared_ptr@UEntry59d030@@@std@@_N@Z
#include "Obj59d030.h"

// Queue a request for a ready entry. Otherwise dispatch an event and report whether
// the status is one of the two handled cases. The entry must be non-null.
// The empty event vector has eight-byte elements of unknown type.
bool Obj59d030::Function59d030(std::shared_ptr<Entry59d030> entry, bool flag)
{
    bool handled = false;
    int flags = 0;
    std::vector<std::uint64_t> data;
    auto* item = entry.get();
    if (item->status == 0) {
        const auto kind = item->kind;
        Function59ef30(item->callback, kind, Request59d030{item->name.c_str(), flag, 900, 507});
        return true;
    }
    switch (item->status) {
    case 2:
    case 23:
        handled = true;
        flags = -1;
    }
    Function15bb460(14, &data, flags);
    return handled;
}
