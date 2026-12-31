// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Writer.h and unmapped/support/Value.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, not opened).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_writer.cpp and src/lib_json/json_tool.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_1_gs.cpp:21 resembles containsControlCharacter, valueToQuotedString (:29), containsControlCharacter0 (:94), valueToQuotedStringN (:104) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, at 9cb88d2c, MIT; changed: the assert of strnpbrk written as JSON_ASSERT_AT of Value.h with the number of its line in json_writer.cpp (its condition always holds for the one call here: neither text is null), the three static helpers of json_writer.cpp also marked inline, because they are not compared by themselves (as containsNewLine of json_reader.cpp in Reader_a7b6b0.cpp), a commented-out case and its remarks left out.
// 0xa8ff20 Json::valueToQuotedString
// 0xa907f0 Json::valueToQuotedStringN
// CI hash: 0xa8ff20 ?valueToQuotedString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
// CI hash: 0xa907f0 ?valueToQuotedStringN@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDI@Z
// isControlCharacter, ch, containsControlCharacter, containsControlCharacter0, strnpbrk, str, len, s, accept, n, cur, a, value, length, maxsize, result, end, c, oss: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// JSON_ASSERT_AT: from unmapped/support/Value.h, labelled there
// JSON_ASSERT_AT line argument: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); 203 is the line of this assertion in the library's json_writer.cpp
#include "Writer_a8ff20.h"
#include "Value.h"

#include <cstring>
#include <iomanip>
#include <sstream>

namespace Json {

// Says whether a character is a control character other than the final zero.
// json_tool.h:47
static inline bool isControlCharacter(char ch) { return ch > 0 && ch <= 0x1F; }

// Says whether a zero-terminated text holds a control character.
// json_writer.cpp:49
static inline bool containsControlCharacter(const char* str) {
  while (*str) {
    if (isControlCharacter(*(str++)))
      return true;
  }
  return false;
}

// Says whether the first len bytes of a text hold a control character or a zero.
// json_writer.cpp:57
static inline bool containsControlCharacter0(const char* str, unsigned len) {
  char const* end = str + len;
  while (end != str) {
    if (isControlCharacter(*str) || 0==*str)
      return true;
    ++str;
  }
  return false;
}

// 0xa8ff20 Json::valueToQuotedString
// Returns the text in double quotes with the JSON escapes applied.
// json_writer.cpp:139
std::string valueToQuotedString(const char* value) {
  if (value == NULL)
    // literal: LIBRARY
    return "";
  // Not sure how to handle unicode...
  // literal: LIBRARY
  if (strpbrk(value, "\"\\\b\f\n\r\t") == NULL &&
      !containsControlCharacter(value))
    // literal: LIBRARY
    return std::string("\"") + value + "\"";
  // We have to walk value and escape any special characters.
  // Appending to std::string is not efficient, but this should be rare.
  // (Note: forward slashes are *not* rare, but I am not escaping them.)
  std::string::size_type maxsize =
      strlen(value) * 2 + 3; // allescaped+quotes+NULL
  std::string result;
  result.reserve(maxsize); // to avoid lots of mallocs
  // literal: LIBRARY
  result += "\"";
  for (const char* c = value; *c != 0; ++c) {
    switch (*c) {
    case '\"':
      // literal: LIBRARY
      result += "\\\"";
      break;
    // literal: LIBRARY
    case '\\':
      // literal: LIBRARY
      result += "\\\\";
      break;
    case '\b':
      // literal: LIBRARY
      result += "\\b";
      break;
    case '\f':
      // literal: LIBRARY
      result += "\\f";
      break;
    case '\n':
      // literal: LIBRARY
      result += "\\n";
      break;
    case '\r':
      // literal: LIBRARY
      result += "\\r";
      break;
    case '\t':
      // literal: LIBRARY
      result += "\\t";
      break;
    default:
      if (isControlCharacter(*c)) {
        std::ostringstream oss;
        // literal: LIBRARY
        oss << "\\u" << std::hex << std::uppercase << std::setfill('0')
            << std::setw(4) << static_cast<int>(*c);
        result += oss.str();
      } else {
        result += *c;
      }
      break;
    }
  }
  // literal: LIBRARY
  result += "\"";
  return result;
}

// Returns the first of the n bytes of s that is one of the characters of accept, or null.
// json_writer.cpp:202
static inline char const* strnpbrk(char const* s, char const* accept, size_t n) {
  JSON_ASSERT_AT((s || !n) && accept, 203);

  char const* const end = s + n;
  for (char const* cur = s; cur < end; ++cur) {
    int const c = *cur;
    for (char const* a = accept; *a; ++a) {
      if (*a == c) {
        return cur;
      }
    }
  }
  return NULL;
}

// 0xa907f0 Json::valueToQuotedStringN
// Returns the first length bytes of the text in double quotes with the JSON escapes applied.
// json_writer.cpp:216
std::string valueToQuotedStringN(const char* value, unsigned length) {
  if (value == NULL)
    // literal: LIBRARY
    return "";
  // Not sure how to handle unicode...
  // literal: LIBRARY
  if (strnpbrk(value, "\"\\\b\f\n\r\t", length) == NULL &&
      !containsControlCharacter0(value, length))
    // literal: LIBRARY
    return std::string("\"") + value + "\"";
  // We have to walk value and escape any special characters.
  // Appending to std::string is not efficient, but this should be rare.
  // (Note: forward slashes are *not* rare, but I am not escaping them.)
  std::string::size_type maxsize =
      length * 2 + 3; // allescaped+quotes+NULL
  std::string result;
  result.reserve(maxsize); // to avoid lots of mallocs
  // literal: LIBRARY
  result += "\"";
  char const* end = value + length;
  for (const char* c = value; c != end; ++c) {
    switch (*c) {
    case '\"':
      // literal: LIBRARY
      result += "\\\"";
      break;
    // literal: LIBRARY
    case '\\':
      // literal: LIBRARY
      result += "\\\\";
      break;
    case '\b':
      // literal: LIBRARY
      result += "\\b";
      break;
    case '\f':
      // literal: LIBRARY
      result += "\\f";
      break;
    case '\n':
      // literal: LIBRARY
      result += "\\n";
      break;
    case '\r':
      // literal: LIBRARY
      result += "\\r";
      break;
    case '\t':
      // literal: LIBRARY
      result += "\\t";
      break;
    default:
      if ((isControlCharacter(*c)) || (*c == 0)) {
        std::ostringstream oss;
        // literal: LIBRARY
        oss << "\\u" << std::hex << std::uppercase << std::setfill('0')
            << std::setw(4) << static_cast<int>(*c);
        result += oss.str();
      } else {
        result += *c;
      }
      break;
    }
  }
  // literal: LIBRARY
  result += "\"";
  return result;
}

} // namespace Json
