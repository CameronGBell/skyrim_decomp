// Source exposure: mixed (the pinned listing and declarations from included project headers, with their community and sibling attributions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1446f80 RequestError1446f80::OnFailure
// CI hash: 0x1446f80 ?OnFailure@RequestError1446f80@@QEAAXAEBUEvent1446f80@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
#include "RequestError1446f80.h"

// For an eligible error, retry if possible and return even if the lookup fails.
// Report other failures and close on the first nonzero error.
void RequestError1446f80::OnFailure(const Event1446f80& event)
{
    if (event.operation == 5 && (event.error == 12004 || event.error == 12015 ||
        event.error == 12029 || event.error == 12030 || event.error == 12032) && !retried) {
        if (auto retry = GetRetry()) {
            Retry(retry);
        }
        return;
    }
    Text1446f80<288> message;
    message.Format(errorFormat1446f80, Text1446f80<256>(reporter->GetDescription().Get()).Data());
    auto* const output = reporter;
    output->Report(message.Data());
    const auto error = event.error;
    if (!lastError && error) {
        lastError = error;
        Close();
    }
}
