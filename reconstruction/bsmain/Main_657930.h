// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: PtrMultiProdCons::Next, PtrMultiProdCons::GetPendingCount, ObjMultiProdCons::FreeObject and TESObjectCELL::HasWater, from the sibling lines below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_e_o2.cpp:1175 (GetPendingCount; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d20100.cpp:28 (Next; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d2ccf0.cpp:100 (FreeObject; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_1_f4.cpp:271 (HasWater; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30081 resembles TESObjectCELL::HasWater (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_o2.cpp:213 resembles TESObjectCELL::HasWater (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_d_o2.cpp:982 resembles PtrMultiProdCons::Next (opened after drafting; nothing was adapted from it; CC0-1.0)
// UI, IsMenuOpen, a_menuName, InterfaceStrings, mapMenu, TES, interiorCell, TESObjectCELL, cellFlags, ShadowSceneNode, TESFullName, fullName, grassCreateLock, grassTaskLock, BSCullingProcess, TESWaterSystem, playerUnderwater, NiTexture, FormatPrefs, formatPrefs, pixelLayout, alphaFormat, mipMapped, name, prev, next, NiSourceTexture, BSGraphics::Texture, rendererTexture, ImageSpaceManager, Main: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTLocklessQueue, PtrMultiProdCons, ObjMultiProdCons, Next, Add, FreeObject, QueueA, uiQueueStart, uiQueueFetched, uiQueueEnd, uiQueueAlloced, ObjectA, Queued, Free, HasWater: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWaterSystem::Update, BSCompoundFrustum::Prethread, BSPortalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAutoWater: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_autoWater21a05e0, g_autoWaterEnabled20b3730: GUESS(low); as in bsmain/TES_1aabb0.h
// BSCullingProcess::portalGraphEntry, portalGraph, multiBoundRoomAccumList, multiBoundRoomRoot, visibilityMap, compoundFrustum, planes, functionOperators, viewFrustum, viewPosition, camera, freePlane, freeOp, firstOp, skipViewFrustum, prethreaded, sceneGraphIndex, disableLightUpdate: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CopyShaderPass, copyShader, Function1540f70, Dispatch: GUESS(low); as in bsmain/Main_1539f10.h; bsshader/BSImagespaceShader.h declares 0x1540db0 as DispatchCopySubRegion with one request, this caller hands over the shader and two numbers
// TextureHandle, IsLoaded: GUESS(low); as in skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h
// GetEntryObject_fd66f0, a_result, a_entry: GUESS(low); the name of the merged bssystem/FreeFunction_fd66f0.h; the types here are those this caller holds
// GetPendingCount, WaterTextureRequest, requests, TestBit, kHideWaterBit, kHasWaterBit, kPlaceMask, GetRendererTexture, GetCopyShader, GetImageSpaceManager, SetTextures1540f30, Function52d380, Function52da20, Function657930, unk fields, the globals and the other parameters: GUESS(low)
// BSFixedString, BSTArray, NiFrustumPlanes, NiNode, NiObject, NiPoint3, NiPointer, NiRefObject, TESForm, BSResource::EntryBase: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_301750.h"
#include "bssystem/EntryBase_721a90.h"
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiFrustumPlanes_ef7710.h"
#include "gamebryo/nimain/NiPointer.h"

// The names the menus go by. Partial view: the names before and after the one used here are left out.
struct InterfaceStrings
{
    std::uint64_t unk000[34];  // 000
    BSFixedString mapMenu;     // 110
};
static_assert(offsetof(InterfaceStrings, mapMenu) == 0x110, "InterfaceStrings::mapMenu offset");

class BSMultiBoundRoom;
class BSPortalGraph;
class NiCamera;

// The menus on the screen; only the member that is called here.
class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

// The display name part of a form.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A cell. Partial view: the members after the last one here are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint16_t kHasWaterBit = 1;

    bool HasWater() const { return (cellFlags >> kHasWaterBit) & 1; }

    std::uint64_t grassCreateLock;  // 030
    std::uint64_t grassTaskLock;    // 038
    std::uint16_t cellFlags;        // 040
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// The loaded part of the world. Partial view: the members after the last one here are left out.
class TES
{
public:
    std::uint64_t  unk000[24];    // 000
    TESObjectCELL* interiorCell;  // 0C0
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");

// The visible part of a view.
class BSCompoundFrustum
{
public:
    void Prethread();  // callee at 0xff9360

    BSTArray<NiFrustumPlanes> planes;             // 00
    BSTArray<void*>           functionOperators;  // 18
    NiFrustumPlanes           viewFrustum;        // 30
    NiPoint3                  viewPosition;       // A0
    NiCamera*                 camera;             // B0
    std::uint32_t             freePlane;          // B8
    std::uint32_t             freeOp;             // BC
    std::uint32_t             firstOp;            // C0
    bool                      skipViewFrustum;    // C4
    bool                      prethreaded;        // C5
};
static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum size");

// What a view sees through portals. Partial view: the members after the last one here are left out.
class BSPortalGraphEntry : public NiRefObject
{
public:
    BSPortalGraph*                        portalGraph;              // 010
    BSTArray<NiPointer<BSMultiBoundRoom>> multiBoundRoomAccumList;  // 018
    NiPointer<BSMultiBoundRoom>           multiBoundRoomRoot;       // 030
    std::uint64_t                         visibilityMap[6];         // 038, a table from nodes to frustums
    BSCompoundFrustum                     compoundFrustum;          // 068
};
static_assert(offsetof(BSPortalGraphEntry, compoundFrustum) == 0x68, "BSPortalGraphEntry::compoundFrustum offset");

// Finds what a camera sees. Partial view: the members after the last one here are left out.
class BSCullingProcess
{
public:
    std::uint64_t       unk00000[0x6032];  // 00000
    BSPortalGraphEntry* portalGraphEntry;  // 30190
};
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "BSCullingProcess::portalGraphEntry offset");

// The root of the lit scene. Partial view: the members after the last one here are left out.
class ShadowSceneNode : public NiNode
{
public:
    std::uint64_t unk128[30];          // 128
    std::uint8_t  sceneGraphIndex;     // 218
    bool          disableLightUpdate;  // 219
};
static_assert(offsetof(ShadowSceneNode, disableLightUpdate) == 0x219, "ShadowSceneNode::disableLightUpdate offset");

// All water of the world. Partial view: the members after the last one here are left out.
class TESWaterSystem
{
public:
    void Update(BSCullingProcess* a_cullingProcess);  // callee at 0x5299b0
    void Function52d380();                            // callee at 0x52d380
    void Function52da20();                            // callee at 0x52da20

    std::uint32_t unk000;             // 000
    std::uint64_t unk008;             // 008
    std::uint32_t unk010;             // 010
    std::uint32_t unk014;             // 014
    std::uint64_t unk018[20];         // 018
    bool          playerUnderwater;   // 0B8
};
static_assert(offsetof(TESWaterSystem, playerUnderwater) == 0xB8, "TESWaterSystem::playerUnderwater offset");

namespace BSGraphics
{
    struct Texture;
}

// The base of all textures. Partial view: the virtual functions of the class are left out.
class NiTexture : public NiObject
{
public:
    // How the texture was asked to be stored.
    struct FormatPrefs
    {
        std::uint32_t pixelLayout;  // 00
        std::uint32_t alphaFormat;  // 04
        std::uint32_t mipMapped;    // 08
        std::uint32_t unk0C;        // 0C
    };

    FormatPrefs   formatPrefs;  // 10
    BSFixedString name;         // 20
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
    NiTexture*    prev;         // 30
    NiTexture*    next;         // 38
};
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");

// A texture with its resource. Partial view: the members after the last one here are left out.
class NiSourceTexture : public NiTexture
{
public:
    BSGraphics::Texture* GetRendererTexture() const { return rendererTexture; }

    void*                unk40;            // 40
    BSGraphics::Texture* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture::rendererTexture offset");

// Holds a use of a texture's resource entry.
struct TextureHandle
{
    // Whether the loading has ended, with a texture or without one.
    bool IsLoaded() const
    {
        if (!entry) {
            return false;
        }
        const std::uint32_t state = entry->Ctrl & BSResource::EntryBase::kStateMask;
        return state == BSResource::EntryBase::kStateLoaded || state == BSResource::EntryBase::kStateFailed;
    }

    BSResource::EntryBase* entry;  // 00
};

void GetEntryObject_fd66f0(NiPointer<NiTexture>& a_result, const TextureHandle& a_entry);  // callee at 0xfd66f0

// Copies a part of one texture into another.
class CopyShaderPass
{
public:
    void SetTextures1540f30(BSGraphics::Texture* a_source, BSGraphics::Texture* a_target, std::uint32_t a_arg3);  // callee at 0x1540f30
    void Function1540f70(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6);  // callee at 0x1540f70
    std::uint32_t Dispatch(std::uint32_t a_arg1, std::uint32_t a_arg2);  // callee at 0x1540db0
};

// Partial view: only the shader used here.
class ImageSpaceManager
{
public:
    CopyShaderPass* GetCopyShader() const { return copyShader; }

    std::uint64_t   unk000[51];  // 000
    CopyShaderPass* copyShader;  // 198
};
static_assert(offsetof(ImageSpaceManager, copyShader) == 0x198, "ImageSpaceManager::copyShader offset");

// Asks that a texture is copied into the shared one when it is there.
struct WaterTextureRequest
{
    TextureHandle texture;  // 00
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t unk10;    // 10
    std::uint32_t unk14;    // 14
    std::uint32_t unk18;    // 18
    std::uint32_t unk1C;    // 1C
};
static_assert(sizeof(WaterTextureRequest) == 0x20, "WaterTextureRequest size");

namespace BSTLocklessQueue
{
    // A ring of pointers that several threads fill and empty without a lock. Capacity is a power of two.
    // The merged ring of bscore/LockFreeRing_78bc10.h is the same thing; its reader looks at the two counters in the other order.
    // Each side first claims a place; once the place is written or cleared, it moves its second counter over all places that are done.
    template <class T, std::uint32_t Capacity>
    class PtrMultiProdCons
    {
    public:
        static constexpr std::uint32_t kPlaceMask = Capacity - 1;

        void Add(T* a_element);  // callee at 0x522720 for WaterTextureRequest

        // Takes the oldest element; null when there is none.
        T* Next()
        {
            long start = uiQueueStart;
            while (start != uiQueueEnd) {
                if (_InterlockedCompareExchange(&uiQueueStart, start + 1, start) == start) {  // atomic: claims the place against other readers
                    T* const result = QueueA[start & kPlaceMask];
                    QueueA[start & kPlaceMask] = nullptr;
                    long fetched = uiQueueFetched;
                    while (!QueueA[uiQueueFetched & kPlaceMask]) {
                        const long claimed = uiQueueStart;
                        if (uiQueueFetched == claimed || _InterlockedCompareExchange(&uiQueueFetched, fetched + 1, fetched) != fetched) {  // atomic: only one thread passes each place
                            break;
                        }
                        fetched = uiQueueFetched;
                    }
                    return result;
                }
                start = uiQueueStart;
            }
            return nullptr;
        }

        // The number of elements that wait.
        std::int32_t GetPendingCount() const
        {
            // Both counters are read before either is cut down to its place.
            const std::int32_t queueEnd = uiQueueEnd;
            const std::int32_t queueStart = uiQueueStart;
            const std::int32_t start = queueStart & kPlaceMask;
            const std::int32_t end = queueEnd & kPlaceMask;
            if (end >= start) {
                return end - start;
            }
            return end - start + Capacity;
        }

        T* QueueA[Capacity];  // 000
        // volatile: other threads move this counter.
        volatile long uiQueueStart;    // after the places
        // volatile: other threads move this counter.
        volatile long uiQueueFetched;  // + 4
        // volatile: other threads move this counter.
        volatile long uiQueueEnd;      // + 8
        // volatile: other threads move this counter.
        volatile long uiQueueAlloced;  // + C
    };

    // A fixed number of objects, a ring of those that wait and one of those that are free.
    template <class T, std::uint32_t Capacity>
    class ObjMultiProdCons
    {
    public:
        void FreeObject(T* a_object) { Free.Add(a_object); }

        T                                 ObjectA[Capacity];
        PtrMultiProdCons<T, Capacity * 2> Queued;
        PtrMultiProdCons<T, Capacity * 2> Free;
    };
}

// Makes the water of cells. Partial view: the members after the last one here are left out.
class BGSAutoWater
{
public:
    std::uint64_t                                                unk0000;   // 0000
    BSTLocklessQueue::ObjMultiProdCons<WaterTextureRequest, 128> requests;  // 0008
};
static_assert(offsetof(BGSAutoWater, requests.Queued) == 0x1008, "BGSAutoWater::requests.Queued offset");
static_assert(offsetof(BGSAutoWater, requests.Free) == 0x1818, "BGSAutoWater::requests.Free offset");

extern bool                       g_autoWaterEnabled20b3730;   // rva: 0x20b3730
extern InterfaceStrings*          g_interfaceStrings21a05c8;   // rva: 0x21a05c8
extern UI*                        g_ui219e5c0;                 // rva: 0x219e5c0
extern std::uint32_t              g_unk31def28;                // rva: 0x31def28
extern TES*                       g_tes32303b8;                // rva: 0x32303b8
extern int                        g_mode20d69d8;               // rva: 0x20d69d8
extern TESWaterSystem*            g_waterSystem21a05e8;        // rva: 0x21a05e8
extern BSCullingProcess*          g_cullingProcess3436048;     // rva: 0x3436048
extern ShadowSceneNode*           g_shadowSceneNode20d68b0;    // rva: 0x20d68b0
extern BGSAutoWater*              g_autoWater21a05e0;          // rva: 0x21a05e0
extern ImageSpaceManager*         g_imageSpaceManager33d40a0;  // rva: 0x33d40a0
extern NiPointer<NiSourceTexture> g_waterTexture33d3e60;       // rva: 0x33d3e60

// Whether a bit of a value is set.
inline bool TestBit(std::uint32_t a_value, std::uint32_t a_bit) { return (a_value >> a_bit) & 1; }

// The bit of g_unk31def28 that hides the water.
constexpr std::uint32_t kHideWaterBit = 11;

// The one image space manager.
inline ImageSpaceManager* GetImageSpaceManager() { return g_imageSpaceManager33d40a0; }

// Partial view: its bases are left out.
class Main
{
public:
    void Function657930();  // compared: 0x657930
};
