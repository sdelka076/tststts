//
// Group: GLOBAL__sub_I_LogicLocaleData_cpp
// Total functions: 1
//

//----- (0000000000184D6C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicLocaleData_cpp()
{
  String::String(&LogicLocaleData::ATTRIBUTE_LOCALIZED_NAME, "LocalizedName");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_LOCALIZED_NAME, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_FILE_NAME, "FileName");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_FILE_NAME, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, "UsedSystemFont");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_FORCED_FONT_FULL_NAME, "ForcedFontFullName");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_FORCED_FONT_FULL_NAME, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_PREFERRED_FALLBACK_FONT, "PreferedFallbackFont");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_PREFERRED_FALLBACK_FONT, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL, "TermsAndServiceUrl");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL, "PrivacyPolicyUrl");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL, &_dso_handle_const);
  String::String(&LogicLocaleData::ATTRIBUTE_PREFIX_PARENTS_GUIDE_URL, "ParentsGuideUrl");
  ____cxa_atexit(String::~String, &LogicLocaleData::ATTRIBUTE_PREFIX_PARENTS_GUIDE_URL, &_dso_handle_const);
  String::String(&TEST_LANGUAGE_CODE, "EN");
  return ____cxa_atexit(String::~String, &TEST_LANGUAGE_CODE, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
