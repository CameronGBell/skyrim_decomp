// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function697870, NiAVObject_697870, NiNode_697870, DetachedRef_697870, BGSBodyPart_697870, BGSBodyPartData_697870, TESRace_697870, PlayerCharacter_697870, CloneTable_697870, CloneMap_697870, ProcessTable_697870, ProcessMap_697870, Point3_697870, NiCloningProcess_697870, HasSkinRecursive_697870, Function38a560_697870, Function698490_697870, Function21c210_697870, g_bodyPartOverride_697870, g_defaultBodyPartData_697870, g_bodyPartOverrideActor_697870, g_cloneSentinel_697870, g_processSentinel_697870, g_defaultCopyType_697870, g_defaultAppendChar_697870: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess_697870;

class NiAVObject_697870
{
public:
    virtual ~NiAVObject_697870();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34();
    virtual void AttachChild(NiAVObject_697870* a_child, bool a_firstAvail);  // 35 (0x1A8)

    NiAVObject_697870* Clone(NiCloningProcess_697870& a_cloning);  // callee at 0xedc920

    std::uint8_t  unk08[0xEC];  // 008
    std::uint32_t flags;        // 0F4
    std::uint8_t  unkF8[0x18];  // 0F8
};
static_assert(sizeof(NiAVObject_697870) == 0x110, "NiAVObject_697870 size");
static_assert(offsetof(NiAVObject_697870, flags) == 0xF4, "flags offset");

class NiNode_697870 : public NiAVObject_697870
{
public:
    std::uint8_t        unk110[0x08];  // 110
    NiAVObject_697870** children;      // 118
    std::uint16_t       unk120;        // 120
    std::uint16_t       childrenSize;  // 122
};
static_assert(offsetof(NiNode_697870, children) == 0x118, "children offset");
static_assert(offsetof(NiNode_697870, childrenSize) == 0x122, "childrenSize offset");

class DetachedRef_697870
{
public:
    virtual ~DetachedRef_697870();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void* Slot03();  // 03 (0x18)

    std::uint8_t   unk08[0x28];  // 08
    NiNode_697870* parent30;     // 30
};
static_assert(offsetof(DetachedRef_697870, parent30) == 0x30, "parent30 offset");

class BGSBodyPart_697870;

class BGSBodyPartData_697870
{
public:
    BGSBodyPart_697870* GetBodyPart(std::uint32_t a_limb) const;  // callee at 0x38b720
    void*               Function38b7f0(NiAVObject_697870* a_limbNode, NiNode_697870* a_root, std::uint32_t a_limb, NiAVObject_697870* a_child);  // callee at 0x38b7f0
};

class TESRace_697870
{
public:
    BGSBodyPartData_697870* GetBodyPartData();  // callee at 0x3e6250
};

class PlayerCharacter_697870;

extern BGSBodyPartData_697870* g_bodyPartOverride_697870;       // data at 0x31e0180
extern BGSBodyPartData_697870* g_defaultBodyPartData_697870;    // data at 0x31e0178
extern PlayerCharacter_697870* g_bodyPartOverrideActor_697870;  // data at 0x31df300

class PlayerCharacter_697870
{
public:
    virtual ~PlayerCharacter_697870();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60();
    virtual NiAVObject_697870* GetHeadNode();  // 61 (0x308)

    NiNode_697870* Get3D2() const;                                              // callee at 0x2ebce0
    bool           Function697330(NiAVObject_697870* a_child, NiAVObject_697870* a_limbNode);  // callee at 0x697330

    inline BGSBodyPartData_697870* GetBodyPartData() const
    {
        BGSBodyPartData_697870* data = nullptr;
        if (g_bodyPartOverride_697870) {
            if (this == g_bodyPartOverrideActor_697870) {
                data = g_bodyPartOverride_697870;
            }
        }
        TESRace_697870* const actorRace = race;
        if (!data && actorRace) {
            data = actorRace->GetBodyPartData();
        }
        if (!data) {
            data = g_defaultBodyPartData_697870;
        }
        return data;
    }

    std::uint8_t    unk08[0x1F0];  // 008
    TESRace_697870* race;          // 1F8
};
static_assert(offsetof(PlayerCharacter_697870, race) == 0x1F8, "race offset");

extern const std::uint8_t  g_cloneSentinel_697870;    // data at 0x2079518
extern const std::uint8_t  g_processSentinel_697870;  // data at 0x2079514
extern const std::uint32_t g_defaultCopyType_697870;  // data at 0x331c600
extern const std::uint8_t  g_defaultAppendChar_697870;  // data at 0x20cedf4

struct CloneTable_697870
{
    CloneTable_697870() :
        capacity(0u),
        freeCount(0u),
        freeIndex(0u),
        sentinel(&g_cloneSentinel_697870),
        entries(nullptr)
    {
    }

    ~CloneTable_697870();  // callee at 0x20ade0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    const void*   sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(CloneTable_697870) == 0x28, "CloneTable_697870 size");

struct CloneMap_697870
{
    std::uint64_t     unk00;  // 00
    CloneTable_697870 table;  // 08
};
static_assert(sizeof(CloneMap_697870) == 0x30, "CloneMap_697870 size");

struct ProcessTable_697870
{
    ProcessTable_697870() :
        capacity(0u),
        freeCount(0u),
        freeIndex(0u),
        sentinel(&g_processSentinel_697870),
        entries(nullptr)
    {
    }

    ~ProcessTable_697870();  // callee at 0x20aea0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    const void*   sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(ProcessTable_697870) == 0x28, "ProcessTable_697870 size");

struct ProcessMap_697870
{
    std::uint64_t       unk00;  // 00
    ProcessTable_697870 table;  // 08
};
static_assert(sizeof(ProcessMap_697870) == 0x30, "ProcessMap_697870 size");

struct Point3_697870
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiCloningProcess_697870
{
public:
    NiCloningProcess_697870() :
        copyType(g_defaultCopyType_697870),
        appendChar(g_defaultAppendChar_697870)
    {
        scale.x = scale.y = scale.z = 1.0f;
    }

    CloneMap_697870   cloneMap;    // 00
    ProcessMap_697870 processMap;  // 30
    std::uint32_t     copyType;    // 60
    std::uint8_t      appendChar;  // 64
    std::uint8_t      unk65[3];    // 65
    Point3_697870     scale;       // 68
};
static_assert(sizeof(NiCloningProcess_697870) == 0x78, "NiCloningProcess_697870 size");

bool HasSkinRecursive_697870(NiAVObject_697870* a_object);  // callee at 0x21cd70
void Function38a560_697870(std::uint32_t a_limb, NiAVObject_697870* a_object);  // callee at 0x38a560
void Function698490_697870(PlayerCharacter_697870* a_actor, NiAVObject_697870* a_object, bool a_flag1, bool a_flag2);  // callee at 0x698490
void Function21c210_697870(void* a_target, NiAVObject_697870* a_object, bool a_flag1, bool a_flag2);  // callee at 0x21c210

void Function697870(
    PlayerCharacter_697870* a_actor,
    std::uint32_t           a_limb,
    NiAVObject_697870*      a_limbNode,
    DetachedRef_697870*     a_detachedRef,
    bool                    a_hideOriginal);  // compared: 0x697870
