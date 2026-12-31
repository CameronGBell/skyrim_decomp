// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function2846b0, NiAVObject_2846b0, BaseForm_2846b0, RefCountBase_2846b0, ExtraList_2846b0, TeleportData_2846b0, RefObject_2846b0, RefPtr_2846b0, ActorProcess_2846b0, Player_2846b0, PlayerControls_2846b0, ControlMap_2846b0, RefHandle_2846b0, FadeCallbackBase_2846b0, FadeCallback_2846b0, FixedStringInner_2846b0, FixedString_2846b0, TestBit_2846b0, FindReferenceFor3D_2846b0, ShowNotification_2846b0, CancelTask_2846b0, SetFadeFlag_2846b0, StartFade_2846b0, GetExtraName_2846b0, GetTeleportName_2846b0, ShowDoorPrompt_2846b0, g_player_2846b0, g_dismountMsg_2846b0, g_playerControls_2846b0, g_controlMap_2846b0, g_taskMgr_2846b0, g_fadeDuration_2846b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiAVObject_2846b0;
struct TeleportData_2846b0;

inline bool TestBit_2846b0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

struct BaseForm_2846b0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(BaseForm_2846b0, formType1A) == 0x1A, "BaseForm_2846b0::formType1A offset");

struct RefCountBase_2846b0
{
    virtual ~RefCountBase_2846b0();  // 00
    virtual void DeleteSelf();       // 08

    // volatile: reference count updated via interlocked intrinsics across threads
    volatile long refCount08;        // 08
};
static_assert(offsetof(RefCountBase_2846b0, refCount08) == 0x08, "RefCountBase_2846b0::refCount08 offset");

struct ExtraList_2846b0
{
    std::uint64_t unk00;  // 00
};

struct RefHandle_2846b0
{
    RefHandle_2846b0() {}
    RefHandle_2846b0(const RefHandle_2846b0& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(RefHandle_2846b0) == 0x04, "RefHandle_2846b0 size");

struct RefObject_2846b0
{
    bool                 IsDisabled();       // callee at 0x2e4800
    RefHandle_2846b0     CreateRefHandle();  // callee at 0x2f60c0
    TeleportData_2846b0* GetTeleportData();  // callee at 0x301090

    std::uint8_t        unk00[0x10];   // 00
    std::uint32_t       formFlags10;   // 10
    std::uint8_t        unk14[0x0C];   // 14
    RefCountBase_2846b0 refBase20;     // 20
    std::uint8_t        unk30[0x10];   // 30
    BaseForm_2846b0*    baseForm40;    // 40
    std::uint8_t        unk48[0x28];   // 48
    ExtraList_2846b0    extraList70;   // 70
};
static_assert(offsetof(RefObject_2846b0, formFlags10) == 0x10, "RefObject_2846b0::formFlags10 offset");
static_assert(offsetof(RefObject_2846b0, refBase20) == 0x20, "RefObject_2846b0::refBase20 offset");
static_assert(offsetof(RefObject_2846b0, baseForm40) == 0x40, "RefObject_2846b0::baseForm40 offset");
static_assert(offsetof(RefObject_2846b0, extraList70) == 0x70, "RefObject_2846b0::extraList70 offset");

struct RefPtr_2846b0
{
    explicit RefPtr_2846b0(RefObject_2846b0* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            // Atomic reference-count increment matching the shared pointer acquire.
            _InterlockedIncrement(&a_ptr->refBase20.refCount08);
        }
    }

    // noexcept: unwind state 3 routes to __std_terminate across smart-pointer release
    ~RefPtr_2846b0() noexcept
    {
        if (ptr) {
            RefCountBase_2846b0* const base = &ptr->refBase20;
            // Atomic reference-count decrement matching the shared pointer release.
            if (((_InterlockedExchangeAdd(&base->refCount08, -1) - 1) & 0x3FF) == 0) {
                base->DeleteSelf();
            }
        }
    }

    RefObject_2846b0* ptr;  // 00
};

struct ActorProcess_2846b0
{
    std::int32_t GetFadeState();  // callee at 0x6fe000
};

struct Player_2846b0
{
    bool IsOnMount();  // callee at 0x285a30

    std::uint8_t         unk00[0xF8];     // 00
    ActorProcess_2846b0* processF8;       // F8
    std::uint8_t         unk100[0xAEC];   // 100
    std::uint8_t         flagsBEC;        // BEC
};
static_assert(offsetof(Player_2846b0, processF8) == 0xF8, "Player_2846b0::processF8 offset");
static_assert(offsetof(Player_2846b0, flagsBEC) == 0xBEC, "Player_2846b0::flagsBEC offset");

struct PlayerControls_2846b0
{
    bool CheckControls();  // callee at 0x7ae170
};

struct ControlMap_2846b0
{
    std::uint8_t  unk00[0x120];  // 00
    std::uint32_t flags120;      // 120
};
static_assert(offsetof(ControlMap_2846b0, flags120) == 0x120, "ControlMap_2846b0::flags120 offset");

struct FadeCallbackBase_2846b0
{
    FadeCallbackBase_2846b0() : refCount08(0) {}
    virtual ~FadeCallbackBase_2846b0() {}

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    std::uint32_t refCount08;  // 08
};

struct FadeCallback_2846b0 : FadeCallbackBase_2846b0
{
    explicit FadeCallback_2846b0(const RefHandle_2846b0& a_handle) : handle10(a_handle) {}
    ~FadeCallback_2846b0() override {}

    RefHandle_2846b0 handle10;  // 10
};
static_assert(sizeof(FadeCallback_2846b0) == 0x18, "FadeCallback_2846b0 size");
static_assert(offsetof(FadeCallback_2846b0, handle10) == 0x10, "FadeCallback_2846b0::handle10 offset");

struct FixedStringInner_2846b0
{
    FixedStringInner_2846b0();   // callee at 0x20d030
    ~FixedStringInner_2846b0();  // callee at 0xeb1100

    const char* data;  // 00
};

struct FixedString_2846b0
{
    void          Copy(const char* a_text);  // callee at 0xeb11e0
    std::uint32_t GetLength();               // callee at 0x20d280
    const char*   GetText();                 // callee at 0x20d100

    FixedStringInner_2846b0 inner;  // 00
};
static_assert(sizeof(FixedString_2846b0) == 0x08, "FixedString_2846b0 size");

extern Player_2846b0*         g_player_2846b0;          // external: 0x3230778
extern const char*            g_dismountMsg_2846b0;     // external: 0x20af878
extern PlayerControls_2846b0* g_playerControls_2846b0;  // external: 0x31a5698
extern ControlMap_2846b0*     g_controlMap_2846b0;      // external: 0x31a5690
extern void*                  g_taskMgr_2846b0;         // external: 0x219e5c0
extern float                  g_fadeDuration_2846b0;    // external: 0x207b0c8

RefObject_2846b0* FindReferenceFor3D_2846b0(NiAVObject_2846b0* a_object);                   // callee at 0x2eece0
void              ShowNotification_2846b0(const char* a_text, void* a_sound, bool a_flag);  // callee at 0x991a30
void              CancelTask_2846b0(void* a_taskMgr);                                       // callee at 0x116b3b0
void              SetFadeFlag_2846b0(bool a_flag);                                          // callee at 0x965710
void              StartFade_2846b0(float a_duration, FadeCallback_2846b0* a_cb, float a_z); // callee at 0x98ddd0
const char*       GetExtraName_2846b0(ExtraList_2846b0* a_extra);                           // callee at 0x164ee0
const char*       GetTeleportName_2846b0(TeleportData_2846b0* a_teleport);                  // callee at 0x191910
void              ShowDoorPrompt_2846b0(bool a_show, const char* a_text);                   // callee at 0x9350b0

void Function2846b0(NiAVObject_2846b0* a_object, std::uint32_t a_index, bool a_inside);  // compared: 0x2846b0
