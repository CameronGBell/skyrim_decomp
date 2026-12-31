// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers unmapped/support/FreeFunction_e51d40.h, thirdparty/scaleform/GASMovieClipProto_d59f20.h and thirdparty/scaleform/GASStyleSheetCtorFunction_e561f0.h).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASButtonProto_dd63a0 (merged, CC0-1.0) and thirdparty/scaleform/GASMovieClipProto_d59f20.h (MIT for its CommonLibSSE-NG declarations); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASTextFieldProto, GASTextFieldProto::GASTextFieldProto: GUESS(low) STANDIN; the class is a guess from the member names that the image gives this prototype object
// TextFieldObject, Functiond996a0: from thirdparty/scaleform/GASStyleSheetCtorFunction_e561f0.h, labelled there
// kTextFieldMemberFlags, g_functions1a2edf0, g_functions1a2ee80, g_text1a298f8, g_text1a298f0, g_text1a29900, g_text1a29910, g_text1a29920, g_text1a28fe0, g_text1a298a4, g_text1a29930, g_text1a29940, g_text1a29970, g_text1a298e0, g_text1a29878, g_text1a29960, g_text1a298d0, g_text1a2985c, g_string1a23718, g_text1a29854, g_text1a29950, g_text1a29898, g_text1a29988, g_text1a29bb0, g_text1a298c0, g_text1a29868, g_text18eecd4, g_text1a28fd0, g_text1a29848, g_text1a29838, g_string19739bc, g_text1a298b0, g_text1a29888, a_context, a_prototype, a_constructor, defaultFormat: GUESS(low)
// SetNamedMemberd8c8e0, a_object, a_name, a_value, a_flags: GUESS(low)
// CharacterReferenced59f20, Set__proto__, g_text1a297c8, AddFunctionsd13360: from thirdparty/scaleform/GASMovieClipProto_d59f20.h and thirdparty/scaleform/GASPrototypeBase.h, labelled there
// Settingse51d40, Functione51d40: from unmapped/support/FreeFunction_e51d40.h, labelled there
// Functiondb9790, a_target: GUESS(low) STANDIN; the name follows unmapped/support/FreeFunction_db9790.h, whose own class for the object has no known relation to a script object
// Adapted bodies: the constructor of the prototype object follows GASButtonProto::GASButtonProto of thirdparty/scaleform/GASButtonProto_dd63a0.cpp (merged, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_e51d40.h"
#include "GASMovieClipProto_d59f20.h"
#include "GASStyleSheetCtorFunction_e561f0.h"

// The functions of the prototype object, in two tables.
extern const NameFunction g_functions1a2edf0[];
extern const NameFunction g_functions1a2ee80[];

// The names of the members that the prototype object gets besides its functions.
extern const char g_text1a298f8[7];
extern const char g_text1a298f0[8];
extern const char g_text1a29900[10];
extern const char g_text1a29910[11];
extern const char g_text1a29920[11];
extern const char g_text1a28fe0[16];
extern const char g_text1a298a4[7];
extern const char g_text1a29930[12];
extern const char g_text1a29940[13];
extern const char g_text1a29970[18];
extern const char g_text1a298e0[14];
extern const char g_text1a29878[9];
extern const char g_text1a29960[14];
extern const char g_text1a298d0[11];
extern const char g_text1a2985c[5];
extern const char g_string1a23718[9];
extern const char g_text1a29854[7];
extern const char g_text1a29950[9];
extern const char g_text1a29898[10];
extern const char g_text1a29988[9];
extern const char g_text1a29bb0[9];
extern const char g_text1a298c0[11];
extern const char g_text1a29868[11];
extern const char g_text18eecd4[5];
extern const char g_text1a28fd0[10];
extern const char g_text1a29848[11];
extern const char g_text1a29838[10];
extern const char g_string19739bc[5];
extern const char g_text1a298b0[9];
extern const char g_text1a29888[9];

// The property bits of the extra members of this prototype object.
constexpr std::uint8_t kTextFieldMemberFlags = 2;

// Presumably adds a table of functions to a script object. The merged unit of this address types the object with a class of its own, so this unit declares the callee with the type it passes.
bool Functiondb9790(const void* a_context, GASObjectInterface* a_target);  // callee at 0xdb9790

// Sets a member of a script object under a name that is interned for the call.
template <std::size_t Size>
inline void SetNamedMemberd8c8e0(GASObject* a_object, GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value, const MemberFlags& a_flags)
{
    a_object->SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value, a_flags);
}

// The prototype object of the text field class. ScriptPrototype<T> is derived from T, so it is a TextFieldObject itself.
class GASTextFieldProto : public ScriptPrototype<TextFieldObject>
{
public:
    GASTextFieldProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xd8c8e0
    ~GASTextFieldProto() override;
};
static_assert(sizeof(GASTextFieldProto) == 0xB8, "GASTextFieldProto size");
