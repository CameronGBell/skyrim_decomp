// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Functiond456f0, Heap_d456f0, KeyInterface_d456f0, ResourceKey_d456f0, LoadState_d456f0, DataDef_d456f0, LoadStates_d456f0, MovieDef_d456f0, MovieContext_d456f0, MovieRoot_d456f0, MovieObj_d456f0, ResourceId_d456f0, RefGuard_d456f0, g_globalHeap_d456f0, CreateKey_d456f0, ConstructDataDef_d456f0, FinishLoading_d456f0, SetRelativePath_d456f0, ConstructMovieObj_d456f0, InitMovieLevel_d456f0, AttachMovieLevel_d456f0, ReleaseResource_d456f0: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_d456f0
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);
};

extern Heap_d456f0* g_globalHeap_d456f0;  // external: 0x3275ae0

struct KeyInterface_d456f0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Release(void* a_data);
};

struct ResourceKey_d456f0
{
    KeyInterface_d456f0* iface00;  // 00
    void*                data08;   // 08

    ~ResourceKey_d456f0()
    {
        if (iface00 != nullptr) {
            iface00->Release(data08);
        }
    }
};
static_assert(sizeof(ResourceKey_d456f0) == 0x10, "ResourceKey_d456f0 size");

struct LoadState_d456f0
{
    std::uint64_t unk00;  // 00
};

struct DataDef_d456f0
{
    std::uint64_t     unk00[8];     // 00
    LoadState_d456f0* loadState40;  // 40
};

struct LoadStates_d456f0
{
    std::uint64_t unk00[2];   // 00
    void*         field10;    // 10
    std::uint64_t unk18[10];  // 18
    void*         field68;    // 68
};

struct MovieDef_d456f0
{
    std::uint64_t unk00;  // 00

    MovieDef_d456f0(
        DataDef_d456f0* a_dataDef,
        void*           a_arg2,
        void*           a_arg3,
        std::uint32_t   a_flags,
        void*           a_arg5,
        Heap_d456f0*    a_heap,
        bool            a_flag,
        void*           a_arg8);  // external: 0xd7b4c0
};

struct MovieContext_d456f0
{
    std::uint64_t unk00[5];  // 00
    void*         field28;   // 28
};

struct MovieRoot_d456f0
{
    std::uint64_t        unk00[7];    // 000
    Heap_d456f0*         heap38;      // 038
    std::uint64_t        unk40[32];   // 040
    MovieContext_d456f0* context140;  // 140
};

struct MovieObj_d456f0
{
    std::uint64_t unk00;  // 00
};

struct ResourceId_d456f0
{
    std::uint32_t id00;  // 00
};
static_assert(sizeof(ResourceId_d456f0) == 0x04, "ResourceId_d456f0 size");

void             CreateKey_d456f0(ResourceKey_d456f0* a_key, const char* a_name, void* a_userData, void* a_a, void* a_b, void* a_c);  // external: 0xd7ee50
DataDef_d456f0*  ConstructDataDef_d456f0(void* a_mem, ResourceKey_d456f0* a_key, std::uint32_t a_flags, const char* a_url, Heap_d456f0* a_heap, bool a_flag, void* a_extra);  // external: 0xd7b320
void             FinishLoading_d456f0(LoadState_d456f0* a_state);  // external: 0xd81270
void             SetRelativePath_d456f0(LoadStates_d456f0* a_states, DataDef_d456f0* a_dataDef);  // external: 0xdf97d0
MovieObj_d456f0* ConstructMovieObj_d456f0(void* a_mem, DataDef_d456f0* a_dataDef, MovieDef_d456f0* a_movieDef, MovieRoot_d456f0* a_root, void* a_parent, const ResourceId_d456f0& a_id, bool a_flag);  // external: 0xd5a340
void             InitMovieLevel_d456f0(MovieObj_d456f0* a_movie, std::int32_t a_level);  // external: 0xd65cc0
void             AttachMovieLevel_d456f0(MovieRoot_d456f0* a_root, std::int32_t a_level, MovieObj_d456f0* a_movie);  // external: 0xd52090
void             ReleaseResource_d456f0(void* a_resource);  // external: 0xd07fb0

template <class T>
struct RefGuard_d456f0
{
    T* ptr00;  // 00

    explicit RefGuard_d456f0(T* a_ptr) : ptr00(a_ptr) {}

    ~RefGuard_d456f0()
    {
        if (ptr00 != nullptr) {
            ReleaseResource_d456f0(ptr00);
        }
    }
};

MovieObj_d456f0* Functiond456f0(MovieRoot_d456f0* a_self, LoadStates_d456f0* a_states, std::int32_t a_level);
