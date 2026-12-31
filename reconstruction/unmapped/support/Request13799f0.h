// Source exposure: mixed (the pinned image listing and CrashLogger PDB names through Request1379810.h).
// Code origin: original reconstruction using the reply types and parsing flow of Request1379810.
// SPDX-License-Identifier: CC0-1.0
// Request13799f0, ReadReply, Unk00, Unk01, Unk02, Unk03, BuildFailureResult, GetErrorText, SetResponseText, unk08, response, unk21FD8, body, a_reply, a_error, a_code0C, a_code10, a_text, entry, error, parseError, text, target, taken, SetText1328a50, a_target: GUESS(low) STANDIN; inferred from the operations and layout
// HttpResponse_GetData: CRASHLOGGER_PDB(59818@2026.10.24); from Request1379810.h.
// code10, code0C, description: GUESS(low); values supplied to the status lookup.
// Adapted bodies: ReadReply follows Request1379810::Function1379810 (this project, CC0-1.0).
#pragma once

#include "Request1379810.h"

void SetText1328a50(FixedText13796b0* a_target, const char* a_text);  // callee at 0x1328a50

class Request13799f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual OwnedResponse13796b0 BuildFailureResult(std::uint64_t a_error);                  // 04
    virtual const char* GetErrorText(std::uint32_t a_code0C, std::uint32_t a_code10);        // 05
    virtual void SetResponseText(const char* a_text);                                          // 06

    OwnedResponse13796b0 ReadReply(Reply13796b0* a_reply);

    std::uint8_t unk08[0x21FC8];   // 08
    Response1379810* response;     // 21FD0
    std::uint64_t unk21FD8;        // 21FD8
    Handle13763c0 body;            // 21FE0
};
static_assert(offsetof(Request13799f0, response) == 0x21FD0, "response offset");
static_assert(offsetof(Request13799f0, body) == 0x21FE0, "body offset");
