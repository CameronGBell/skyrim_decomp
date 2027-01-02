// Source exposure: mixed (the pinned image listing; unmapped/support/RequestJob_137af60.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1343350 UploadJob_1343350::UploadJob_1343350
// CI hash: 0x1343350 ??0UploadJob_1343350@@QEAA@$$QEAV?$UniquePtr@VRequest137af60@@@bnet@@PEBX_KAEBVCallbackQueues@@@Z
// Adapted bodies: none.
#include "UploadJob_1343350.h"

#include <utility>

// guess: starts in the first state. Both lists are empty.
UploadJob_1343350::UploadJob_1343350(bnet::UniquePtr<Request137af60>&& a_request, const void* a_data, std::uint64_t a_unk188, const CallbackQueues& a_queues) :
    RequestJob13dcf70(std::move(a_request), a_data, a_unk188, a_queues), state(), unk3190(0), unk3198(0), unk31A0(false), unk31A1(false), unk31A2(false)
{
}
