// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function59a760, Item_59a760, ContentID_59a760, Record_59a760, Manager_59a760, Loader_59a760, Notifier_59a760, PollStatus_59a2f0, Lookup_5869a0, Register_597590, NotifyError_5971f0, g_manager_31e0138, g_loader_32049c0, g_notifier_3210fb0, g_emptyString_59a760: GUESS(low) STANDIN
// Check_1257a10, Start_5f6640, Notify_57f5d0, unk00, name18, unk20, path98, a_other, a_path, a_flags, a_name, a_code, a_ptr, a_id, a_outFlag, a_handle, a_error: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_59a760;

struct ContentID_59a760
{
    ContentID_59a760();                              // callee: 0x125ac80
    ContentID_59a760(const ContentID_59a760& a_other);  // callee: 0x584b00
    ~ContentID_59a760();                             // callee: 0x125ad10

    std::uint64_t unk00[3];  // 00
    const char*   name18;    // 18
    std::uint64_t unk20;     // 20
};
static_assert(sizeof(ContentID_59a760) == 0x28, "ContentID_59a760 size");
static_assert(offsetof(ContentID_59a760, name18) == 0x18, "ContentID_59a760::name18 offset");

struct Record_59a760
{
    std::uint64_t unk00[19];  // 00
    const char*   path98;     // 98
};
static_assert(offsetof(Record_59a760, path98) == 0x98, "Record_59a760::path98 offset");

struct Manager_59a760
{
    bool Check_1257a10(const char* a_path);  // callee: 0x1257a10
};

struct Loader_59a760
{
    std::int64_t Start_5f6640(std::uint32_t a_flags, const char* a_name, const char* a_path);  // callee: 0x5f6640
};

struct Notifier_59a760
{
    void Notify_57f5d0(std::int32_t a_code);  // callee: 0x57f5d0
};

extern Manager_59a760*  g_manager_31e0138;
extern Loader_59a760*   g_loader_32049c0;
extern Notifier_59a760* g_notifier_3210fb0;
extern const char       g_emptyString_59a760[];

std::int32_t   PollStatus_59a2f0(std::shared_ptr<Item_59a760> a_ptr, ContentID_59a760* a_id, std::uint32_t* a_outFlag);  // callee: 0x59a2f0
Record_59a760* Lookup_5869a0(ContentID_59a760* a_id);                                                                     // callee: 0x5869a0
void           Register_597590(ContentID_59a760 a_id, std::int64_t a_handle);                                             // callee: 0x597590
void           NotifyError_5971f0(ContentID_59a760 a_id, std::int32_t a_error);                                           // callee: 0x5971f0

bool Function59a760(std::shared_ptr<Item_59a760> a_ptr);  // compared: 0x59a760
