// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included headers gamebryo/nimain/NiAVObject.h and gamebryo/nimain/NiObject.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// kHidden226510: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kHidden in NiAVObject there, the address suffix is added here
// VisitResult226510, kKeepGoing, kHalt: GUESS(low); as repository unit 0x3057a0 names the result of its walk
// SetMarkersHidden226510, IsMarkerName226510, FindText226a70, g_markerText1803838, g_markerText1803860, g_markerText1802330, g_markerText1802320, a_object, a_hide, a_name, a_text, a_part, result, node, count, i, child: GUESS(low); the texts are not yet defined in this repository
// NiAVObject, NiNode, name, _data, flags, children, childrenSize: from gamebryo/nimain/NiAVObject.h, labelled there
// AsNode: from gamebryo/nimain/NiObject.h, labelled there
// std::uint32_t, std::uint8_t: the standard library's own names
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"
#include "../../gamebryo/nimain/NiObject.h"

// The flag of a scene object that is not drawn.
constexpr std::uint32_t kHidden226510 = 1u << 0;

// What a visit answers: go on with the rest of the scene, or stop.
enum class VisitResult226510 : std::uint32_t
{
    kKeepGoing = 0,
    kHalt = 1
};

// Four texts that names are searched for. guess: they mark the objects that only an editor shows.
extern const char g_markerText1803838[];
extern const char g_markerText1803860[];
extern const char g_markerText1802330[];
extern const char g_markerText1802320[];

// Not reconstructed here (0x226a70); guess: finds a_part in a_text without regard to case; null when it is not there.
const char* FindText226a70(const char* a_text, const char* a_part);

// Whether a name contains one of the four texts. A null or empty name does not.
inline bool IsMarkerName226510(const char* a_name)
{
    return a_name && *a_name &&
           (FindText226a70(a_name, g_markerText1803838) || FindText226a70(a_name, g_markerText1803860) || FindText226a70(a_name, g_markerText1802330) || FindText226a70(a_name, g_markerText1802320));
}

// Visits a_object, then each of its children in the same way until one answers kHalt. An object whose name contains one
// of the four texts gets the hidden flag when the byte at a_hide is not zero, and loses it when the byte is zero. Returns
// what the last visited child answered; kKeepGoing for a null object and for one without children.
VisitResult226510 SetMarkersHidden226510(NiAVObject* a_object, const std::uint8_t* a_hide);  // compared: 0x226510
