// Source exposure: mixed (pinned image listing and project font constructors, community and CrashLogger declarations via GFxFontDataCompactedGfx_e17dd0.h and GFxFontData_e17d70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0b610 Functione0b610
// CI hash: 0xe0b610 ?Functione0b610@@YAXPEAULoader@Font_e0b610@@AEBUTag@2@@Z
// GPtr, Adopt, get: from bsscaleform/GPtr_cf3250.h, labelled there
#include "FreeFunction_e0b610.h"
#include "../../bsscaleform/GPtr_cf3250.h"

using namespace Font_e0b610;

// NOTE: original invokes the reader without checking the returned allocation.
// Read a font in the selected representation and bind its identifier.
void Functione0b610(Loader* loader, const Tag& tag)
{
    constexpr unsigned kCompacted = 1005;
    constexpr unsigned kDefineFont2 = 48;
    constexpr unsigned kDefineFont3 = 75;
    const auto id = loader->ReadId();
    loader->logger.Log(g_fontLog, id);
    bool unpacked = false;
    auto& flags = loader->context->flags;
    auto options = flags.version ? &flags : nullptr;
    if (options && (options->options & 0x10)) {
        unpacked = true;
    }

    GPtr<Font> font;
    if (tag.type == kCompacted) {
        auto data = loader->Make<Compacted>();
        data->Read(loader, tag);
        font.Adopt(data);
    } else if ((tag.type == kDefineFont2 || tag.type == kDefineFont3) &&
        !unpacked && loader->state->settings->packer) {
        auto data = loader->Make<Packed>();
        data->Read(loader, tag);
        font.Adopt(data);
    } else {
        auto data = loader->Make<Basic>();
        data->Read(loader, tag);
        font.Adopt(data);
    }
    loader->Add(id, font.get());
}
