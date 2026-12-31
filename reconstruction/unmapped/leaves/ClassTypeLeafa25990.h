// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: accessor returning a function-local static string, adapted from the cited sibling body; class name is a placeholder.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// ClassTypeLeafa25990, BSFixedString, data, kMessagea25990: GUESS(low) STANDIN
#pragma once
struct BSFixedString { const char* data; BSFixedString(const char*); ~BSFixedString(); };
extern const char kMessagea25990[];
class ClassTypeLeafa25990 { public: static const BSFixedString & QClassType();  // compared: 0xa25990
};
