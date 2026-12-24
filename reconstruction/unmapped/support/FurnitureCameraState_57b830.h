// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FurnitureCameraState: CRASHLOGGER_PDB(59818@2026.10.24); PDB attributes 0x57b830 to FurnitureCameraState::Begin, whereas the body is a deleting destructor
// FurnitureMovieVTag, FurnitureMovieVTable, FurnitureMovieMid, FurnitureMovieVTableMid, FurnitureMovieView, FurnitureSingletonVTag, FurnitureSingletonVTable, FurnitureSingletonObj, FurnitureHeapVTag, FurnitureHeapVTable, FurnitureScaleformHeap, FurnitureMenuBase, FurnitureRefCountBase, FurnitureScaleformSub, CleanupFurnitureMenu, IsAvailable, Invoke, ClearHook, Free, DestroyImpl, g_furnitureAvailName, g_furnitureInvokeName, g_furnitureSingleton, g_furnitureGlobalHeap, movie10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_furnitureAvailName[];   // 0x18ef430
extern const char g_furnitureInvokeName[];  // 0x18ef440

void CleanupFurnitureMenu();  // 0x57c860

template <std::size_t N>
struct FurnitureMovieVTag
{
};

template <std::size_t N>
class FurnitureMovieVTable : public FurnitureMovieVTable<N - 1>
{
public:
    virtual void UnkSlot(FurnitureMovieVTag<N>);
};

template <>
class FurnitureMovieVTable<0>
{
public:
    virtual ~FurnitureMovieVTable();  // 00 (slot 0)
};

class FurnitureMovieMid : public FurnitureMovieVTable<9>
{
public:
    virtual bool IsAvailable(const char* a_path);  // 50 (slot 10)
};

template <std::size_t N>
class FurnitureMovieVTableMid : public FurnitureMovieVTableMid<N - 1>
{
public:
    virtual void UnkMidSlot(FurnitureMovieVTag<N>);
};

template <>
class FurnitureMovieVTableMid<0> : public FurnitureMovieMid
{
};

class FurnitureMovieView : public FurnitureMovieVTableMid<12>
{
public:
    virtual void Invoke(const char* a_name, void* a_res, void* a_args, std::uint32_t a_count);  // B8 (slot 23)
};

template <std::size_t N>
struct FurnitureSingletonVTag
{
};

template <std::size_t N>
class FurnitureSingletonVTable : public FurnitureSingletonVTable<N - 1>
{
public:
    virtual void UnkSlot(FurnitureSingletonVTag<N>);
};

template <>
class FurnitureSingletonVTable<0>
{
public:
    virtual ~FurnitureSingletonVTable();  // 00 (slot 0)
};

class FurnitureSingletonObj : public FurnitureSingletonVTable<68>
{
public:
    virtual void ClearHook();  // 228 (slot 69)
};

extern FurnitureSingletonObj* g_furnitureSingleton;  // 0x3204d18

template <std::size_t N>
struct FurnitureHeapVTag
{
};

template <std::size_t N>
class FurnitureHeapVTable : public FurnitureHeapVTable<N - 1>
{
public:
    virtual void UnkSlot(FurnitureHeapVTag<N>);
};

template <>
class FurnitureHeapVTable<0>
{
public:
    virtual ~FurnitureHeapVTable();  // 00 (slot 0)
};

class FurnitureScaleformHeap : public FurnitureHeapVTable<11>
{
public:
    virtual void Free(void* a_ptr);  // 60 (slot 12)
};

extern FurnitureScaleformHeap* g_furnitureGlobalHeap;  // 0x3275ae0

class FurnitureMenuBase
{
public:
    virtual ~FurnitureMenuBase();  // 0x116ed80

    std::uint64_t       unk08;          // 08
    FurnitureMovieView* movie10;        // 10
    std::uint8_t        unk18[0x18];    // 18
};
static_assert(sizeof(FurnitureMenuBase) == 0x30, "FurnitureMenuBase size");

class FurnitureRefCountBase
{
public:
    virtual ~FurnitureRefCountBase();  // 0xcf3100

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(FurnitureRefCountBase) == 0x18, "FurnitureRefCountBase size");

class FurnitureScaleformSub : public FurnitureRefCountBase
{
public:
    ~FurnitureScaleformSub() override {}  // 0x18ef260
};
static_assert(sizeof(FurnitureScaleformSub) == 0x18, "FurnitureScaleformSub size");

class FurnitureCameraState
    : public FurnitureMenuBase
    , public FurnitureScaleformSub
{
public:
    ~FurnitureCameraState() override;  // compared: 0x57b830 (deleting destructor)

    static void operator delete(void* a_ptr)
    {
        g_furnitureGlobalHeap->Free(a_ptr);
    }
};
static_assert(sizeof(FurnitureCameraState) == 0x48, "FurnitureCameraState size");
