// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and F4 sibling type hints via existing project declarations).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// OwnedCameraEffectController, OwnedCameraEffectController::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraLoadBuffer, CameraRefObject, g_cameraDefaultNode, LookupCameraFormByID, LoadDataEndian, ReadHandle, ReadFormID, DeleteThis, refCount, handle08, handle20, node28, field30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// TESForm, BGSArtObject, TESEffectShader: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// pShader, pArt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); type hints via the existing project declaration.
// Form order follows OwnedController in skyrim_shared/refs/TESObjectREFR_36d190.h.
class TESForm {
public:
    virtual ~TESForm();
};

class TESEffectShader : public TESForm {};
class BGSArtObject : public TESForm {};

struct CameraLoadBuffer {
    void LoadDataEndian(void* a_dst, std::uint32_t a_count, std::uint32_t a_elemSize);
    void ReadHandle(std::uint32_t* a_outHandle);
    void ReadFormID(std::uint32_t* a_outFormID);
};

TESForm* LookupCameraFormByID(std::uint32_t a_formID);

class CameraRefObject {
public:
    virtual ~CameraRefObject();
    virtual void DeleteThis();

    long refCount;
};
static_assert(offsetof(CameraRefObject, refCount) == 0x08, "refCount offset mismatch");

extern CameraRefObject* g_cameraDefaultNode;

class OwnedCameraEffectController {
public:
    virtual ~OwnedCameraEffectController();

    void LoadGame(CameraLoadBuffer* a_buf);

    std::uint32_t handle08;
    std::uint32_t unk0C;
    TESEffectShader* pShader;
    BGSArtObject* pArt;
    std::uint32_t handle20;
    std::uint32_t unk24;
    CameraRefObject* node28;
    std::uint8_t field30;
};
static_assert(offsetof(OwnedCameraEffectController, handle08) == 0x08, "handle08 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, pShader) == 0x10, "pShader offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, pArt) == 0x18, "pArt offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, handle20) == 0x20, "handle20 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, node28) == 0x28, "node28 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, field30) == 0x30, "field30 offset mismatch");
