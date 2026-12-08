//
// Group: GLOBAL__sub_I_TencentManager_cpp
// Total functions: 1
//

//----- (0000000000183084) ----------------------------------------------------
__int64 _GLOBAL__sub_I_TencentManager_cpp()
{
  String::String(&TencentManager::PREV_LOGIN_TYPE_KEY, "tencent_login_type");
  ____cxa_atexit(String::~String, &TencentManager::PREV_LOGIN_TYPE_KEY, &_dso_handle_const);
  String::String(&TencentManager::HAS_USED_TENCENT_LOGIN, "has_used_tencent_login");
  return ____cxa_atexit(String::~String, &TencentManager::HAS_USED_TENCENT_LOGIN, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
