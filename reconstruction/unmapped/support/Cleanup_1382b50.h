// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CleanupRow1382b50, CleanupRow1393d70, CleanupRow1393de0, CleanupRow1428e80, CleanupRow1428ef0: GUESS(low) STANDIN; one row type for each function
// Cleanup, WideCleanup, RunAll, object, function, count, cleanups, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An object, the function that cleans it up and two more words.
struct WideCleanup
{
    ~WideCleanup()
    {
        if (function) {
            function(object);
        }
        object = nullptr;
    }

    void* object;                      // 00
    void (*function)(void* a_object);  // 08
    std::uint64_t unk10;               // 10
    std::uint64_t unk18;               // 18
};

// An object and the function that cleans it up.
struct Cleanup
{
    ~Cleanup()
    {
        if (function) {
            function(object);
        }
        object = nullptr;
    }

    void* object;                      // 00
    void (*function)(void* a_object);  // 08
};

class CleanupRow1382b50
{
public:
    void RunAll();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::size_t   count;        // 18
    Cleanup       cleanups[1];  // 20, count of them
};

class CleanupRow1393d70
{
public:
    void RunAll();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::size_t   count;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
    WideCleanup   cleanups[1];  // 30, count of them
};

class CleanupRow1393de0
{
public:
    void RunAll();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::size_t   count;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
    WideCleanup   cleanups[1];  // 30, count of them
};

class CleanupRow1428e80
{
public:
    void RunAll();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::size_t   count;        // 18
    Cleanup       cleanups[1];  // 20, count of them
};

class CleanupRow1428ef0
{
public:
    void RunAll();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::size_t   count;        // 18
    Cleanup       cleanups[1];  // 20, count of them
};
