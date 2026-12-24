// Source exposure: mixed (public symbol names of the 2013 map; declarations of the included merged headers; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GASLoadVarsProto, GASLoadVarsProto::AddRequestHeader, GASLoadVarsProto::Send, GASLoadVarsProto::SendAndLoad: SYMBOLS(tesv-2013-map)
// GetLog_d0cfd0, ThisPtrError_d0dd80: SYMBOLS(tesv-2013-map); the numeric suffix is the address of the callee
// ScriptCall: STANDIN GUESS(low); the merged GASFnCall with the three callees that its header does not declare
// Functiond0a640, LoggerBase2d0a640: declared and labelled in the included header
// CheckThisPtr_d0c840, GetWarningLog, ObjectType, Object_LoadVars, Text_1a2d580, Text_1a2ed48: GUESS(low)
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GASFnCall_d0c7f0.h"
#include "../../thirdparty/scaleform/GFxLog_d816c0.h"
#include "FreeFunction_d0a640.h"

enum ObjectType : std::uint32_t
{
    Object_LoadVars = 27,
};

// The merged FreeFunction_d0c840.h, Objd0dd80.h and Ownerd0cfd0.h define the three callees for unnamed owners. Those
// declarations lack the call object they work on, two of ThisPtrError's parameters and the type of the returned log.
class ScriptCall : public GASFnCall
{
public:
    bool CheckThisPtr_d0c840(ObjectType a_type) const;  // callee at 0xd0c840, declared only
    void ThisPtrError_d0dd80(const char* a_className, const char* a_sourceFile = nullptr, int a_line = 0) const;  // callee at 0xd0dd80, declared only
    GFxLog* GetLog_d0cfd0() const;  // callee at 0xd0cfd0, declared only
};

// The part of a log that Functiond0a640 takes: the merged header has a type of its own for the second base of GFxLog.
inline LoggerBase2d0a640* GetWarningLog(GFxLog* a_log)
{
    return reinterpret_cast<LoggerBase2d0a640*>(static_cast<GFxLogBase<GFxLog>*>(a_log));
}

// Texts of the image; they are not reproduced.
extern const char Text_1a2d580[];  // 0x1a2d580
extern const char Text_1a2ed48[];  // 0x1a2ed48

class GASLoadVarsProto
{
public:
    static void AddRequestHeader(const ScriptCall& a_fn);  // compared: 0xd86a70
    static void Send(const ScriptCall& a_fn);              // at 0xd86e30
    static void SendAndLoad(const ScriptCall& a_fn);       // at 0xd86e90
};
