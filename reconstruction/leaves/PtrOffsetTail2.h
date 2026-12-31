// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, community boundary metadata and existing project declarations).
// Code origin: original reconstruction. Parameter roles inferred from the corresponding target routines.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// PtrOffsetTail2, IndexState, IndexKey, IndexOwner, VisitRecord, VisitOwner, Visitor, ArrayStorage, ArrayOwner, Target_11506c0, Target_11ebbf0, Target_5ac640, Target_1262870, Op1159270, Op124b070, Op125dd10, Op125dee0, Op125df30: GUESS(low) STANDIN; partial layouts, inferred types and placeholder names
#pragma once
#include <cstddef>
#include <cstdint>


namespace Tail2 {
// Partial view of the lookup state shared by the three operations at offset 0x460.
struct IndexState {
    void* buckets;
};
struct IndexKey {
    const void* data;
    std::uint64_t tag;
};
struct IndexOwner {
    std::uint8_t unknown[0x460];
    IndexState index;
};
static_assert(offsetof(IndexOwner, index) == 0x460, "index offset");

// The visitor receives the record immediately after the leading word.
struct VisitRecord {
    std::uint32_t unknown;
};
struct VisitOwner {
    std::uint32_t prefix;
    VisitRecord record;
};
struct Visitor;
struct ArrayStorage {
    void* data;
    std::uint32_t capacity;
    std::uint32_t unknown;
    std::uint32_t count;
};
struct ArrayOwner {
    std::uint8_t unknown[0x1F8];
    ArrayStorage first;
    ArrayStorage second;
    std::uint8_t unknown228[0x18];
    ArrayStorage last;
};
static_assert(offsetof(ArrayStorage, count) == 0x10, "count offset");
static_assert(offsetof(ArrayOwner, second) == 0x210, "second array");
static_assert(offsetof(ArrayOwner, last) == 0x240, "last array");

void Target_11506c0(IndexState*, const IndexKey*, void*);
std::uint32_t Target_11ebbf0(VisitRecord*, Visitor*);
void Target_5ac640(ArrayStorage*, const ArrayStorage*);
bool Target_1262870(const ArrayStorage*, ArrayStorage*);
}

struct PtrOffsetTail2 {
    static void Op1159270(Tail2::IndexOwner* owner, const Tail2::IndexKey* key, void* value);
    static std::uint32_t Op124b070(Tail2::VisitOwner* owner, Tail2::Visitor* visitor);
    static void Op125dd10(Tail2::ArrayOwner* owner, const Tail2::ArrayStorage* source);
    static bool Op125dee0(const Tail2::ArrayOwner* owner, Tail2::ArrayStorage* destination);
    static void Op125df30(Tail2::ArrayOwner* owner, const Tail2::ArrayStorage* source);
};
