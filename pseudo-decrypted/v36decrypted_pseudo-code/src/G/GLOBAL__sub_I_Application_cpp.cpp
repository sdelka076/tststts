//
// Group: GLOBAL__sub_I_Application_cpp
// Total functions: 1
//

//----- (0000000000185AC4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Application_cpp()
{
  ____cxa_atexit(&__ZNSt6__ndk15mutexD1Ev, &`anonymous namespace'::keyValueMutex, &_dso_handle_const);
  String::String(lastKey);
  ____cxa_atexit(String::~String, lastKey, &_dso_handle_const);
  String::String(&lastKeyValue);
  ____cxa_atexit(String::~String, &lastKeyValue, &_dso_handle_const);
  String::String(&sm_setDeviceVerificationResult, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  ____cxa_atexit(String::~String, &sm_setDeviceVerificationResult, &_dso_handle_const);
  String::String(&sm_appLicensingSignature, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  ____cxa_atexit(String::~String, &sm_appLicensingSignature, &_dso_handle_const);
  String::String(&sm_appLicensingSignedData, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  return ____cxa_atexit(String::~String, &sm_appLicensingSignedData, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 1215DC0: using guessed type void (*__ZNSt6__ndk15mutexD1Ev)(std::mutex *__hidden this);
