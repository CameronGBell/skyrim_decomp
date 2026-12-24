// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job1446a40: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::Job there, for the function in slot 5 (0x12fc360)
// HttpRequest1446a40, HttpRequestBase1475fb0, Session1446a40: GUESS(low) STANDIN
// Object130a2b0: declared and labelled in the included Object130a2b0.h
// owner, running, claimed, session, releaseSession, status, handle, closing, inProgress, lastError, buffer0078, buffer1038, Unk_*, unk*: GUESS(low); handle, closing, inProgress and lastError are named as in the merged unit FreeFunction_1446a90
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer13434a0.h"
#include "Buffer1343500.h"
#include "Object130a2b0.h"

struct Session1446a40;

// A unit of work that one owner claims and runs. The signatures of the Unk_ slots are not known.
class Job1446a40
{
public:
    virtual ~Job1446a40() {}  // 00
    virtual void Unk_01();    // 01
    virtual void Unk_02();    // 02
    virtual void Unk_03();    // 03
    virtual void Unk_04();    // 04
    virtual void Unk_05();    // 05
    virtual void Unk_06() = 0;  // 06

    std::uint64_t owner;    // 08
    std::uint8_t  running;  // 10
    std::uint8_t  claimed;  // 11
};
static_assert(sizeof(Job1446a40) == 0x18, "Job1446a40 size");

// A request that runs as a job and holds a counted session.
class HttpRequestBase1475fb0 : public Job1446a40, public Object130a2b0
{
public:
    HttpRequestBase1475fb0();
    ~HttpRequestBase1475fb0() override;  // callee at 0x1475fb0, declared only

    void Unk_02() override;      // 02
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
    void Unk_06() override;      // 06
    void Unk00() override;       // slot 00 of Object130a2b0
    void Unk01() override;       // slot 01 of Object130a2b0
    virtual void Unk_07() = 0;   // 07
    virtual void Unk_08() = 0;   // 08
    virtual void Unk_09() = 0;   // 09
    virtual void Unk_0A() = 0;   // 0A

    Session1446a40* session;                          // 40
    void          (*releaseSession)(Session1446a40*);  // 48
    void*           unk50;                            // 50
    std::int32_t    status;                           // 58
    std::uint8_t    unk5C;                            // 5C
    std::uint32_t   unk60;                            // 60
};
static_assert(offsetof(HttpRequestBase1475fb0, session) == 0x40, "HttpRequestBase1475fb0::session offset");
static_assert(sizeof(HttpRequestBase1475fb0) == 0x68, "HttpRequestBase1475fb0 size");

// The request object that owns a WinHTTP handle and two growing buffers, each followed by its first storage.
class HttpRequest1446a40 : public HttpRequestBase1475fb0
{
public:
    HttpRequest1446a40();
    ~HttpRequest1446a40() override = default;  // compared: 0x1446a40, its deleting destructor

    void Unk_07() override;  // 07
    void Unk_08() override;  // 08
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A

    void*          handle;           // 0068
    char           closing;          // 0070
    std::uint8_t   unk0071;          // 0071
    char           inProgress;       // 0072
    std::uint8_t   unk0073;          // 0073
    std::uint32_t  lastError;        // 0074
    Buffer13434a0  buffer0078;       // 0078
    std::uint8_t   unk0098[0xFA0];   // 0098
    Buffer1343500  buffer1038;       // 1038
    std::uint8_t   unk1058[0x1FA0];  // 1058
    std::uint64_t  unk2FF8;          // 2FF8
    std::int32_t   unk3000;          // 3000
};
static_assert(offsetof(HttpRequest1446a40, buffer0078) == 0x78, "HttpRequest1446a40::buffer0078 offset");
static_assert(offsetof(HttpRequest1446a40, buffer1038) == 0x1038, "HttpRequest1446a40::buffer1038 offset");
static_assert(offsetof(HttpRequest1446a40, unk2FF8) == 0x2FF8, "HttpRequest1446a40::unk2FF8 offset");
static_assert(sizeof(HttpRequest1446a40) == 0x3008, "HttpRequest1446a40 size");
