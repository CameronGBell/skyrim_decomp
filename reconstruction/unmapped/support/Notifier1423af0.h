// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x12f0020 (unmapped/support/Notifier12f0020.cpp)
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// Result_1281140: GUESS(low) STANDIN; declared in the included header
// Handler1423af0, Notifier1423af0, Notify, OnResult_1423be0, Function1423af0, handler: GUESS(low) STANDIN; the original classes are not identified
#pragma once

#include <cstddef>

#include "Notifier12f00b0.h"

// The object that waits for the result. Its layout is not needed here.
class Handler1423af0
{
public:
    void OnResult_1423be0(const Result_1281140& a_result);  // callee at 0x1423be0
};

// Passes a result on to the handler it was made for.
class Notifier1423af0
{
public:
    virtual ~Notifier1423af0();                             // 00
    virtual void Function1423af0(Result_1281140&& a_result);  // 01, compared: 0x1423af0

    // Takes over the result, so that it is released as soon as the handler is done with it.
    void Notify(Result_1281140 a_result)
    {
        handler->OnResult_1423be0(a_result);
    }

    Handler1423af0* handler;  // 08
};
static_assert(offsetof(Notifier1423af0, handler) == 0x08, "Notifier1423af0::handler offset");
