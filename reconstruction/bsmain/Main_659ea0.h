// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Main::~Main, Main::ProcessEvent, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, PositionPlayerEvent, BSGamerProfileEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// Main::freezeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main::Function659ea0, HolderObj659, HolderPtr659, ExtraDataList659, Cell659, Player659, DataHandler659, System31a5478, System31a5720, System32303b8, System31e0b30, Point3_659, HandleRefBase659, g_player659: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSReadWriteLock.h"

struct PositionPlayerEvent;
struct BSGamerProfileEvent;

template <class T>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() = default;  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};
static_assert(sizeof(BSTEventSink<PositionPlayerEvent>) == 0x8, "BSTEventSink size");

struct Point3_659
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct HandleRefBase659
{
    virtual ~HandleRefBase659();  // 00
    virtual void DeleteThis();    // 08

    // volatile: passed directly to _InterlockedDecrement
    volatile long refCount;       // 08

    void DecRefCount()
    {
        // atomic decrement of the shared reference count
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

struct HolderObj659
{
    std::uint8_t     unk00[0x20];  // 00
    HandleRefBase659 handleRef;    // 20
};

struct HolderPtr659
{
    HolderObj659* ptr = nullptr;

    ~HolderPtr659()
    {
        if (ptr) {
            HandleRefBase659* ref = &ptr->handleRef;
            ref->DecRefCount();
        }
    }
};

struct ExtraDataList659
{
    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18

    bool Function1573e0(std::uint32_t a_type);  // 0x1573e0
};

struct Cell659
{
    std::uint8_t unk00[0x40];   // 00
    std::uint8_t cellFlags;     // 40
    std::uint8_t unk41[0x03];   // 41
    std::uint8_t cellState;     // 44
    std::uint8_t unk45[0xE3];   // 45
    void*        worldSpace;    // 128

    bool Function2c4b80(const Point3_659* a_pos);         // 0x2c4b80
    void Function2d6f80(void* a_ref, bool a_flag);        // 0x2d6f80

    void* GetWorldSpace() const
    {
        return (cellFlags & 1) ? nullptr : worldSpace;
    }
};

struct Player659
{
    virtual void VFunc00();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void* VFunc380();                                 // 70 (0x380)
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC();
    virtual void  VFunc568(float a_delta);                    // AD (0x568)

    std::uint8_t unk08[0x4C];                                 // 008
    Point3_659   pos;                                         // 054
    Cell659*     parentCell;                                  // 060
    std::uint8_t unk68[0x08];                                 // 068
    ExtraDataList659 extraList;                               // 070
    std::uint8_t unk90[0x174];                                // 090
    std::uint32_t flags204;                                   // 204

    bool IsFlag1Set() const
    {
        return (flags204 >> 1) & 1;
    }

    bool Function6d32c0(HolderPtr659* a_out);                 // 0x6d32c0
    void Function6d3660(std::uint32_t a_val);                 // 0x6d3660
    void Function75e170();                                    // 0x75e170
    bool Function6abb10();                                    // 0x6abb10
    void Function746a10(float a_delta, bool a_freezeTime);    // 0x746a10
    void Function743c10();                                    // 0x743c10
};

struct DataHandler659
{
    Cell659* Function1bb480(float a_x, float a_y, void* a_worldSpace, bool a_flag);  // 0x1bb480
};

struct System31a5478
{
    std::uint8_t  unk00[0x28];   // 00
    std::uint64_t unk28;         // 28
    std::uint8_t  unk30[0xA0];   // 30
    std::uint64_t unkD0;         // D0
};

struct System31a5720
{
    float Function8082d0();  // 0x8082d0
};

struct System32303b8
{
    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;        // 137
    std::uint8_t unk138;        // 138

    void Function1a0630(const Point3_659* a_pos, bool a_flag);  // 0x1a0630
};

struct System31e0b30
{
    void Functionbe8460();  // 0xbe8460
};

void Function1a6540(void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag);  // 0x1a6540

extern System31a5478*  g_system31a5478;    // rva: 0x31a5478
extern Player659*      g_player659;        // rva: 0x3230778
extern float           g_deltaTime3275608; // rva: 0x3275608
extern std::uint8_t    g_skipFlag32303b3;  // rva: 0x32303b3
extern System31a5720*  g_system31a5720;    // rva: 0x31a5720
extern DataHandler659* g_dataHandler219ded8; // rva: 0x219ded8
extern System32303b8*  g_system32303b8;    // rva: 0x32303b8
// volatile: passed directly to _InterlockedIncrement and _InterlockedDecrement
extern volatile long   g_counter32119b8;   // rva: 0x32119b8
extern System31e0b30*  g_system31e0b30;    // rva: 0x31e0b30

class Main :
    public BSTEventSink<PositionPlayerEvent>,
    public BSTEventSink<BSGamerProfileEvent>
{
public:
    ~Main() override;  // 00
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) override;  // 01

    void Function659ea0();  // compared: 0x659ea0

    std::uint8_t unknown10[0x06];  // 10
    bool         freezeTime;       // 16
    std::uint8_t unknown17[0x259]; // 17
};
static_assert(offsetof(Main, freezeTime) == 0x16, "Main::freezeTime offset");
static_assert(sizeof(Main) == 0x270, "Main size");
