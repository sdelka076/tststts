//
// Group: GLOBAL__sub_I_TencentLogin_cpp
// Total functions: 1
//

//----- (0000000000188444) ----------------------------------------------------
__int64 _GLOBAL__sub_I_TencentLogin_cpp()
{
  String::String(g_tencentOpenId);
  ____cxa_atexit(String::~String, g_tencentOpenId, &_dso_handle_const);
  String::String(g_tencentToken);
  ____cxa_atexit(String::~String, g_tencentToken, &_dso_handle_const);
  String::String(g_tencentOwnInfo);
  String::String(qword_11F6398);
  String::String(qword_11F63A8);
  ____cxa_atexit(TencentUser::~TencentUser, g_tencentOwnInfo, &_dso_handle_const);
  qword_11F0730 = 0;
  qword_11F0738 = 0;
  g_tencentFriends = 0;
  ____cxa_atexit(std::vector<TencentUser>::~vector, &g_tencentFriends, &_dso_handle_const);
  String::String(g_tencentLaunchParameter);
  ____cxa_atexit(String::~String, g_tencentLaunchParameter, &_dso_handle_const);
  String::String(g_tencentLaunchOpenId);
  ____cxa_atexit(String::~String, g_tencentLaunchOpenId, &_dso_handle_const);
  String::String(&EMPTY_STRING, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
  return ____cxa_atexit(String::~String, &EMPTY_STRING, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F02F8: using guessed type int g_tencentLaunchParameter[4];
// 11F0728: using guessed type __int64 g_tencentFriends;
// 11F0730: using guessed type __int64 qword_11F0730;
// 11F0738: using guessed type __int64 qword_11F0738;
// 11F0830: using guessed type _QWORD g_tencentLaunchOpenId[2];
// 11F6388: using guessed type _QWORD g_tencentOwnInfo[2];
// 11F6398: using guessed type _QWORD qword_11F6398[2];
// 11F63A8: using guessed type _QWORD qword_11F63A8[2];
// 11F6428: using guessed type int g_tencentOpenId[4];
// 11F68F8: using guessed type int g_tencentToken[4];
