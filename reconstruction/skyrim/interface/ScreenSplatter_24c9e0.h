// Source exposure: mixed (sibling sources, through the merged headers named below; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::get and NiPointer::operator->, as in gamebryo/nimain/NiPointer.h, which cannot be included beside NiAVObject_193770.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer; by way of gamebryo/nimain/NiPointer.h)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer; by way of gamebryo/nimain/NiPointer.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/archive.cpp:651 resembles NiPointer::NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/ScreenSplatter.cpp:5 (BSSplatterExtraData::sTag; by way of skyrim_shared/facegen/BSSplatterExtraData_24c4c0.h; not opened)
// NiPointer, _ptr, get, operator->: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ScreenSplatter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, ScreenSplatter_24cda0.h lacks the camera and the textures and stands in the node
// root, camera, wRadius, hRadius, enabled, uiCount, textures, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSplatterExtraData: SIBLING(fo4-private@1b765c70, author-permission); as labelled in skyrim_shared/facegen/BSSplatterExtraData_24c4c0.h
// BSSplatterExtraData::sTag, sTag: GUESS(medium); name from the sibling body, as labelled there
// fBloodSplatterFadeStart, fBloodSplatterFlareOffsetScale, fBloodSplatterFlareMult: OBSERVED; the names that the setting objects at these addresses hold in the image
// NiExtraData, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// ScreenSplatter::unk00, ScreenSplatter::unk21, ScreenSplatter::Update, time, life, fade, count, g_screenSplatter31a5000, g_secondsSinceLastFrame3275608, g_flareOffsetScale3435c14, g_flareMult20d6d98, g_flareFade20d6d9c: GUESS(low)
// GetEntryObject_fd66f0: GUESS(low); the name of bssystem/FreeFunction_fd66f0.cpp, which has a pointer to any object and a resource entry as parameters; the types here are those that this caller holds
// NiAVObject, NiNode, NiRefObject, NiObject, NiUpdateData, children, _data, _freeIdx, DetachChildAt2, GetExtraDataByName, UpdateObjectUpwards: from NiAVObject_193770.h, labelled there
// Function24db10, StaticHolder_24db10, SmartPtr_24db10, ptrs, flags: from unmapped/support/FreeFunction_24db10.h, labelled there
// SettingT, data: from bsmain/SettingT.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT.h"
#include "../../unmapped/support/FreeFunction_24db10.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"

class BSFixedString;
class NiCamera;
class NiSourceTexture;

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr) noexcept : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The object held.
    T* get() const noexcept { return _ptr; }
    T* operator->() const noexcept { return _ptr; }

    T* _ptr;  // 00
};

// Named data that hangs on a scene object.
class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};

// What a splatter on the screen keeps about its age.
class BSSplatterExtraData : public NiExtraData
{
public:
    static BSFixedString sTag;  // data at 0x31a4fd0

    float         time;   // 18
    float         life;   // 1C
    float         fade;   // 20
    std::uint32_t count;  // 24
};

// The splatters that lie on the screen.
class ScreenSplatter
{
public:
    void Update();  // compared: 0x24c9e0

    std::uint64_t              unk00;        // 00
    NiPointer<NiNode>          root;         // 08
    NiPointer<NiCamera>        camera;       // 10
    float                      wRadius;      // 18
    float                      hRadius;      // 1C
    bool                       enabled;      // 20
    std::uint8_t               unk21[3];     // 21
    std::uint32_t              uiCount;      // 24
    NiPointer<NiSourceTexture> textures[3];  // 28
};
static_assert(offsetof(ScreenSplatter, textures) == 0x28, "ScreenSplatter::textures offset");

extern ScreenSplatter* g_screenSplatter31a5000;  // data at 0x31a5000

extern SettingT<class GameSettingCollection> fBloodSplatterFadeStart;         // data at 0x20a6cc0
extern SettingT<class GameSettingCollection> fBloodSplatterFlareOffsetScale;  // data at 0x20a6d80
extern SettingT<class GameSettingCollection> fBloodSplatterFlareMult;         // data at 0x20a6db0

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern float g_flareOffsetScale3435c14;       // data at 0x3435c14
extern float g_flareMult20d6d98;              // data at 0x20d6d98
extern float g_flareFade20d6d9c;              // data at 0x20d6d9c

void GetEntryObject_fd66f0(NiPointer<NiSourceTexture>& a_texture, SmartPtr_24db10& a_handle);  // callee at 0xfd66f0
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);                // callee at 0xeec430
