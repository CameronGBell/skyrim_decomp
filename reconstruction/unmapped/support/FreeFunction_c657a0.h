// Source exposure: mixed (pinned image, community and sibling declarations through hkDataWorldNative_c64120.h, CrashLogger names seen in merged stream units).
// Code origin: original reconstruction from the pinned image following the call sites in bshavok/hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// NativeVariant, hkDataWorldNative, hkDataObjectNative, hkBool: from hkDataWorldNative_c64120.h and its includes, labelled there
// ClassInfo_c657a0, WarningStream_c657a0, ErrorSink_c657a0, Registry_c657a0, Writer_c657a0: GUESS(low) STANDIN
// GetName, HasVtable, Find, Report, writer, g_error_c657a0, g_file1a18a50, kWarning, kBufferSize, kWarningId, kLine, buffer, stream: GUESS(low)
// ResolveNative, a_class, a_address, a_vtables, a_classes, item, actual, g_text1a189e0, g_text1a18a1c, g_text1a18a28: GUESS(low)
#pragma once

#include "../../bshavok/hkDataWorldNative_c64120.h"

class ClassInfo_c657a0
{
public:
    const char* GetName() const;  // callee at 0xab16c0
    hkBool HasVtable() const;     // callee at 0xab1cd0
};

template <class Key>
class Registry_c657a0
{
public:
    virtual ~Registry_c657a0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual const ClassInfo_c657a0* Find(Key) const;
};

class Writer_c657a0;

class WarningStream_c657a0 : public hkReferencedObject
{
public:
    WarningStream_c657a0(void*, int);  // callee at 0xaa6e90
    ~WarningStream_c657a0() override;  // callee at 0xaaeed0
    WarningStream_c657a0& operator<<(const char*);  // callee at 0xaaf000
    WarningStream_c657a0& operator<<(const void*);  // callee at 0xaaef40

    Writer_c657a0* writer;  // 10
};

class ErrorSink_c657a0
{
public:
    virtual ~ErrorSink_c657a0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Report(int, int, const char*, const char*, int);
};

constexpr int kWarning = 1;
constexpr int kBufferSize = 512;
extern ErrorSink_c657a0* g_error_c657a0;  // data at 0x325a898
extern const char g_file1a18a50[];
extern const char g_text1a189e0[];
extern const char g_text1a18a1c[];
extern const char g_text1a18a28[];

NativeVariant ResolveNative(const ClassInfo_c657a0* a_class, const void* a_address,
    const Registry_c657a0<const void*>* a_vtables, const Registry_c657a0<const char*>* a_classes);
