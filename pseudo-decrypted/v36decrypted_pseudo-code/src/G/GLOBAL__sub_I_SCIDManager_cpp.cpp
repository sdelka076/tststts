//
// Group: GLOBAL__sub_I_SCIDManager_cpp
// Total functions: 1
//

//----- (0000000000188DF8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_SCIDManager_cpp()
{
  String::String(s_emptyString);
  ____cxa_atexit(String::~String, s_emptyString, &_dso_handle_const);
  String::String(&s_emptyGameSeason, s_emptyString);
  qword_11EFE38 = 0;
  qword_11EFE40 = 0;
  byte_11EFE48 = 0;
  ____cxa_atexit(SCIDGameSeason::~SCIDGameSeason, &s_emptyGameSeason, &_dso_handle_const);
  String::String(&SCIDManager::LOGIN_ERROR_INVALID_TOKEN, "login_error_invalid_token");
  ____cxa_atexit(String::~String, &SCIDManager::LOGIN_ERROR_INVALID_TOKEN, &_dso_handle_const);
  String::String(&str_120AC60, "login_error_account_not_bound");
  ____cxa_atexit(String::~String, &str_120AC60, &_dso_handle_const);
  String::String(&SCIDManager::PENDING_REGISTRATION_KEY, "pendingSCIDRegistration");
  ____cxa_atexit(String::~String, &SCIDManager::PENDING_REGISTRATION_KEY, &_dso_handle_const);
  String::String(&SCIDManager::PENDING_LOGIN_KEY, "pendingSCIDLogin");
  ____cxa_atexit(String::~String, &SCIDManager::PENDING_LOGIN_KEY, &_dso_handle_const);
  String::String(&SCIDManager::TUTORIAL_COMPLETE_KEY, "tutorialComplete");
  ____cxa_atexit(String::~String, &SCIDManager::TUTORIAL_COMPLETE_KEY, &_dso_handle_const);
  String::String(&EMPTY_STRING, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  ____cxa_atexit(String::~String, &EMPTY_STRING, &_dso_handle_const);
  String::String(&INSTALL_ID, "INSTALL_ID");
  ____cxa_atexit(String::~String, &INSTALL_ID, &_dso_handle_const);
  String::String(&HAS_USED_SUPERCELL_ACCOUNT, "HAS_USED_SUPERCELL_ACCOUNT");
  ____cxa_atexit(String::~String, &HAS_USED_SUPERCELL_ACCOUNT, &_dso_handle_const);
  String::String(&SUPERCELL_ID_ACCOUNTS, "ACCOUNTS");
  ____cxa_atexit(String::~String, &SUPERCELL_ID_ACCOUNTS, &_dso_handle_const);
  String::String(&SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, "CURRENT_ACCOUNT_SUPERCELL_ID");
  ____cxa_atexit(String::~String, &SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, &_dso_handle_const);
  String::String(&SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, "CURRENT_ACCOUNT_EMAIL");
  return ____cxa_atexit(String::~String, &SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EFE38: using guessed type __int64 qword_11EFE38;
// 11EFE40: using guessed type __int64 qword_11EFE40;
// 11EFE48: using guessed type char byte_11EFE48;
// 120A720: using guessed type _QWORD s_emptyString[2];
