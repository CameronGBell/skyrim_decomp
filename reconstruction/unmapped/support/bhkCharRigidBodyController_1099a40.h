// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyController, bhkCharacterController, hkpCharacterRigidBodyListener: CRASHLOGGER_PDB(59818@2026.10.24)
// TableBase1099a40, TableExtra1099a40, TableMember1099a40, RefPtr1099a40, Member370_1099a40, Init109a720, g_tableCount1099a40, value338, ptr, ptr18, ptr360, table340, member370, unk08, unk33C, unk368: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_tableCount1099a40;

class bhkCharacterController
{
public:
    bhkCharacterController();           // external: 0x1063880
    virtual ~bhkCharacterController();  // external: 0x1063c10

    std::uint8_t unk08[0x328];  // 08
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterRigidBodyListener
{
public:
    // Secondary base initializes listener flags.
    hkpCharacterRigidBodyListener() :
        value338(0x1FFFF)
    {}
    virtual ~hkpCharacterRigidBodyListener() {}

    std::uint32_t value338;    // 08 (0x338)
    std::uint8_t unk33C[0x04]; // 0C (0x33C)
};
static_assert(sizeof(hkpCharacterRigidBodyListener) == 0x10, "hkpCharacterRigidBodyListener size");

class TableBase1099a40
{
public:
    TableBase1099a40();           // external: 0x1082510
    virtual ~TableBase1099a40();  // external: 0x109c0e0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(TableBase1099a40) == 0x18, "TableBase1099a40 size");

struct TableExtra1099a40
{
    // Initializes the trailing pointer field before the derived vtable is installed.
    TableExtra1099a40() :
        ptr18(nullptr)
    {}

    void* ptr18;  // 00 (0x18 in TableMember1099a40, 0x358 in controller)
};
static_assert(sizeof(TableExtra1099a40) == 0x08, "TableExtra1099a40 size");

class TableMember1099a40 :
    public TableBase1099a40,
    public TableExtra1099a40
{
public:
    // Increments the instance counter after both bases are constructed.
    TableMember1099a40()
    {
        ++g_tableCount1099a40;
    }

    ~TableMember1099a40() override;  // external: 0x10df090
};
static_assert(sizeof(TableMember1099a40) == 0x20, "TableMember1099a40 size");

struct RefPtr1099a40
{
    // Initializes the smart pointer slot to null.
    RefPtr1099a40() :
        ptr(nullptr)
    {}
    ~RefPtr1099a40();  // external: 0x2b5ff0

    void* ptr;  // 00
};

struct Member370_1099a40
{
    explicit Member370_1099a40(std::uint32_t a_arg);  // external: 0x10dd3d0
    ~Member370_1099a40();                             // external: 0x10dd460

    std::uint8_t unk00[0x10];  // 00
};

class bhkCharRigidBodyController :
    public bhkCharacterController,
    public hkpCharacterRigidBodyListener
{
public:
    explicit bhkCharRigidBodyController(void* a_arg);  // compared: 0x1099a40
    ~bhkCharRigidBodyController() override;

    void Init109a720(void* a_arg);  // external: 0x109a720

    TableMember1099a40 table340;  // 340
    RefPtr1099a40 ptr360;         // 360
    std::uint8_t unk368[0x08];    // 368
    Member370_1099a40 member370;  // 370
};
static_assert(offsetof(bhkCharRigidBodyController, table340) == 0x340, "table340 offset");
static_assert(offsetof(bhkCharRigidBodyController, ptr360) == 0x360, "ptr360 offset");
static_assert(offsetof(bhkCharRigidBodyController, member370) == 0x370, "member370 offset");
