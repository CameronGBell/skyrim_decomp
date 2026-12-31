// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x600c30
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the members of the merged skyrim_shared/pathfinding/BSPathingLocation.h
// BSPathingLocation::unk0C, BSPathingLocation::unk2C, Object11f7420, Object11f7420::Object11f7420, Object11f7420::unk00, Object11f7420::object08, Object11f7420::location10, Object11f7420::location40, Object11f7420::array70: GUESS(low); the class is not identified
// Holder461720, Holder461720::Holder461720, Holder461720::ptr, ArrayStorage11f7420, ArrayStorage11f7420::data, ArrayStorage11f7420::capacity, ArrayStorage11f7420::unk0C, ArrayCount11f7420, ArrayCount11f7420::size, ArrayCount11f7420::unk04, Array11f7420, Array11f7420::storage, Array11f7420::count: GUESS(low) STANDIN; members built and destroyed out of line
#pragma once

#include <cstddef>
#include <cstdint>

class Holder461720
{
public:
    Holder461720() : ptr(nullptr) {}
    ~Holder461720();  // unwind callee at 0x461720

    void* ptr;  // 00
};

class BSPathingLocation
{
public:
    BSPathingLocation();   // compared callee: 0x11b65c0
    ~BSPathingLocation();  // unwind callee at 0x11b6ab0

    float         location[3];       // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class ArrayStorage11f7420
{
public:
    ArrayStorage11f7420();   // compared callee: 0xce0cb0
    ~ArrayStorage11f7420();  // unwind callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class ArrayCount11f7420
{
public:
    ArrayCount11f7420();   // compared callee: 0xce0970
    ~ArrayCount11f7420();  // compared callee: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct Array11f7420
{
    ArrayStorage11f7420 storage;  // 00
    ArrayCount11f7420   count;    // 10
};
static_assert(sizeof(Array11f7420) == 0x18, "Array11f7420 size");

class Object11f7420
{
public:
    Object11f7420();  // compared: 0x11f7420

    std::uint64_t     unk00;       // 00
    Holder461720      object08;    // 08
    BSPathingLocation location10;  // 10
    BSPathingLocation location40;  // 40
    Array11f7420      array70;     // 70
};
static_assert(offsetof(Object11f7420, location10) == 0x10, "Object11f7420::location10 offset");
static_assert(offsetof(Object11f7420, array70) == 0x70, "Object11f7420::array70 offset");
