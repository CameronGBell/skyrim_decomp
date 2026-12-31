// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pool_369a810, FormObj_14d550, DataHandler_14d550, g_defaultForm_219dee0, g_dataHandler_219ded8, g_poolState_369ac98, g_pool_369a810, g_strA_17e1870, g_strB_17e1858, FindForm_1e5860, InitPool_cde810, Alloc_cde250, InitDefaultForm_14d550, Unk_00, SetName, SetFormID, InitSub, RegisterForm, unk08, field68, field6C, unk70, field78, unk80, fieldBC, fieldC0, fieldC4, unkC8, fieldD8, fieldE0, unkE4, a_id, a_pool, a_state, a_size, a_align, a_flag, a_str, a_form: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_369a810;

extern std::uint32_t g_poolState_369ac98;
extern Pool_369a810 g_pool_369a810;

void InitPool_cde810(void* a_pool, std::uint32_t* a_state);  // callee at 0xcde810, declared only
void* Alloc_cde250(void* a_pool, std::size_t a_size, std::uint32_t a_align, bool a_flag);  // callee at 0xcde250, declared only

class FormObj_14d550
{
public:
    FormObj_14d550();  // callee at 0x149d30, declared only

    // Allocates a FormObj_14d550 from the shared pool, initializing the pool on first use.
    static void* operator new(std::size_t a_size)
    {
        if (g_poolState_369ac98 != 2) {
            InitPool_cde810(&g_pool_369a810, &g_poolState_369ac98);
        }
        return Alloc_cde250(&g_pool_369a810, a_size, 0, false);
    }

    virtual void Unk_00();  // 000
    virtual void Unk_01();  // 008
    virtual void Unk_02();  // 010
    virtual void Unk_03();  // 018
    virtual void Unk_04();  // 020
    virtual void Unk_05();  // 028
    virtual void Unk_06();  // 030
    virtual void Unk_07();  // 038
    virtual void Unk_08();  // 040
    virtual void Unk_09();  // 048
    virtual void Unk_0A();  // 050
    virtual void Unk_0B();  // 058
    virtual void Unk_0C();  // 060
    virtual void Unk_0D();  // 068
    virtual void Unk_0E();  // 070
    virtual void Unk_0F();  // 078
    virtual void Unk_10();  // 080
    virtual void Unk_11();  // 088
    virtual void Unk_12();  // 090
    virtual void Unk_13();  // 098
    virtual void Unk_14();  // 0A0
    virtual void Unk_15();  // 0A8
    virtual void Unk_16();  // 0B0
    virtual void Unk_17();  // 0B8
    virtual void Unk_18();  // 0C0
    virtual void Unk_19();  // 0C8
    virtual void Unk_1A();  // 0D0
    virtual void Unk_1B();  // 0D8
    virtual void Unk_1C();  // 0E0
    virtual void Unk_1D();  // 0E8
    virtual void Unk_1E();  // 0F0
    virtual void Unk_1F();  // 0F8
    virtual void Unk_20();  // 100
    virtual void Unk_21();  // 108
    virtual void Unk_22();  // 110
    virtual void Unk_23();  // 118
    virtual void Unk_24();  // 120
    virtual void Unk_25();  // 128
    virtual void Unk_26();  // 130
    virtual void Unk_27();  // 138
    virtual void Unk_28();  // 140
    virtual void Unk_29();  // 148
    virtual void Unk_2A();  // 150
    virtual void Unk_2B();  // 158
    virtual void Unk_2C();  // 160
    virtual void Unk_2D();  // 168
    virtual void Unk_2E();  // 170
    virtual void Unk_2F();  // 178
    virtual void Unk_30();  // 180
    virtual void Unk_31();  // 188
    virtual void Unk_32();  // 190
    virtual void SetName(const char* a_str);  // 198
    virtual void Unk_34();  // 1A0
    virtual void Unk_35();  // 1A8
    virtual void Unk_36();  // 1B0
    virtual void Unk_37();  // 1B8
    virtual void SetFormID(std::uint32_t a_id, bool a_flag);  // 1C0

    void InitSub(const char* a_str);  // callee at 0x14b150, declared only

    std::uint8_t unk08[0x60];   // 008
    std::uint32_t field68;      // 068
    std::uint32_t field6C;      // 06C
    std::uint64_t unk70;        // 070
    std::int64_t field78;       // 078
    std::uint8_t unk80[0x3C];   // 080
    std::uint32_t fieldBC;      // 0BC
    std::uint32_t fieldC0;      // 0C0
    std::int32_t fieldC4;       // 0C4
    std::uint8_t unkC8[0x10];   // 0C8
    std::uint64_t fieldD8;      // 0D8
    std::int32_t fieldE0;       // 0E0
    std::uint8_t unkE4[0xB4];   // 0E4
};
static_assert(sizeof(FormObj_14d550) == 0x198, "FormObj_14d550 size");
static_assert(offsetof(FormObj_14d550, field68) == 0x68, "field68 offset");
static_assert(offsetof(FormObj_14d550, field78) == 0x78, "field78 offset");
static_assert(offsetof(FormObj_14d550, fieldBC) == 0xBC, "fieldBC offset");
static_assert(offsetof(FormObj_14d550, fieldD8) == 0xD8, "fieldD8 offset");
static_assert(offsetof(FormObj_14d550, fieldE0) == 0xE0, "fieldE0 offset");

class DataHandler_14d550
{
public:
    void RegisterForm(FormObj_14d550* a_form);  // callee at 0x1b6a70, declared only
};

extern FormObj_14d550* g_defaultForm_219dee0;
extern DataHandler_14d550* g_dataHandler_219ded8;
extern const char g_strA_17e1870[];
extern const char g_strB_17e1858[];

void* FindForm_1e5860(std::uint32_t a_id);  // callee at 0x1e5860, declared only
void InitDefaultForm_14d550();              // compared: 0x14d550
