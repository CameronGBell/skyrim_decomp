// Source exposure: mixed (Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdcc60 Function_fdcc60
// CI hash: 0xfdcc60 ?Function_fdcc60@@YAIPEBD0I@Z
// Adapted bodies: none
#include "FreeFunction_fdcc60.h"

// Shows a message box through the stored function, hooking multi-button boxes to relabel a button.
std::uint32_t Function_fdcc60(const char* a_text, const char* a_caption, std::uint32_t a_style)
{
    if (g_messageBoxFunction == nullptr || g_messageBoxSuppressed) {
        return 0;
    }
    bool hooked = false;
    if ((a_style & kButtonSetBits) != 0) {
        if (g_cbtHook == nullptr) {
            g_cbtHook = SetWindowsHookExA(kCbtHookType, Function_fdcfb0, nullptr, GetCurrentThreadId());
        }
        if (g_cbtHook != nullptr) {
            hooked = true;
            a_style = (a_style & ~kSystemModalBit) | kTaskModalBit | kTopMostBit;
        }
    }
    const std::uint32_t result = g_messageBoxFunction(a_text, a_caption, a_style);
    if (hooked && g_cbtHook != nullptr) {
        UnhookWindowsHookEx(g_cbtHook);
        g_cbtHook = nullptr;
        return result;
    }
    return result;
}
