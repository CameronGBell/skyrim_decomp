// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a multi-cell reference registration routine using a thread memory context guard and scrap array.
// Function290cd0, IsEligible_290cd0, CollectCells_290cd0, GetCoordinates_290cd0, GetFallbackCoord_290cd0, RegisterCell_290cd0, g_memContext_290cd0, Registry_290cd0, Cell_290cd0, Pos_290cd0, Ref_290cd0, MemContextGuard_290cd0, ScrapAlloc_290cd0, ArrayBase_290cd0, ScrapArray_290cd0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memContext_290cd0;

struct MemContextGuard_290cd0 {
    std::uint32_t saved;

    explicit MemContextGuard_290cd0(std::uint32_t a_ctx) : saved(g_memContext_290cd0) {
        g_memContext_290cd0 = a_ctx;
    }

    ~MemContextGuard_290cd0() {
        g_memContext_290cd0 = saved;
    }
};

struct Registry_290cd0;
struct Cell_290cd0;

struct Pos_290cd0 {
    float x;
    float y;
    float z;
};

struct Ref_290cd0 {
    std::uint64_t unk00[2];
    std::uint32_t flags10;
    std::uint32_t formID14;
    std::uint32_t unk18[0x0F];
    Pos_290cd0 pos54;
    Cell_290cd0* cell60;

    static bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit) {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    bool IsDeleted() const {
        return TestBit(flags10, 5u);
    }
};

static_assert(offsetof(Ref_290cd0, flags10) == 0x10, "Ref_290cd0::flags10 offset");
static_assert(offsetof(Ref_290cd0, formID14) == 0x14, "Ref_290cd0::formID14 offset");
static_assert(offsetof(Ref_290cd0, pos54) == 0x54, "Ref_290cd0::pos54 offset");
static_assert(offsetof(Ref_290cd0, cell60) == 0x60, "Ref_290cd0::cell60 offset");

struct ScrapAlloc_290cd0 {
    void* heap00 = nullptr;
    Cell_290cd0** data08 = nullptr;
    std::uint32_t cap10 = 0;

    void Deallocate();
};

static_assert(offsetof(ScrapAlloc_290cd0, data08) == 0x08, "ScrapAlloc_290cd0::data08 offset");
static_assert(offsetof(ScrapAlloc_290cd0, cap10) == 0x10, "ScrapAlloc_290cd0::cap10 offset");

struct ArrayBase_290cd0 {
    std::uint32_t size00;

    ArrayBase_290cd0();
    ~ArrayBase_290cd0();
};

struct ScrapArray_290cd0 : ScrapAlloc_290cd0, ArrayBase_290cd0 {
    ~ScrapArray_290cd0() {
        if (data08 != nullptr) {
            Deallocate();
            size00 = 0;
        }
    }
};

static_assert(offsetof(ScrapArray_290cd0, size00) == 0x18, "ScrapArray_290cd0::size00 offset");

bool IsEligible_290cd0(Ref_290cd0* a_ref);
void CollectCells_290cd0(Ref_290cd0* a_ref, ScrapArray_290cd0* a_out);
void GetCoordinates_290cd0(Cell_290cd0* a_cell, std::int16_t* a_x, std::int16_t* a_y);
std::uint32_t GetFallbackCoord_290cd0(const Pos_290cd0* a_pos);
void RegisterCell_290cd0(
    Registry_290cd0* a_registry,
    std::uint32_t a_formID,
    std::uint32_t a_originCoord,
    std::uint32_t a_cellCoord);

void Function290cd0(Registry_290cd0* a_registry, Ref_290cd0* a_ref);
