// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// WebSocketJob1463b30: GUESS(low) STANDIN; after the log texts its functions refer to
// JobBase1460280, TaskOwner1382d60, Callbacks1460280, CallbackEntry12f9cd0, CallbackList12f9660, SocketListener14630c0: GUESS(low) STANDIN
// Terminate, IsClaimed, Event_*, id, inner, mutex, lock, callbacks, lists, object, function, begin, end, cap, queueBegin, queueEnd, queueCap, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "HttpRequest1446a40.h"

// The second base of the job base; it hands a callback on.
class TaskOwner1382d60
{
public:
    virtual void Unk_00(void* a_callback);  // 00
    virtual ~TaskOwner1382d60();            // 01
};

// Something to call, or to release, with the object it belongs to.
struct CallbackEntry12f9cd0
{
    void* object;               // 00
    void (*function)(void*);    // 08
};

// A growing list of such entries behind a lock.
struct CallbackList12f9660
{
    CallbackList12f9660();   // callee at 0x12f9660, declared only
    ~CallbackList12f9660();  // callee at 0x12f9f20, declared only

    std::uint64_t         mutex[5];  // 00, a critical section
    CallbackEntry12f9cd0* begin;     // 28
    CallbackEntry12f9cd0* end;       // 30
    CallbackEntry12f9cd0* cap;       // 38
};
static_assert(offsetof(CallbackList12f9660, begin) == 0x28, "CallbackList12f9660::begin offset");
static_assert(sizeof(CallbackList12f9660) == 0x40, "CallbackList12f9660 size");

class Callbacks1460280
{
public:
    virtual void Unk_00();  // 00

    std::uint32_t       unk08;     // 08
    CallbackList12f9660 lists[2];  // 10
};
static_assert(sizeof(Callbacks1460280) == 0x90, "Callbacks1460280 size");

class JobBase1460280 : public Job1446a40, public TaskOwner1382d60
{
public:
    JobBase1460280();  // callee at 0x1460280, declared only
    ~JobBase1460280() override;

    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
    void Unk_06() override;                 // 06
    virtual void Unk_07();                  // 07
    virtual Callbacks1460280* Unk_08();     // 08, the address of callbacks
    virtual Callbacks1460280* Unk_09();     // 09, the address of callbacks

    void*            queueBegin;     // 020
    void*            queueEnd;       // 028
    void*            queueCap;       // 030
    void*            unk038;         // 038
    std::uint8_t     unk040[0xA0];   // 040
    void*            lock;         // 0E0
    Callbacks1460280 callbacks;    // 0E8
};
static_assert(offsetof(JobBase1460280, lock) == 0xE0, "JobBase1460280::lock offset");
static_assert(offsetof(JobBase1460280, callbacks) == 0xE8, "JobBase1460280::callbacks offset");
static_assert(sizeof(JobBase1460280) == 0x178, "JobBase1460280 size");

// The interface through which the connection reports to its job; laid out like Object130a2b0.
class SocketListener14630c0
{
public:
    SocketListener14630c0();
    virtual void Event_00() = 0;       // 00
    virtual void Event_01() = 0;       // 01
    virtual void Event_02() = 0;       // 02
    virtual void Event_03() = 0;       // 03
    virtual void Event_04() = 0;       // 04
    virtual bool IsClaimed() = 0;      // 05
    virtual ~SocketListener14630c0();  // 06
    virtual void Event_07();           // 07

    std::uint64_t     id;     // 08
    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(sizeof(SocketListener14630c0) == 0x28, "SocketListener14630c0 size");

// Only the two bases and the listener's slots; the job's own members start at 0x1A0.
class WebSocketJob1463b30 : public JobBase1460280, public SocketListener14630c0
{
public:
    WebSocketJob1463b30();
    ~WebSocketJob1463b30() override;

    void Event_00() override;
    void Event_01() override;
    void Event_02() override;
    void Event_03() override;
    // Terminates the job.
    void Event_04() override;  // compared: 0x1463b30
    bool IsClaimed() override;

    // Ends the connection; only the first call has an effect.
    void Terminate();  // callee at 0x146ced0, declared only
};
