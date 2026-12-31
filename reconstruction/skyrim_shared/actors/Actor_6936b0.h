// Source exposure: mixed (pinned image analysis; existing reconstructed declarations; community-generated layouts).
// Code origin: original reconstruction from the pinned image; isolated partial type declarations.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Actor_6936b0, Scene_6936b0, Process_6936b0, Controller_6936b0, Cell_6936b0, World_6936b0, Extra_6936b0: GUESS(low) STANDIN; inferred from use
// GraphManager_6936b0, GraphHolder_6936b0, GraphArray_6936b0, GraphEntry_6936b0, Graph_6936b0: GUESS(low) STANDIN; partial animation graph interfaces
// MemoryScope_6936b0, GraphOwner_6936b0, BipedOwner_6936b0, GraphVisitor_6936b0: GUESS(low); inferred ownership and visitor helpers
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// Biped_6936b0, BipedSlot_6936b0, root, objects, bufferedObjects, actorRef, item, addon, part, skinTexture, partClone, handleList, weaponManager, skinned, partHandle: CRASHLOGGER_PDB(59818@2026.10.24); isolated BipedAnim and BIPOBJECT layouts
// ResetScene, GetScene2ebce0, Visit6b7d50, Visit555f80, SetFlag1053280, Update424410, GetController722110, GetWorld2be9b0, UpdateWorld1064570, Update6afef0, Update1052e20, Update21aaa0: GUESS(low); descriptive callee names
// GetExtra, ResetMotion, GetScene, GetBiped, GetManager, Slot00 through Slot7E: GUESS(low); virtual positions observed in the target
// ptr, object, lock, previous, context6936b0_tls_0x768, refCount, capacity, storage, heap, local, size, graphs, graph, found, holder, cell, motionState, process, flags, unk04, unk08, unk10, unk40, unk68, unk98, unkF8, unk2774: GUESS(low); accessed fields and unknown ranges
// Storage, Data, context, other, flag, enabled, unk00, unk58, scene, visitor, manager, guard, result, index, extra, controller, biped: GUESS(low); local roles and helper operations
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

extern __declspec(thread) unsigned int context6936b0_tls_0x768;
struct MemoryScope_6936b0
{
    // Selects the animation allocation context for this scope.
    explicit MemoryScope_6936b0(unsigned int context) : previous(context6936b0_tls_0x768)
    {
        context6936b0_tls_0x768 = context;
    }
    // Restores the caller's allocation context.
    ~MemoryScope_6936b0()
    {
        context6936b0_tls_0x768 = previous;
    }
    unsigned int previous;
};
struct Graph_6936b0;
struct GraphEntry_6936b0
{
    Graph_6936b0* graph;
};
struct GraphArray_6936b0
{
    int capacity;
    unsigned int unk04;
    union Storage
    {
        GraphEntry_6936b0* heap;
        GraphEntry_6936b0 local[1];
    } storage;
    unsigned int size;
    // Selects embedded or heap storage for the graph entries.
    GraphEntry_6936b0* Data()
    {
        return capacity < 0 ? storage.local : storage.heap;
    }
};
class GraphManager_6936b0
{
public:
    virtual ~GraphManager_6936b0();
    long refCount;
    std::uint8_t unk10[0x30];
    GraphArray_6936b0 graphs;
    std::uint8_t unk58[0x48];
    BSSpinLock lock;
};
struct GraphOwner_6936b0
{
    GraphManager_6936b0* ptr = nullptr;
    // Releases the manager and destroys it with the last reference.
    ~GraphOwner_6936b0()
    {
        GraphManager_6936b0* object = ptr;
        // intrinsic: graph ownership is shared across threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }
};
struct GraphVisitor_6936b0
{
    bool found;
    unsigned int Visit555f80(GraphEntry_6936b0& graph);
};
class GraphHolder_6936b0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetManager(GraphOwner_6936b0& object);
    void Visit6b7d50(bool& found);
};
// HandleArena_6936b0, next, tail, free, end, begin: CRASHLOGGER_PDB(59818@2026.10.24); isolated BSTObjectArena layout, leading underscores omitted
// allocator: GUESS(low); empty allocator base occupies the first byte
struct HandleArena_6936b0
{
    unsigned char allocator;
    void** next;
    void* tail;
    void* free;
    unsigned char* end;
    unsigned char* begin;
    unsigned int size;
};
struct BipedSlot_6936b0
{
    void* item;
    void* addon;
    void* part;
    void* skinTexture;
    void* partClone;
    HandleArena_6936b0 handleList;
    void* weaponManager;
    bool skinned;
    void* partHandle;
};
struct Biped_6936b0
{
    long refCount;
    void* root;
    BipedSlot_6936b0 objects[42];
    BipedSlot_6936b0 bufferedObjects[42];
    unsigned int actorRef;
    unsigned int unk2774;
    ~Biped_6936b0(); // callee at 0x217d30
    void Update21aaa0();
};
struct BipedOwner_6936b0
{
    Biped_6936b0* ptr;
    // Retains the biped while its scene objects are refreshed.
    BipedOwner_6936b0(const BipedOwner_6936b0& other) : ptr(other.ptr)
    {
        if (ptr) {
            // intrinsic: biped ownership is shared across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    // Releases the biped, destroying it with the last reference.
    ~BipedOwner_6936b0()
    {
        Biped_6936b0* object = ptr;
        // intrinsic: biped ownership is shared across threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete ptr;
        }
    }
};
struct Scene_6936b0
{
    std::uint8_t unk00[0xF4];
    unsigned int flags;
    void SetFlag1053280(unsigned int flag);
    void Update1052e20();
};
struct World_6936b0;
struct Controller_6936b0
{
    void UpdateWorld1064570(World_6936b0* world);
};
struct Cell_6936b0
{
    World_6936b0* GetWorld2be9b0();
};
struct Process_6936b0
{
    Controller_6936b0* GetController722110();
};
struct Extra_6936b0
{
    void Update424410(void* object, bool enabled);
};
class Actor_6936b0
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
    virtual Extra_6936b0* GetExtra(); // 63
    virtual void Slot64(); // 64
    virtual void Slot65(); // 65
    virtual void ResetMotion(); // 66
    virtual void Slot67(); // 67
    virtual void Slot68(); // 68
    virtual void Slot69(); // 69
    virtual void Slot6A(); // 6A
    virtual void Slot6B(); // 6B
    virtual void Slot6C(); // 6C
    virtual void Slot6D(); // 6D
    virtual void Slot6E(); // 6E
    virtual void Slot6F(); // 6F
    virtual Scene_6936b0* GetScene(); // 70
    virtual void Slot71(); // 71
    virtual void Slot72(); // 72
    virtual void Slot73(); // 73
    virtual void Slot74(); // 74
    virtual void Slot75(); // 75
    virtual void Slot76(); // 76
    virtual void Slot77(); // 77
    virtual void Slot78(); // 78
    virtual void Slot79(); // 79
    virtual void Slot7A(); // 7A
    virtual void Slot7B(); // 7B
    virtual void Slot7C(); // 7C
    virtual void Slot7D(); // 7D
    virtual void Slot7E(); // 7E
    virtual BipedOwner_6936b0& GetBiped(); // 7F
    void ResetScene();
    Scene_6936b0* GetScene2ebce0();
    void Update6afef0();
    std::uint8_t unk08[0x30];
    GraphHolder_6936b0 holder;
    std::uint8_t unk40[0x20];
    Cell_6936b0* cell;
    std::uint8_t unk68[0x88];
    unsigned int motionState;
    Process_6936b0* process;
};
static_assert(offsetof(GraphManager_6936b0, lock) == 0xA0, "graph lock offset");
static_assert(sizeof(BipedSlot_6936b0) == 0x78, "biped slot size");
static_assert(sizeof(Biped_6936b0) == 0x2778, "biped size");
static_assert(offsetof(Actor_6936b0, holder) == 0x38, "graph holder offset");
static_assert(offsetof(Actor_6936b0, motionState) == 0xF0, "motion state offset");
static_assert(offsetof(Actor_6936b0, process) == 0xF8, "process offset");
