// Source exposure: mixed (the pinned image listing and RTTI, merged loader declarations, community, CrashLogger, public sibling and symbol names through project headers).
// Code origin: original loader body from the pinned image listing, layout after CompiledScriptLoader_14a50a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::CompiledScriptLoader_14a42c0: EXE_RTTI STANDIN; the layout follows CompiledScriptLoader14a4130.h and CompiledScriptLoader_14a50a0.h
// Store14a42c0, Strings14a42c0, Object14a42c0, Logger14a42c0, ScriptName14a42c0, Load, Open, Close, GetFileName, Read, Reset, GetThreadFatalCount, Clone, Slot02, ReadHeader, OpenScript, ReadStrings, ReadDebugInfo, ReadObjects, ReadUserFlags, Format14a42c0, MissingStore14a42c0, OpenFailed14a42c0, ReadFailed14a42c0: GUESS(low); after the corresponding loader and logger functions
// errorHandler, scriptStore, stringTable, a_name, a_object, data, size, count, context, errors, fatal, loaded, message, kScriptContext, kMessageSize: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSStorage.h"
#include "bscore/BSFixedStringCS_14dd760.h"
#include "bsscript/ErrorLogger_149a140.h"

extern const char MissingStore14a42c0[];  // data at 0x1b25d58
extern const char OpenFailed14a42c0[];    // data at 0x1b25d80
extern const char ReadFailed14a42c0[];    // data at 0x1b25ee0
int Format14a42c0(char*, std::size_t, const char*, ...);  // callee at 0x118990

namespace BSScript
{
class Store14a42c0 : public BSStorage
{
public:
    virtual bool Open(const char*) = 0;               // 06
    virtual void Close() = 0;                         // 07
    virtual const char* const& GetFileName() = 0;     // 08
};

struct Strings14a42c0
{
    bool Read(Store14a42c0*, bool);  // callee at 0x14aa500
    void Reset();                    // callee at 0x14aa8c0

    void* data;            // 00
    std::uint64_t size;    // 08
    std::uint32_t count;   // 10
};

class Object14a42c0
{
public:
    void Reset();  // callee at 0x14db7c0
};

class Logger14a42c0 : public ErrorLogger
{
public:
    std::uint32_t GetThreadFatalCount() const;  // callee at 0x149a1f0
};

class ScriptName14a42c0 : public BSFixedString
{
public:
    // Give a missing name the empty interned string.
    ScriptName14a42c0(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            Copy(BSFixedStringCS::QClassType());
        }
    }
};

class CompiledScriptLoader_14a42c0
{
public:
    virtual ~CompiledScriptLoader_14a42c0();
    virtual CompiledScriptLoader_14a42c0* Clone() const;
    virtual void Slot02();
    virtual bool Load(const char* a_name, Object14a42c0& a_object);

    // Open the script or explain why it cannot be read.
    bool OpenScript(const char* a_name)
    {
        constexpr std::size_t kMessageSize = 1024;
        char message[kMessageSize];
        if (!scriptStore) {
            Format14a42c0(message, sizeof(message), MissingStore14a42c0, a_name);
            errorHandler->PostError(message, ErrorLogger::Severity::kFatal);
            return false;
        }
        if (!scriptStore->Open(a_name)) {
            Format14a42c0(message, sizeof(message), OpenFailed14a42c0, a_name);
            errorHandler->PostError(message, ErrorLogger::Severity::kFatal);
            return false;
        }
        return true;
    }

    // Report a failed string table read against the open file.
    bool ReadStrings()
    {
        if (!stringTable.Read(scriptStore, false)) {
            errorHandler->PostErrorAt(scriptStore->GetFileName(), ReadFailed14a42c0, ErrorLogger::Severity::kError);
            return false;
        }
        return true;
    }

    bool ReadHeader(Object14a42c0&);   // callee at 0x14a4620
    bool ReadDebugInfo(Object14a42c0&);  // callee at 0x14a4970
    bool ReadUserFlags(Object14a42c0&);  // callee at 0x14a50a0
    bool ReadObjects(Object14a42c0&, const BSFixedString&);  // callee at 0x14a5220

    Logger14a42c0* errorHandler;  // 08
    Store14a42c0* scriptStore;    // 10
    Strings14a42c0 stringTable;   // 18
};
}
