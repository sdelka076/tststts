//
// Group: GLOBAL__sub_I_ResourceManager_cpp
// Total functions: 1
//

//----- (00000000001842E8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_ResourceManager_cpp()
{
  String::String(&ResourceManager::FINGERPRINT, "fingerprint.json");
  ____cxa_atexit(String::~String, &ResourceManager::FINGERPRINT, &_dso_handle_const);
  String::String(&FINGERPRINT_ATTRIBUTE_SHA, "sha");
  ____cxa_atexit(String::~String, &FINGERPRINT_ATTRIBUTE_SHA, &_dso_handle_const);
  String::String(&FINGERPRINT_ATTRIBUTE_FILE, "file");
  ____cxa_atexit(String::~String, &FINGERPRINT_ATTRIBUTE_FILE, &_dso_handle_const);
  String::String(&FINGERPRINT_ATTRIBUTE_FILES, "files");
  ____cxa_atexit(String::~String, &FINGERPRINT_ATTRIBUTE_FILES, &_dso_handle_const);
  String::String(&FINGERPRINT_ATTRIBUTE_VERSION, "version");
  ____cxa_atexit(String::~String, &FINGERPRINT_ATTRIBUTE_VERSION, &_dso_handle_const);
  String::String(&FINGERPRINT_ATTRIBUTE_DEFER, "defer");
  ____cxa_atexit(String::~String, &FINGERPRINT_ATTRIBUTE_DEFER, &_dso_handle_const);
  String::String(&ResourceManager::sm_lowresPostFix, "_lowres.sc");
  ____cxa_atexit(String::~String, &ResourceManager::sm_lowresPostFix, &_dso_handle_const);
  String::String(&EMPTY_STRING, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  ____cxa_atexit(String::~String, &EMPTY_STRING, &_dso_handle_const);
  String::String(
    &ResourceManager::sm_debugInvalidSCResourceExportName,
    &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  ____cxa_atexit(String::~String, &ResourceManager::sm_debugInvalidSCResourceExportName, &_dso_handle_const);
  String::String(&ResourceManager::sm_debugInvalidSCResourceFile, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  ____cxa_atexit(String::~String, &ResourceManager::sm_debugInvalidSCResourceFile, &_dso_handle_const);
  String::String(s_resourcePath);
  ____cxa_atexit(String::~String, s_resourcePath, &_dso_handle_const);
  qword_11F6C78 = 0;
  qword_11F6C80 = 0;
  s_tidWarningShown = &qword_11F6C78;
  ____cxa_atexit(LogicMap<bool>::~LogicMap, &s_tidWarningShown, &_dso_handle_const);
  unk_120ACE8 = 0;
  unk_120ACF0 = 0;
  s_tidUsed = &unk_120ACE8;
  ____cxa_atexit(LogicMap<bool>::~LogicMap, &s_tidUsed, &_dso_handle_const);
  String::String(&INVALID_MASTER_HASH, "invalid_master_hash");
  ____cxa_atexit(String::~String, &INVALID_MASTER_HASH, &_dso_handle_const);
  String::String(&ResourceManager::sm_extraResourcePath, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  return ____cxa_atexit(String::~String, &ResourceManager::sm_extraResourcePath, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix;
// 11F3790: using guessed type int ResourceManager::sm_debugInvalidSCResourceExportName;
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F6C70: using guessed type __int64 s_tidWarningShown;
// 11F6C78: using guessed type __int64 qword_11F6C78;
// 11F6C80: using guessed type __int64 qword_11F6C80;
// 11F7190: using guessed type int ResourceManager::sm_debugInvalidSCResourceFile;
// 11F77F8: using guessed type int ResourceManager::sm_extraResourcePath;
// 11FF9C8: using guessed type int s_resourcePath[4];
// 120ACE0: using guessed type _QWORD s_tidUsed;
