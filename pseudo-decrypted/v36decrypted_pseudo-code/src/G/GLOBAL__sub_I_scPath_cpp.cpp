//
// Group: GLOBAL__sub_I_scPath_cpp
// Total functions: 1
//

//----- (0000000000185250) ----------------------------------------------------
__int64 _GLOBAL__sub_I_scPath_cpp()
{
  ___ZNSt6__ndk16localeC1Ev(&`anonymous namespace'::root_name_r);
  unk_120A7C0 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&`anonymous namespace'::root_name_r, &std::ctype<char>::id);
  unk_120A7C8 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&`anonymous namespace'::root_name_r, &std::collate<char>::id);
  unk_120A7D0 = 0u;
  unk_120A7E0 = 0u;
  unk_120A7F0 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &`anonymous namespace'::root_name_r,
    "^(\\w+:)\\/",
    "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &`anonymous namespace'::root_name_r,
    &_dso_handle_const);
  ___ZNSt6__ndk16localeC1Ev(&`anonymous namespace'::path_and_file_r);
  qword_11F2B48 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(
                    &`anonymous namespace'::path_and_file_r,
                    &std::ctype<char>::id);
  qword_11F2B50 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(
                    &`anonymous namespace'::path_and_file_r,
                    &std::collate<char>::id);
  xmmword_11F2B58 = 0u;
  xmmword_11F2B68 = 0u;
  qword_11F2B78 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &`anonymous namespace'::path_and_file_r,
    "^(.*\\/?)(.*)",
    "");
  return ____cxa_atexit(
           std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
           &`anonymous namespace'::path_and_file_r,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F2B40: using guessed type std::locale `anonymous namespace'::path_and_file_r;
// 11F2B48: using guessed type __int64 qword_11F2B48;
// 11F2B50: using guessed type __int64 qword_11F2B50;
// 11F2B58: using guessed type __int128 xmmword_11F2B58;
// 11F2B68: using guessed type __int128 xmmword_11F2B68;
// 11F2B78: using guessed type __int64 qword_11F2B78;
// 120A7B8: using guessed type std::locale `anonymous namespace'::root_name_r;
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;
