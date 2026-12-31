// Source exposure: mixed (the executable's run-time type information; community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132f5d0 Function132f5d0
// Adapted bodies: none.
#include "FreeFunction_132f5d0.h"

// Parses content IDs from an async response payload, invokes the matching request callback, and removes the request.
void Function132f5d0(void*, Payload_132f5d0 a_params)
{
    LogResponse_132f5d0(a_params.requestId, a_params.result, &a_params.info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_132f5d0(a_params.requestId)) {
        if (auto* const req = dynamic_cast<BSPlatform::BSAsyncRequest<Callback_132f5d0>*>(base)) {
            const BSPlatform::BNetResult code = LookupCode_132f5d0(a_params.result);
            IdArray_132f5d0 ids;
            if (static_cast<int>(code) == 0 && a_params.holder.data != nullptr) {
                const InlineArray_132f5d0& items = a_params.holder.data->items;
                const std::size_t count = items.count;
                const Item_132f5d0* item = items.Begin();
                const Item_132f5d0* const last = item + count;
                for (; item != last; ++item) {
                    if (item->status270 == 0) {
                        const std::uint64_t id = ParseId_132f5d0(item->text.Get());
                        if (id != 0) {
                            ids.Add(id);
                        }
                    }
                }
            }
            if (req->callback) {
                req->callback(code, a_params.requestId, ids);
            }
        }
        RemoveRequest_132f5d0(a_params.requestId);
    }
}
