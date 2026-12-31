// Source exposure: mixed (CrashLogger PDB names; pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x721270 Function721270
// CI hash: 0x721270 ?Function721270@@YAXPEAX00@Z
// Adapted bodies: none
// g_fmt_19228a0: GUESS(low) STANDIN; 0x19228a0 format string text not recovered
// MiddleHigh721270: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of MiddleHighProcessData (0x188 = itemstoEquipUnequip)
#include "FreeFunction_721270.h"

#include <cstddef>

namespace
{
    struct NamedObj
    {
        virtual ~NamedObj();
        virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
        virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
        virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
        virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
        virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
        virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
        virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
        virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
        virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
        virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
        virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
        virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
        virtual void Slot31();
        virtual const char* GetName();  // slot 50 (0x190)
    };

    struct QueuedItem721270
    {
        QueuedItem721270* next;  // 00
        NamedObj* obj;           // 08
        void* target;            // 10
    };

    struct MiddleHigh721270
    {
        std::uint64_t eventSource[0x0B];       // 000..057
        std::uint64_t runOncePackage[0x06];    // 058..087
        std::uint64_t deadDetectList[0x03];    // 088..09F
        std::uint64_t refListChairBed[0x02];   // 0A0..0AF
        float rotation[3];                     // 0B0..0BB
        float rotationSpeed[3];                // 0BC..0C7
        float actorMountPosition[3];           // 0C8..0D3
        float furniturePathPoint[3];           // 0D4..0DF
        float lastSeenPosition[3];             // 0E0..0EB
        std::uint32_t bleedoutAttacker;        // 0EC..0EF
        std::uint32_t wardState;               // 0F0..0F3
        std::uint32_t unk0F4;                  // 0F4..0F7
        std::uint64_t animResponse;            // 0F8..0FF
        std::uint64_t commandedActors[0x03];   // 100..117
        void* damageRootNode[6];               // 118..147
        void* unk148;                          // 148..14F
        void* weaponBone;                      // 150..157
        void* headNode;                        // 158..15F
        void* torsoNode;                       // 160..167
        void* faceTargetSourceNode;            // 168..16F
        void* faceNodeSkinned;                 // 170..177
        void* lightingProperty;                // 178..17F
        std::uint64_t unk180;                  // 180..187
        QueuedItem721270* itemstoEquipUnequip; // 188..18F
    };
    static_assert(offsetof(MiddleHigh721270, itemstoEquipUnequip) == 0x188, "itemstoEquipUnequip offset");

    struct Process721270
    {
        std::uint64_t unk00;           // 00
        MiddleHigh721270* middleHigh;  // 08
    };

    extern "C" const char g_fmt_19228a0[];  // 0x19228a0
    extern "C" int __cdecl Helper_118990(char* a_buf, std::size_t a_cap, const char* a_fmt, const char* a_name1, const char* a_name2);  // 0x118990
}

// Clears matching target pointers in middleHigh->itemstoEquipUnequip and formats a log message into a 0x104-byte stack buffer.
void Function721270(void* a_self, void* a_actor, void* a_target)
{
    auto* self = static_cast<Process721270*>(a_self);
    auto* actor = static_cast<NamedObj*>(a_actor);
    if (!self->middleHigh || !actor)
    {
        return;
    }
    for (QueuedItem721270* node = self->middleHigh->itemstoEquipUnequip; node; node = node->next)
    {
        if (node->target == a_target)
        {
            node->target = nullptr;
            const char* n1 = node->obj->GetName();
            const char* n2 = actor->GetName();
            char buf[0x104];
            Helper_118990(buf, sizeof(buf), g_fmt_19228a0, n2, n1);
        }
    }
}
