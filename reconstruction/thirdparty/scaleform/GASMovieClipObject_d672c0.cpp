// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipObject::Set__proto__, GASMovieClipObject::Set__proto__::MemberVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// GASMovieClipObject::Set__proto__::MemberVisitor, MemberVisitor::object, MemberVisitor::context, MemberVisitor::Visit, a_context, a_prototype, a_name, a_value, a_flags: GUESS(low)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd672c0 GASMovieClipObject::Set__proto__
#include "GASMovieClipObject_d672c0.h"

// Sets the prototype of a movie clip object and watches the new prototype's members for a watched
// built-in name. A null prototype first registers the prototype member itself.
void GASMovieClipObject::Set__proto__(GASStringContext* a_context, GASObject* a_prototype)
{
    class MemberVisitor : public ::MemberVisitor
    {
    public:
        MemberVisitor(GASMovieClipObject* a_object, GASStringContext* a_context) :
            object(ScriptPtr<GASMovieClipObject>::Share(a_object)), context(a_context)
        {
        }

        void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) override
        {
            if (BuiltinMemberMask(context, a_name) != 0) {
                object->unk72 = true;
            }
        }

        ScriptPtr<GASMovieClipObject> object;  // 08
        GASStringContext*              context; // 10
    };

    if (!__proto__) {
        SetMember0A(a_context, a_context->globalContext->builtins[GASGlobalContext::kPrototypeName],
                    GASValue(GASValue::kUnset), MemberFlags(MemberFlags::kPrototypeSlot));
    }
    SetPrototype(a_prototype);

    if (a_prototype && a_prototype->GetObjectType() != GASObjectInterface::kObjectType0B) {
        MemberVisitor visitor(this, a_context);
        __proto__->VisitMembers(a_context, &visitor, GASObjectInterface::kVisitFlags);
    }
}
