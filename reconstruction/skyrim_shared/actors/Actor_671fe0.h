// Source exposure: mixed (community headers; CrashLogger PDB names; existing reconstructed declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image; isolated partial type declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor_671fe0, Process_671fe0, CachedValues_671fe0, Point_671fe0, Node_671fe0, FixedString_671fe0, FixedStrings_671fe0, Setting_671fe0: GUESS(low) STANDIN; partial views of the actor, its process, cached values, point, scene node, string, name table and setting
// CapeSystem_671fe0, CapsuleSlot_671fe0, kBody671fe0, kLeftCalf671fe0, kRightCalf671fe0: GUESS(low); inferred from the cape mesh the function looks up and the three capsules it registers
// GetHeight685a30: CRASHLOGGER_PDB(59818@2026.10.24); Actor::GetHeight with the address appended
// GetBoneFromNamefddac0: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); NiAVObject::GetBoneFromName with the address appended
// AttachCape671fe0, FindBone, GetRadius, UpdateCachedRadius6a7910, SetCapeMesh728e50, SetCapsule728ea0, AddMesh601320, AddCapsule602010, GetBoneCapsule6bd990, GetSingleton1544f0, GetLCalf, GetRCalf: GUESS(low); descriptive names, some shared with merged units
// flags, kRadiusValid, IsRadiusStale, g_capeSystem3211b68, g_capeSetting20b6e00, g_capeMeshName2079d98, SlotNN, unk00, unk04, unk08, unk60, firstPerson, root, searchChildren, text, name, slot, mesh, setting, process, cache, capsule, leftCalf, rightCalf, body, first, second, boneName, pointA, pointB, radius: GUESS(low); fields, unknown ranges and roles
// Get3D1, GetInteger, cachedValues, currentProcess, location, npcLCalf, npcRCalf, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cachedRadius, data: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Point_671fe0
{
    Point_671fe0(const Point_671fe0& other) : x(other.x), y(other.y), z(other.z) {}

    float x;
    float y;
    float z;
};

struct FixedString_671fe0
{
    explicit FixedString_671fe0(const char* text); // callee at 0xeb0f90
    ~FixedString_671fe0(); // callee at 0xeb1100

    const char* data;
};

struct FixedStrings_671fe0
{
    static FixedStrings_671fe0* GetSingleton1544f0(); // callee at 0x1544f0

    // The names of the two calf bones.
    static const FixedString_671fe0& GetLCalf() { return GetSingleton1544f0()->npcLCalf; }
    static const FixedString_671fe0& GetRCalf() { return GetSingleton1544f0()->npcRCalf; }

    std::uint8_t unk00[0x48];
    FixedString_671fe0 npcLCalf; // 48
    FixedString_671fe0 npcRCalf; // 50
};

struct Setting_671fe0
{
    // The setting's value read as an integer.
    std::int32_t GetInteger() const { return data; }

    std::uint8_t unk00[8];
    std::int32_t data; // 08
};

class Node_671fe0
{
public:
    // Finds the node with the given name below the root.
    static Node_671fe0* GetBoneFromNamefddac0(Node_671fe0* root, const FixedString_671fe0& name, bool searchChildren); // callee at 0xfddac0

    // Finds the capsule on a named bone and returns its end points and radius.
    bool GetBoneCapsule6bd990(const FixedString_671fe0& boneName, Point_671fe0& pointA, Point_671fe0& pointB, float& radius); // callee at 0x6bd990
};

class CapeSystem_671fe0
{
public:
    void AddMesh601320(Node_671fe0* mesh, std::int32_t setting); // callee at 0x601320
    std::uint32_t AddCapsule602010(Node_671fe0* mesh, float radius, const Point_671fe0& first, const Point_671fe0& second); // callee at 0x602010
};

enum CapsuleSlot_671fe0 : std::uint32_t
{
    kBody671fe0 = 0,
    kLeftCalf671fe0 = 1,
    kRightCalf671fe0 = 2
};

struct CachedValues_671fe0
{
    enum : std::uint32_t
    {
        kRadiusValid = 1u << 0
    };

    // True while the radius has to be computed again.
    bool IsRadiusStale() const { return (flags & kRadiusValid) == 0; }

    float cachedRadius; // 00
    std::uint8_t unk04[0x28];
    std::uint32_t flags; // 2C
};

class Process_671fe0
{
public:
    void SetCapeMesh728e50(Node_671fe0* mesh); // callee at 0x728e50
    void SetCapsule728ea0(std::uint32_t slot, std::uint16_t capsule); // callee at 0x728ea0

    std::uint8_t unk00[0x50];
    CachedValues_671fe0* cachedValues; // 50
};

class Actor_671fe0
{
public:
    virtual void Slot00(); // 00
    virtual void Slot01(); // 01
    virtual void Slot02(); // 02
    virtual void Slot03(); // 03
    virtual void Slot04(); // 04
    virtual void Slot05(); // 05
    virtual void Slot06(); // 06
    virtual void Slot07(); // 07
    virtual void Slot08(); // 08
    virtual void Slot09(); // 09
    virtual void Slot0A(); // 0A
    virtual void Slot0B(); // 0B
    virtual void Slot0C(); // 0C
    virtual void Slot0D(); // 0D
    virtual void Slot0E(); // 0E
    virtual void Slot0F(); // 0F
    virtual void Slot10(); // 10
    virtual void Slot11(); // 11
    virtual void Slot12(); // 12
    virtual void Slot13(); // 13
    virtual void Slot14(); // 14
    virtual void Slot15(); // 15
    virtual void Slot16(); // 16
    virtual void Slot17(); // 17
    virtual void Slot18(); // 18
    virtual void Slot19(); // 19
    virtual void Slot1A(); // 1A
    virtual void Slot1B(); // 1B
    virtual void Slot1C(); // 1C
    virtual void Slot1D(); // 1D
    virtual void Slot1E(); // 1E
    virtual void Slot1F(); // 1F
    virtual void Slot20(); // 20
    virtual void Slot21(); // 21
    virtual void Slot22(); // 22
    virtual void Slot23(); // 23
    virtual void Slot24(); // 24
    virtual void Slot25(); // 25
    virtual void Slot26(); // 26
    virtual void Slot27(); // 27
    virtual void Slot28(); // 28
    virtual void Slot29(); // 29
    virtual void Slot2A(); // 2A
    virtual void Slot2B(); // 2B
    virtual void Slot2C(); // 2C
    virtual void Slot2D(); // 2D
    virtual void Slot2E(); // 2E
    virtual void Slot2F(); // 2F
    virtual void Slot30(); // 30
    virtual void Slot31(); // 31
    virtual void Slot32(); // 32
    virtual void Slot33(); // 33
    virtual void Slot34(); // 34
    virtual void Slot35(); // 35
    virtual void Slot36(); // 36
    virtual void Slot37(); // 37
    virtual void Slot38(); // 38
    virtual void Slot39(); // 39
    virtual void Slot3A(); // 3A
    virtual void Slot3B(); // 3B
    virtual void Slot3C(); // 3C
    virtual void Slot3D(); // 3D
    virtual void Slot3E(); // 3E
    virtual void Slot3F(); // 3F
    virtual void Slot40(); // 40
    virtual void Slot41(); // 41
    virtual void Slot42(); // 42
    virtual void Slot43(); // 43
    virtual void Slot44(); // 44
    virtual void Slot45(); // 45
    virtual void Slot46(); // 46
    virtual void Slot47(); // 47
    virtual void Slot48(); // 48
    virtual void Slot49(); // 49
    virtual void Slot4A(); // 4A
    virtual void Slot4B(); // 4B
    virtual void Slot4C(); // 4C
    virtual void Slot4D(); // 4D
    virtual void Slot4E(); // 4E
    virtual void Slot4F(); // 4F
    virtual void Slot50(); // 50
    virtual void Slot51(); // 51
    virtual void Slot52(); // 52
    virtual void Slot53(); // 53
    virtual void Slot54(); // 54
    virtual void Slot55(); // 55
    virtual void Slot56(); // 56
    virtual void Slot57(); // 57
    virtual void Slot58(); // 58
    virtual void Slot59(); // 59
    virtual void Slot5A(); // 5A
    virtual void Slot5B(); // 5B
    virtual void Slot5C(); // 5C
    virtual void Slot5D(); // 5D
    virtual void Slot5E(); // 5E
    virtual void Slot5F(); // 5F
    virtual void Slot60(); // 60
    virtual void Slot61(); // 61
    virtual void Slot62(); // 62
    virtual void Slot63(); // 63
    virtual void Slot64(); // 64
    virtual void Slot65(); // 65
    virtual void Slot66(); // 66
    virtual void Slot67(); // 67
    virtual void Slot68(); // 68
    virtual void Slot69(); // 69
    virtual void Slot6A(); // 6A
    virtual void Slot6B(); // 6B
    virtual void Slot6C(); // 6C
    virtual void Slot6D(); // 6D
    virtual void Slot6E(); // 6E
    virtual Node_671fe0* Get3D1(bool firstPerson); // 6F

    void AttachCape671fe0();
    float GetHeight685a30(); // callee at 0x685a30
    float UpdateCachedRadius6a7910(); // callee at 0x6a7910

    // Finds a bone of the actor's loaded model by name.
    Node_671fe0* FindBone(const FixedString_671fe0& boneName)
    {
        Node_671fe0* root = Get3D1(false);
        return Node_671fe0::GetBoneFromNamefddac0(root, boneName, true);
    }

    // The cached radius while it is valid, otherwise a freshly computed one.
    float GetRadius()
    {
        if (const Process_671fe0* process = currentProcess) {
            if (const CachedValues_671fe0* cache = process->cachedValues) {
                if (cache->IsRadiusStale()) {
                    return UpdateCachedRadius6a7910();
                }
                return cache->cachedRadius;
            }
        }
        return UpdateCachedRadius6a7910();
    }

    std::uint8_t unk08[0x4C];
    Point_671fe0 location; // 54
    std::uint8_t unk60[0x98];
    Process_671fe0* currentProcess; // F8
};

extern CapeSystem_671fe0* g_capeSystem3211b68; // data at 0x3211b68
extern Setting_671fe0 g_capeSetting20b6e00; // data at 0x20b6e00
extern const char* g_capeMeshName2079d98; // data at 0x2079d98

static_assert(offsetof(FixedStrings_671fe0, npcRCalf) == 0x50, "right calf name offset");
static_assert(offsetof(CachedValues_671fe0, flags) == 0x2C, "cached value flags offset");
static_assert(offsetof(Process_671fe0, cachedValues) == 0x50, "cached values offset");
static_assert(offsetof(Actor_671fe0, location) == 0x54, "location offset");
static_assert(offsetof(Actor_671fe0, currentProcess) == 0xF8, "process offset");
