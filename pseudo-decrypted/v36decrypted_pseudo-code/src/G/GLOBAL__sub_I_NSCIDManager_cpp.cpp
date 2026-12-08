//
// Group: GLOBAL__sub_I_NSCIDManager_cpp
// Total functions: 1
//

//----- (0000000000187DE0) ----------------------------------------------------
__int64 _GLOBAL__sub_I_NSCIDManager_cpp()
{
  String::String(&NSCIDManager::PENDING_LOGIN_EMAIL_KEY, "email");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_LOGIN_EMAIL_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_LOGIN_PHONE_KEY, "phone");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_LOGIN_PHONE_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_LOGIN_REMEMBER_ME_KEY, "remember");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_LOGIN_REMEMBER_ME_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_LOGIN_PID_KEY, "pid");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_LOGIN_PID_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_REGISTRATION_EMAIL_KEY, "email");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_REGISTRATION_EMAIL_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_REGISTRATION_PHONE_KEY, "phone");
  ____cxa_atexit(String::~String, &NSCIDManager::PENDING_REGISTRATION_PHONE_KEY, &_dso_handle_const);
  String::String(&NSCIDManager::PENDING_REGISTRATION_ACCEPT_MARKETING_KEY, "acceptMarketing");
  return ____cxa_atexit(String::~String, &NSCIDManager::PENDING_REGISTRATION_ACCEPT_MARKETING_KEY, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
