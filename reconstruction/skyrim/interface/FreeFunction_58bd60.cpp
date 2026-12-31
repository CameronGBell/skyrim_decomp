// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0cb0.h, bssystem/BSMarketplaceImage_12ebc50.h, std/VectorElement11c980.h, unmapped/support/BSUserContent.h and unmapped/support/FreeFunction_125d8d0.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58bd60 FillCollectionInfo
// CI hash: 0x58bd60 ?FillCollectionInfo@@YAXAEBVBSUserContentCollection@BSPlatform@@AEAVCollectionView58bd60@@@Z
#include "FreeFunction_58bd60.h"

// Fills in what the Creations menu shows about one collection.
void FillCollectionInfo(const BSPlatform::BSUserContentCollection& a_content, CollectionView58bd60& a_info)
{
    a_info.unk00 = TextOf(a_content.unk08);
    a_info.unk20 = TextOf(a_content.unk18);
    a_info.unk40 = TextOf(a_content.unk38);
    a_info.unk90 = a_content.unkF0;
    a_info.unk98 = a_content.unkF8;
    a_info.SetVersion(a_content.GetVersion());
    a_info.unk8C = a_content.unkE4;
    a_info.unk8B = a_content.unkDB;
    BSTArray_ce0cb0<TextPair_12766f0> tags;
    Function12766f0(a_content, tags);
    for (std::uint32_t i = 0; i < CountOf(tags); ++i) {
        a_info.Function15bf850(tags[i].shown.c_str());
    }
    const BSPlatform::TextPair key(a_content.unkB0);
    std::string path;
    const std::uint32_t pictures = a_content.unk120.size;
    for (std::uint32_t i = 0; i < pictures; ++i) {
        Function58a840(key, static_cast<char>(i), path);
        a_info.Function15bf470(path.c_str());
    }
    const std::shared_ptr<void> preview = a_content.unk100;
    if ((preview && static_cast<BSPlatform::BSBNETImage*>(preview.get())->HasText()) || pictures) {
        Function58a840(key, 'P', path);
        a_info.Function15bf550(path.c_str());
    }
    const std::shared_ptr<void> banner = a_content.unk110;
    if (banner && static_cast<BSPlatform::BSBNETImage*>(banner.get())->HasText()) {
        Function58a840(key, 'B', path);
        a_info.Function15bf520(path.c_str());
    }
    a_info.unk88 = a_content.unkDC;
    a_info.unk89 = a_content.unkDD;
    BSTArray_ce0cb0<BSPlatform::BSUserContentCollection::Entry> parts;
    Function12760c0(a_content, parts);
    a_info.RemoveParts();
    for (std::uint32_t i = 0; i < CountOf(parts); ++i) {
        const PartName name(TextOf(parts[i].unk00.second));
        a_info.Function15bf5f0(CollectionPart(name, parts[i].unk28, TextOf(parts[i].unk30)));
    }
}
