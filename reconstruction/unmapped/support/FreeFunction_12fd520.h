// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12fd520, Worker_12fd520, Runner_12fd520, Xtime_12fd520, Duration_12fd520, TimePoint_12fd520, AddMs_12fd520, ToXtime_12fd520, SleepForMs_12fd520, _Xtime_get_ticks, _Thrd_sleep: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Xtime_12fd520
{
    std::int64_t sec;   // 00
    std::int32_t nsec;  // 08
};
static_assert(sizeof(Xtime_12fd520) == 0x10, "Xtime_12fd520 size");

extern "C" std::int64_t _Xtime_get_ticks();                      // compared callee: 0x15a6ede
extern "C" void         _Thrd_sleep(const Xtime_12fd520* a_xt);  // compared callee: 0x15a6ef0

struct Duration_12fd520
{
    explicit Duration_12fd520(const std::int64_t& a_rep) : rep(a_rep) {}

    std::int64_t rep;  // 00
};
static_assert(sizeof(Duration_12fd520) == 0x08, "Duration_12fd520 size");

struct TimePoint_12fd520
{
    explicit TimePoint_12fd520(const Duration_12fd520& a_dur) : dur(a_dur) {}

    // Returns the current system clock timestamp in 100-nanosecond ticks.
    static TimePoint_12fd520 Now()
    {
        return TimePoint_12fd520(Duration_12fd520(_Xtime_get_ticks()));
    }

    Duration_12fd520 dur;  // 00
};
static_assert(sizeof(TimePoint_12fd520) == 0x08, "TimePoint_12fd520 size");

class Worker_12fd520
{
public:
    virtual ~Worker_12fd520();  // 00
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
static_assert(offsetof(Worker_12fd520, started10) == 0x10, "Worker_12fd520::started10 offset");

struct Runner_12fd520
{
    std::uint8_t   gap00[0xB7B8];    // 0000
    std::int32_t   sleepMsB7B8;      // B7B8
    std::uint8_t   gapB7BC[0x206C];  // B7BC
    Worker_12fd520 workerD828;       // D828
};
static_assert(offsetof(Runner_12fd520, sleepMsB7B8) == 0xB7B8, "Runner_12fd520::sleepMsB7B8 offset");
static_assert(offsetof(Runner_12fd520, workerD828) == 0xD828, "Runner_12fd520::workerD828 offset");

// Repeatedly starts and updates the embedded worker, sleeping between ticks until it reports completion.
void Function12fd520(Runner_12fd520* a_self);  // compared: 0x12fd520
