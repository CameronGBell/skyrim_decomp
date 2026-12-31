// Source exposure: mixed (the pinned image listing and CrashLogger PDB names through Request1379810.h).
// Code origin: original reconstruction using the reply types and parsing flow of Request1379810.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: ReadReply follows Request1379810::Function1379810 (this project, CC0-1.0).
// 0x13799f0 Request13799f0::ReadReply
// CI hash: 0x13799f0 ?ReadReply@Request13799f0@@QEAA?AUOwnedResponse13796b0@@PEAUReply13796b0@@@Z
#include "Request13799f0.h"

// Keeps both status messages. A service error takes precedence over an error reading the reply.
OwnedResponse13796b0 Request13799f0::ReadReply(Reply13796b0* a_reply)
{
    const auto code10 = a_reply->code10;
    const auto code0C = a_reply->code0C;
    const auto* description = GetErrorText(code0C, code10);
    StatusEntry13796b0 entry(a_reply->GetView().Format(), code0C, code10);
    SetText1328a50(&entry.msg2, description);
    response->statuses.AddStatus(entry);
    auto error = MapError13796b0(a_reply->code0C, a_reply->code10, a_reply->unk1E30);
    FixedText13796b0 text;
    std::uint64_t parseError = 0;
    auto* target = body.object;
    Parse140abb0(HttpResponse_GetData(a_reply), target, &parseError, &text);
    if (!parseError) {
        Function13763c0(reinterpret_cast<Owner13763c0*>(response), std::move(body));
    }
    if (!error) {
        error = parseError;
    }
    if (!error) {
        response->errorCode = 0;
        auto* taken = response;
        response = nullptr;
        return OwnedResponse13796b0(reinterpret_cast<Response13796b0*>(taken), &ReleaseResponse13796b0);
    }
    SetResponseText(text.text);
    return BuildFailureResult(error);
}
