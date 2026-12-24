// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x12f0020 (unmapped/support/Notifier12f0020.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x1423af0 Notifier1423af0::Function1423af0
// CI hash: 0x1423af0 ?Function1423af0@Notifier1423af0@@UEAAX$$QEAVResult_1281140@@@Z
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// Adapted bodies: the compared body, the same as that of its twin 0x12f0020 (unmapped/support/Notifier12f0020.cpp)
#include "Notifier1423af0.h"

#include <utility>

// Moves the result out of the caller's object and gives it to the handler.
void Notifier1423af0::Function1423af0(Result_1281140&& a_result)
{
    Notify(std::move(a_result));
}
