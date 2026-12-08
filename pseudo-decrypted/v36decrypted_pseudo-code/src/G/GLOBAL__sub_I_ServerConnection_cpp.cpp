//
// Group: GLOBAL__sub_I_ServerConnection_cpp
// Total functions: 1
//

//----- (0000000000184F00) ----------------------------------------------------
__int64 _GLOBAL__sub_I_ServerConnection_cpp()
{
  String::String(&ServerConnection::ACCOUNT_HIGH, "High");
  ____cxa_atexit(String::~String, &ServerConnection::ACCOUNT_HIGH, &_dso_handle_const);
  String::String(&ServerConnection::ACCOUNT_LOW, "Low");
  ____cxa_atexit(String::~String, &ServerConnection::ACCOUNT_LOW, &_dso_handle_const);
  String::String(&ServerConnection::ACCOUNT_PASSWORD, "Pass");
  ____cxa_atexit(String::~String, &ServerConnection::ACCOUNT_PASSWORD, &_dso_handle_const);
  String::String(&ServerConnection::ACCOUNT_POSTFIX, "_STAGE49");
  String::String(&unk_11FBED8, "_PROD49");
  String::String(&unk_11FBEE8, "_INTEGRATION49");
  String::String(&unk_11FBEF8, "_CONTENT_STAGE");
  String::String(&unk_11FBF08, "_DEV");
  ____cxa_atexit(__cxx_global_array_dtor_1402, 0, &_dso_handle_const);
  String::String(&GUEST_ACCOUNT_HIGH, "GuestHigh");
  ____cxa_atexit(String::~String, &GUEST_ACCOUNT_HIGH, &_dso_handle_const);
  String::String(&GUEST_ACCOUNT_LOW, "GuestLow");
  ____cxa_atexit(String::~String, &GUEST_ACCOUNT_LOW, &_dso_handle_const);
  String::String(&GUEST_ACCOUNT_PASSWORD, "GuestPass");
  ____cxa_atexit(String::~String, &GUEST_ACCOUNT_PASSWORD, &_dso_handle_const);
  String::String(&SCID_GUEST_ACCOUNT_HIGH, "SCIDGuestHigh");
  ____cxa_atexit(String::~String, &SCID_GUEST_ACCOUNT_HIGH, &_dso_handle_const);
  String::String(&SCID_GUEST_ACCOUNT_LOW, "SCIDGuestLow");
  ____cxa_atexit(String::~String, &SCID_GUEST_ACCOUNT_LOW, &_dso_handle_const);
  String::String(&SCID_GUEST_ACCOUNT_PASSWORD, "SCIDGuestPass");
  ____cxa_atexit(String::~String, &SCID_GUEST_ACCOUNT_PASSWORD, &_dso_handle_const);
  String::String(&SCID_GUEST_ACCOUNT_LOGIN_PROMPT_DISABLED, "SCIDGuestLPD");
  ____cxa_atexit(String::~String, &SCID_GUEST_ACCOUNT_LOGIN_PROMPT_DISABLED, &_dso_handle_const);
  String::String(&KUNLUN_UID_KEY, "LAST_KUNLUN_UID");
  ____cxa_atexit(String::~String, &KUNLUN_UID_KEY, &_dso_handle_const);
  String::String(&TENCENT_OPEN_ID_KEY, "LAST_TENCENT_OPEN_ID");
  ____cxa_atexit(String::~String, &TENCENT_OPEN_ID_KEY, &_dso_handle_const);
  String::String(&LAST_YOOZOO_UID_KEY, "LAST_YOOZOO_UID");
  ____cxa_atexit(String::~String, &LAST_YOOZOO_UID_KEY, &_dso_handle_const);
  String::String(&ServerConnection::sm_altUserPrefix, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  return ____cxa_atexit(String::~String, &ServerConnection::sm_altUserPrefix, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
