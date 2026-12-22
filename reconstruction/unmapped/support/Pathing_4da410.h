// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Pathing: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140476060, PathList4da410, PathTarget4da410, LocalFunctor4da410, Functionce0c10, Function310820, Function2c31f0, count10, array18, formType1A, list08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathList4da410
{
    std::uint8_t unk00[0x10];
    std::uint32_t count10;
    std::uint8_t unk14[0x04];
    std::uint8_t array18[0x08];
};
static_assert(offsetof(PathList4da410, count10) == 0x10, "PathList4da410::count10 offset");
static_assert(offsetof(PathList4da410, array18) == 0x18, "PathList4da410::array18 offset");

class LocalFunctor4da410
{
public:
    explicit LocalFunctor4da410(PathList4da410* a_list)
        : list08(a_list)
    {
    }

    virtual ~LocalFunctor4da410()
    {
    }

    PathList4da410* list08;
};
static_assert(offsetof(LocalFunctor4da410, list08) == 0x08, "LocalFunctor4da410::list08 offset");

void Functionce0c10(void* a_array, LocalFunctor4da410* a_functor, std::uint32_t a_currentCount, std::uint32_t a_newCount, std::uint32_t a_elemSize);

struct PathTarget4da410
{
    PathTarget4da410* Function310820();
    std::uint64_t Function2c31f0(void* a_arg2, float a_float, PathList4da410* a_list);

    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(PathTarget4da410, formType1A) == 0x1A, "PathTarget4da410::formType1A offset");

class Pathing
{
public:
    std::uint64_t sub_140476060(PathTarget4da410* a_target, void* a_arg2, float a_float, PathList4da410* a_list);
};
