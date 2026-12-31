// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation, StructArrayImplementation::Object: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// Column, SetVector, Member, name, values, SetByName, unk08, array, index, FindMember, unk00, members: GUESS(low); offsets and sizes are from the listing
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17: GUESS(low) STANDIN; slots whose use is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Stores an array of structures as one array for each member.
class StructArrayImplementation
{
public:
    // The array that holds one member of every structure.
    class Column
    {
    public:
        void SetVector(std::int32_t a_index, const hkVector4& a_value);  // callee at 0xc62bd0
    };
    struct Member
    {
        const char* name;    // 00
        Column*     values;  // 08
    };
    // One structure of the array.
    class Object
    {
    public:
        virtual void Unk_00();
        virtual void Unk_01();
        virtual void Unk_02();
        virtual void Unk_03();
        virtual void Unk_04();
        virtual void Unk_05();
        virtual void Unk_06();
        virtual void Unk_07();
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual void Unk_0C();
        virtual void Unk_0D();
        virtual void Unk_0E();
        virtual void Unk_0F();
        virtual void Unk_10();
        virtual void Unk_11();
        virtual void Unk_12();
        virtual void Unk_13();
        virtual void Unk_14();
        virtual void Unk_15();
        virtual void Unk_16();
        virtual void Unk_17();
        virtual void SetByName(const char* a_name, const float* a_value);  // 18; compared: 0xc5fc80

        std::uint64_t              unk08;  // 08
        StructArrayImplementation* array;  // 10
        std::int32_t               index;  // 18
    };

    // The number of the member with that name.
    std::int32_t FindMember(const char* a_name);  // callee at 0xc5ec50

    std::uint8_t unk00[0x10];  // 00
    Member*      members;      // 10
};
