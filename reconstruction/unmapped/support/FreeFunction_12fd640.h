// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fd640, Worker_12fd640, Runner_12fd640, Xtime_12fd640, Duration_12fd640, TimePoint_12fd640, AddMs_12fd640, ToXtime_12fd640, SleepForMs_12fd640, _Xtime_get_ticks, _Thrd_sleep: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Xtime_12fd640
{
    std::int64_t sec;   // 00
    std::int32_t nsec;  // 08
};
static_assert(sizeof(Xtime_12fd640) == 0x10, "Xtime_12fd640 size");

extern "C" std::int64_t _Xtime_get_ticks();                      // callee at 0x15a6ede
extern "C" void         _Thrd_sleep(const Xtime_12fd640* a_xt);  // callee at 0x15a6ef0

struct Duration_12fd640
{
    explicit Duration_12fd640(const std::int64_t& a_rep) : rep(a_rep) {}

    std::int64_t rep;  // 00
};

struct TimePoint_12fd640
{
    explicit TimePoint_12fd640(const Duration_12fd640& a_dur) : dur(a_dur) {}

    static TimePoint_12fd640 Now()
    {
        return TimePoint_12fd640(Duration_12fd640(_Xtime_get_ticks()));
    }

    Duration_12fd640 dur;  // 00
};

class Worker_12fd640
{
public:
    virtual ~Worker_12fd640();  // 00
    virtual void Slot01();      // 08
    virtual void Start();       // 10
    virtual void Update();      // 18
    virtual void Slot04();      // 20
    virtual void Slot05();      // 28
    virtual bool IsDone();      // 30

    // Runs one worker iteration, invoking Start() once before the first Update().
    void Step()
    {
        if (!IsDone()) {
            if (!started10.load()) {
                Start();
                started10.store(true);
            }
            Update();
        }
    }

    std::uint64_t     unk08;      // 08
    std::atomic<bool> started10;  // 10
};
static_assert(offsetof(Worker_12fd640, started10) == 0x10, "Worker_12fd640::started10 offset");

struct Runner_12fd640
{
    std::uint8_t   unk00[0xB7B8];  // 0000
    std::int32_t   sleepMsB7B8;    // B7B8
    std::uint32_t  unkB7BC;        // B7BC
    Worker_12fd640 workerB7C0;     // B7C0
};
static_assert(offsetof(Runner_12fd640, sleepMsB7B8) == 0xB7B8, "Runner_12fd640::sleepMsB7B8 offset");
static_assert(offsetof(Runner_12fd640, workerB7C0) == 0xB7C0, "Runner_12fd640::workerB7C0 offset");

void Function12fd640(Runner_12fd640* a_self);  // compared: 0x12fd640
