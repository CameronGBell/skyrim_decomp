// Source exposure: mixed (sibling sources and community declarations)
// Code origin: original; local target observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI3DSceneManager, NiTransform, NiUpdateData, NiAVObject, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; minimal accessed fields.
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UI3DSceneManager::SetCameraPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../gamebryo/nimain/NiMatrix3_ede280.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class NiTransform { public: NiMatrix3 rotate; NiPoint3 translate; float scale; };
class NiUpdateData { public: NiUpdateData(float a_time, std::uint32_t a_flags) : time(a_time), flags(a_flags) {} float time; std::uint32_t flags; };
class NiAVObject
{
public:
    void Update(NiUpdateData& data);
    std::uint8_t unknown00[0x48];
    NiTransform local;
};
class NiCamera : public NiAVObject {};
class UI3DSceneManager
{
public:
    void SetCameraPosition(const NiPoint3& position);
    std::uint8_t unknown00[0x20];
    NiCamera* camera;
};
static_assert(offsetof(UI3DSceneManager, camera) == 0x20, "camera offset");
static_assert(offsetof(NiAVObject, local) + offsetof(NiTransform, translate) == 0x6c, "translation offset");
