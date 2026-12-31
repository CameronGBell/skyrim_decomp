// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point3_55b7c0, Matrix3_55b7c0, Entry_55b7c0, Group_55b7c0, Block_55b7c0, UpdateData_55b7c0, Object_55b7c0, Node_55b7c0, NoOpFunctor_55b7c0, Table_55b7c0, Manager_55b7c0, Function55b7c0, MemMgrEnsure_55b7c0, MemMgrAlloc_55b7c0, g_memMgrState_55b7c0, g_memMgrInst_55b7c0, AllocateHeap_55b7c0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern std::uint32_t g_memMgrState_55b7c0;
extern std::uint8_t  g_memMgrInst_55b7c0[];

void  MemMgrEnsure_55b7c0(void* a_mgr, std::uint32_t* a_state);                                              // callee at 0xcde810
void* MemMgrAlloc_55b7c0(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);  // callee at 0xcde250

inline void* AllocateHeap_55b7c0(std::size_t a_size)
{
    if (g_memMgrState_55b7c0 != 2) {
        MemMgrEnsure_55b7c0(g_memMgrInst_55b7c0, &g_memMgrState_55b7c0);
    }
    return MemMgrAlloc_55b7c0(g_memMgrInst_55b7c0, a_size, 0, false);
}

struct Point3_55b7c0
{
    Point3_55b7c0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_55b7c0) == 0x0C, "Point3_55b7c0 size");

struct Matrix3_55b7c0
{
    bool ToAxisAngle(float& a_angle, float& a_x, float& a_y, float& a_z) const;  // callee at 0xedd980

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_55b7c0) == 0x24, "Matrix3_55b7c0 size");

struct Entry_55b7c0
{
    static void* operator new[](std::size_t a_size) { return AllocateHeap_55b7c0(a_size); }

    Point3_55b7c0 pos;      // 00
    float         scale;    // 0C
    float         value10;  // 10
    float         angle14;  // 14
};
static_assert(sizeof(Entry_55b7c0) == 0x18, "Entry_55b7c0 size");

struct Group_55b7c0
{
    static void* operator new[](std::size_t a_size) { return AllocateHeap_55b7c0(a_size); }

    Entry_55b7c0* items;  // 00
    std::uint32_t count;  // 08
};
static_assert(sizeof(Group_55b7c0) == 0x10, "Group_55b7c0 size");

struct Block_55b7c0
{
    void Allocate(std::uint32_t a_count)
    {
        data = new Group_55b7c0[a_count];
        count = a_count;
    }

    Group_55b7c0* data;   // 00
    std::uint32_t count;  // 08
};
static_assert(sizeof(Block_55b7c0) == 0x10, "Block_55b7c0 size");

struct UpdateData_55b7c0
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(UpdateData_55b7c0) == 0x08, "UpdateData_55b7c0 size");

class Node_55b7c0;

class Object_55b7c0
{
public:
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual Node_55b7c0* AsNode();  // 03 (+0x18)

    void Update(UpdateData_55b7c0& a_data);  // callee at 0xee0930

    std::uint64_t  unk08;          // 08
    const char*    name10;         // 10
    std::uint8_t   unk18[0x30];    // 18
    Matrix3_55b7c0 localRotate48;  // 48
    Point3_55b7c0  localPos6C;     // 6C
    std::uint8_t   unk78[0x34];    // 78
    float          worldScaleAC;   // AC
};
static_assert(offsetof(Object_55b7c0, name10) == 0x10, "name10 offset");
static_assert(offsetof(Object_55b7c0, localRotate48) == 0x48, "localRotate48 offset");
static_assert(offsetof(Object_55b7c0, localPos6C) == 0x6C, "localPos6C offset");
static_assert(offsetof(Object_55b7c0, worldScaleAC) == 0xAC, "worldScaleAC offset");

class Node_55b7c0 : public Object_55b7c0
{
public:
    std::uint8_t  unkB0[0x68];   // 0B0
    Object_55b7c0** children118;  // 118
    std::uint16_t unk120;        // 120
    std::uint16_t unk122;        // 122
    std::uint16_t childCount124; // 124
};
static_assert(offsetof(Node_55b7c0, children118) == 0x118, "children118 offset");
static_assert(offsetof(Node_55b7c0, childCount124) == 0x124, "childCount124 offset");

struct NoOpFunctor_55b7c0
{
};

class Table_55b7c0
{
public:
    bool SetAt(const std::uint32_t& a_key, const Block_55b7c0& a_value)
    {
        NoOpFunctor_55b7c0 prev;
        return SetAtImpl(a_key, a_value, prev);
    }

    bool SetAtImpl(const std::uint32_t& a_key, const Block_55b7c0& a_value, NoOpFunctor_55b7c0& a_prev);  // callee at 0x55bf40
};

struct Manager_55b7c0
{
    std::uint64_t unk00;    // 00
    Table_55b7c0  table08;  // 08
};
static_assert(offsetof(Manager_55b7c0, table08) == 0x08, "table08 offset");

void Function55b7c0(Manager_55b7c0* a_self, std::uint32_t a_key, Node_55b7c0* a_root);  // compared: 0x55b7c0
