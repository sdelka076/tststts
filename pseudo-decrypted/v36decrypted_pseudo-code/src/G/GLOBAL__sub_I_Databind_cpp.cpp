//
// Group: GLOBAL__sub_I_Databind_cpp
// Total functions: 1
//

//----- (0000000000183D5C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Databind_cpp()
{
  ___ZNSt6__ndk16localeC1Ev(&Databind::Util::bitmask_r);
  qword_11F8090 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::bitmask_r, &std::ctype<char>::id);
  qword_11F8098 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::bitmask_r, &std::collate<char>::id);
  xmmword_11F80A0 = 0u;
  xmmword_11F80B0 = 0u;
  qword_11F80C0 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &Databind::Util::bitmask_r,
    "\\[bitmask\\((\\d+)\\)\\]",
    "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &Databind::Util::bitmask_r,
    &_dso_handle_const);
  ___ZNSt6__ndk16localeC1Ev(&Databind::Util::parentfield_r);
  qword_11F0050 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::parentfield_r, &std::ctype<char>::id);
  qword_11F0058 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::parentfield_r, &std::collate<char>::id);
  xmmword_11F0060 = 0u;
  xmmword_11F0070 = 0u;
  qword_11F0080 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &Databind::Util::parentfield_r,
    "\\[parentfield\\((\\w+)\\)\\]",
    "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &Databind::Util::parentfield_r,
    &_dso_handle_const);
  ___ZNSt6__ndk16localeC1Ev(&Databind::Util::enum_serialize_r);
  qword_11EEAD0 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::enum_serialize_r, &std::ctype<char>::id);
  qword_11EEAD8 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::enum_serialize_r, &std::collate<char>::id);
  xmmword_11EEAE0 = 0u;
  xmmword_11EEAF0 = 0u;
  qword_11EEB00 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &Databind::Util::enum_serialize_r,
    "\\[enumserialize\\]",
    "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &Databind::Util::enum_serialize_r,
    &_dso_handle_const);
  ___ZNSt6__ndk16localeC1Ev(&Databind::Util::enum_r);
  qword_11F8290 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::enum_r, &std::ctype<char>::id);
  qword_11F8298 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&Databind::Util::enum_r, &std::collate<char>::id);
  xmmword_11F82A0 = 0u;
  xmmword_11F82B0 = 0u;
  qword_11F82C0 = 0;
  std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
    &Databind::Util::enum_r,
    "\\[enum\\((\\w+)\\)\\]",
    "");
  ____cxa_atexit(
    std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
    &Databind::Util::enum_r,
    &_dso_handle_const);
  qword_11F4BE8 = 0;
  qword_11F4BF0 = 0;
  Databind::CustomEditor::s_cache = &qword_11F4BE8;
  ____cxa_atexit(
    std::map<char const*,Databind::CustomEditor>::~map,
    &Databind::CustomEditor::s_cache,
    &_dso_handle_const);
  qword_11F8168 = 0;
  qword_11F8170 = 0;
  Databind::CustomSerializer::s_cache = &qword_11F8168;
  ____cxa_atexit(
    std::map<char const*,Databind::CustomSerializer>::~map,
    &Databind::CustomSerializer::s_cache,
    &_dso_handle_const);
  qword_11EF048 = 0;
  qword_11EF050 = 0;
  Databind::ObjectTypeTraits::s_cache = &qword_11EF048;
  return ____cxa_atexit(
           std::map<char const*,Databind::ObjectTypeTraits>::~map,
           &Databind::ObjectTypeTraits::s_cache,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEAC8: using guessed type std::locale Databind::Util::enum_serialize_r;
// 11EEAD0: using guessed type __int64 qword_11EEAD0;
// 11EEAD8: using guessed type __int64 qword_11EEAD8;
// 11EEAE0: using guessed type __int128 xmmword_11EEAE0;
// 11EEAF0: using guessed type __int128 xmmword_11EEAF0;
// 11EEB00: using guessed type __int64 qword_11EEB00;
// 11EF040: using guessed type __int64 Databind::ObjectTypeTraits::s_cache;
// 11EF048: using guessed type __int64 qword_11EF048;
// 11EF050: using guessed type __int64 qword_11EF050;
// 11F0048: using guessed type std::locale Databind::Util::parentfield_r;
// 11F0050: using guessed type __int64 qword_11F0050;
// 11F0058: using guessed type __int64 qword_11F0058;
// 11F0060: using guessed type __int128 xmmword_11F0060;
// 11F0070: using guessed type __int128 xmmword_11F0070;
// 11F0080: using guessed type __int64 qword_11F0080;
// 11F4BE0: using guessed type __int64 Databind::CustomEditor::s_cache;
// 11F4BE8: using guessed type __int64 qword_11F4BE8;
// 11F4BF0: using guessed type __int64 qword_11F4BF0;
// 11F8088: using guessed type std::locale Databind::Util::bitmask_r;
// 11F8090: using guessed type __int64 qword_11F8090;
// 11F8098: using guessed type __int64 qword_11F8098;
// 11F80A0: using guessed type __int128 xmmword_11F80A0;
// 11F80B0: using guessed type __int128 xmmword_11F80B0;
// 11F80C0: using guessed type __int64 qword_11F80C0;
// 11F8160: using guessed type __int64 Databind::CustomSerializer::s_cache;
// 11F8168: using guessed type __int64 qword_11F8168;
// 11F8170: using guessed type __int64 qword_11F8170;
// 11F8288: using guessed type std::locale Databind::Util::enum_r;
// 11F8290: using guessed type __int64 qword_11F8290;
// 11F8298: using guessed type __int64 qword_11F8298;
// 11F82A0: using guessed type __int128 xmmword_11F82A0;
// 11F82B0: using guessed type __int128 xmmword_11F82B0;
// 11F82C0: using guessed type __int64 qword_11F82C0;
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;
