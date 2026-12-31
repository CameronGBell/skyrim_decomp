// Source exposure: mixed (FNV sibling; the pinned image listing; community declarations; the sources of the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, unmapped/support/FreeFunction_26d190.h, unmapped/support/Obj26d2a0.h, skyrim_shared/forms/EffectShaderData_26ad90.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESFullName_3c8410.h, CrashLogger PDB names, FO4 PDB names, run-time type information and sibling symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26b3f0 TESEffectShader::Load
// CI hash: 0x26b3f0 ?Load@TESEffectShader@@UEAA_NPEAVTESFile@@@Z
#include "TESEffectShader_26b3f0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kICO2 = 0x324F4349;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kNAM7 = 0x374D414E;  // four letters, first one lowest
constexpr std::int32_t kNAM8 = 0x384D414E;  // four letters, first one lowest
constexpr std::int32_t kNAM9 = 0x394D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::uint8_t kEffectShaderForm = 0x55;
constexpr std::uint16_t kFlagsVersion = 0x1A;  // record versions below it hold the old switches

// Reads an effect shader record: its settings, textures, bounds, editor ID and scripts.
bool TESEffectShader::Load(TESFile* a_file)
{
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kEffectShaderForm) {
        return false;
    }
    ClearData();
    PrepareLoad(*a_file);
    SetInitialized(false);
    for (std::int32_t chunk = a_file->GetCurrentSubRecordType(); chunk != 0; chunk = a_file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kDATA:
            if (a_file->isBigEndian) {
                data.SwapEndian();
            }
            LoadData(a_file, &data, sizeof(data));
            if (a_file->isBigEndian) {
                data.SwapEndian();
            }
            if (a_file->formVersion < kFlagsVersion) {
                // Records of an old form version hold some switches in other places; these go into the flags.
                const std::uint32_t before = data.flags;
                const std::uint32_t firstBits = Function26d190(0x01);
                const std::uint8_t old = data.unk00;
                std::uint32_t flags = WithBits(before, (old & 0x01) != 0, firstBits);
                flags = WithBits(flags, (old & 0x02) != 0, Function26d190(0x02));
                flags = WithBits(flags, (old & 0x04) != 0, Function26d190(0x04));
                flags = WithBits(flags, (old & 0x08) != 0, Function26d190(0x08));
                flags = WithBits(flags, (old & 0x10) != 0, Function26d190(0x10));
                flags = WithBits(flags, (old & 0x20) != 0, Function26d190(0x20));
                flags = WithBits(flags, (old & 0x40) != 0, Function26d190(0x40));
                flags = WithBits(flags, (old & 0x80) != 0, Function26d190(0x80));
                const std::uint32_t withFirst = WithBits(flags, (before & 0x01) != 0, Obj26d2a0::Function26d2a0(1));
                const std::uint32_t withSecond = WithBits(withFirst, (before & 0x02) != 0, Obj26d2a0::Function26d2a0(2));
                data.flags = WithBits(withSecond, (before & 0x04) != 0, Obj26d2a0::Function26d2a0(4));
            }
            break;
        case kICON:
            TESTexture::ReadTextureData(&fillTexture, a_file);
            break;
        case kICO2:
            TESTexture::ReadTextureData(&particleShaderTexture, a_file);
            break;
        case kNAM7:
            TESTexture::ReadTextureData(&holesTexture, a_file);
            break;
        case kNAM8:
            TESTexture::ReadTextureData(&membranePaletteTexture, a_file);
            break;
        case kNAM9:
            TESTexture::ReadTextureData(&particlePaletteTexture, a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kEDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_file);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
