// Source exposure: mixed (the pinned image listing; merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x629c20 BGSSaveLoadManager::Function629c20
// Adapted bodies: none in this file; the header names the setter's origin.
#include "BGSSaveLoadManager_629c20.h"

// Translates a text through the interface's translation table, by way of wide text.
bool BGSSaveLoadManager::Function629c20(const char* a_text, BSString& a_out)
{
    std::size_t converted;
    mbstowcs_s(&converted, g_wideText3223e70, _countof(g_wideText3223e70), a_text, _TRUNCATE);
    BSFixedStringW translation;
    BSFixedStringW key;
    key.Seteb1d20(g_wideText3223e70, 0);
    const bool found = g_scaleformManager369b060->Function11706c0(key, translation);
    if (found) {
        WideCharToMultiByte(kCodePageUTF8, 0, translation.Geteb1be0(), -1, g_translatedText322be70, _countof(g_translatedText322be70), nullptr, nullptr);
        a_out.Set(g_translatedText322be70);
    } else {
        a_out.Set(a_text);
    }
    return found;
}
