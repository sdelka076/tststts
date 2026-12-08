//
// Group: GLOBAL__sub_I_LogicStringUtil_cpp
// Total functions: 1
//

//----- (0000000000183340) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicStringUtil_cpp()
{
  ___ZNSt6__ndk16localeC1Ev(&VALID_INT_STRING_REGEX);
  qword_11FF988 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&VALID_INT_STRING_REGEX, &std::ctype<char>::id);
  qword_11FF990 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&VALID_INT_STRING_REGEX, &std::collate<char>::id);
  xmmword_11FF998 = 0u;
  xmmword_11FF9A8 = 0u;
  qword_11FF9B8 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&VALID_INT_STRING_REGEX, "[-+]?[0-9]{1,10}", "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &VALID_INT_STRING_REGEX,
    &_dso_handle_const);
  ___ZNSt6__ndk16localeC1Ev(&VALID_LONG_STRING_REGEX);
  qword_11F09D0 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&VALID_LONG_STRING_REGEX, &std::ctype<char>::id);
  qword_11F09D8 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&VALID_LONG_STRING_REGEX, &std::collate<char>::id);
  xmmword_11F09E0 = 0u;
  xmmword_11F09F0 = 0u;
  qword_11F0A00 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&VALID_LONG_STRING_REGEX, "[-+]?[0-9]{1,10}", "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &VALID_LONG_STRING_REGEX,
    &_dso_handle_const);
  String::String(&LogicStringUtil::Empty, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13019);
  return ____cxa_atexit(String::~String, &LogicStringUtil::Empty, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F09C8: using guessed type std::locale VALID_LONG_STRING_REGEX;
// 11F09D0: using guessed type __int64 qword_11F09D0;
// 11F09D8: using guessed type __int64 qword_11F09D8;
// 11F09E0: using guessed type __int128 xmmword_11F09E0;
// 11F09F0: using guessed type __int128 xmmword_11F09F0;
// 11F0A00: using guessed type __int64 qword_11F0A00;
// 11F2D30: using guessed type int LogicStringUtil::Empty;
// 11FF980: using guessed type std::locale VALID_INT_STRING_REGEX;
// 11FF988: using guessed type __int64 qword_11FF988;
// 11FF990: using guessed type __int64 qword_11FF990;
// 11FF998: using guessed type __int128 xmmword_11FF998;
// 11FF9A8: using guessed type __int128 xmmword_11FF9A8;
// 11FF9B8: using guessed type __int64 qword_11FF9B8;
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;
