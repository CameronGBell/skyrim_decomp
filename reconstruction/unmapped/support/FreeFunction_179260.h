// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function179260, Form_179260, ExtraBase_179260, ExtraSay_179260, Extra32_179260, ExtraList_179260, LoadBuf_179260, ResolveForm_179260, GetTopic_179260, NotifyTopic_179260, LoadExtra32_179260, HandleA9_179260, HandleAE_179260, HandleAF_179260, Handle88_179260, g_flag71_179260, g_flag32_179260, g_flagA9_179260, g_flagAE_179260, g_flagAF_179260, g_flag88_179260, AsActor, GetByType, unk00, formID14, unk18, type1A, ptr10, data30, ref28, unk30, flags40, a_list, a_buf, a_ref, a_type, a_extra, a_formID, a_active, a_data, a_form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_179260
{
    Form_179260* AsActor()
    {
        return type1A == 0x3E ? this : nullptr;
    }

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID14;     // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  type1A;       // 1A
};
static_assert(offsetof(Form_179260, formID14) == 0x14, "formID14 offset");
static_assert(offsetof(Form_179260, type1A) == 0x1A, "type1A offset");

struct ExtraBase_179260
{
    std::uint64_t unk00;  // 00
};

struct ExtraSay_179260 : ExtraBase_179260
{
    std::uint64_t unk08;  // 08
    void*         ptr10;  // 10
};
static_assert(offsetof(ExtraSay_179260, ptr10) == 0x10, "ptr10 offset");

struct Extra32_179260 : ExtraBase_179260
{
    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t data30;       // 30
};
static_assert(offsetof(Extra32_179260, data30) == 0x30, "data30 offset");

struct ExtraList_179260
{
    ExtraBase_179260* GetByType(std::uint32_t a_type);  // rva: 0x17e840
};

struct LoadBuf_179260
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint64_t ref28;        // 28
    std::uint8_t  unk30[0x10];  // 30
    std::uint32_t flags40;      // 40
};
static_assert(offsetof(LoadBuf_179260, ref28) == 0x28, "ref28 offset");
static_assert(offsetof(LoadBuf_179260, flags40) == 0x40, "flags40 offset");

extern const std::uint32_t g_flag71_179260;  // rva: 0x2076f74
extern const std::uint32_t g_flag32_179260;  // rva: 0x2076e78
extern const std::uint32_t g_flagA9_179260;  // rva: 0x2077054
extern const std::uint32_t g_flagAE_179260;  // rva: 0x2077068
extern const std::uint32_t g_flagAF_179260;  // rva: 0x207706c
extern const std::uint32_t g_flag88_179260;  // rva: 0x2076fd0

Form_179260* ResolveForm_179260(void* a_ref);                                       // rva: 0x6374d0
void*        GetTopic_179260(ExtraSay_179260* a_extra);                             // rva: 0x186f90
void         NotifyTopic_179260(std::uint32_t a_formID, bool a_active);             // rva: 0x6a1d70
void         LoadExtra32_179260(LoadBuf_179260* a_buf, void* a_data);               // rva: 0x5bc750
void         HandleA9_179260(ExtraBase_179260* a_extra, Form_179260* a_form);       // rva: 0x18c320
void         HandleAE_179260(ExtraBase_179260* a_extra, Form_179260* a_form);       // rva: 0x18c850
void         HandleAF_179260(ExtraBase_179260* a_extra, Form_179260* a_form);       // rva: 0x18cf90
void         Handle88_179260(ExtraBase_179260* a_extra, Form_179260* a_form);       // rva: 0x1884a0

// Finalizes loaded extra-data entries against the resolved form according to the buffer's change flags.
void Function179260(ExtraList_179260* a_list, LoadBuf_179260* a_buf);  // compared: 0x179260
