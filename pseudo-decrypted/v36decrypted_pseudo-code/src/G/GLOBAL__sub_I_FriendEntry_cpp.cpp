//
// Group: GLOBAL__sub_I_FriendEntry_cpp
// Total functions: 1
//

//----- (0000000000182F88) ----------------------------------------------------
__int64 _GLOBAL__sub_I_FriendEntry_cpp()
{
  String::String(&FriendEntry::sm_invalidName, "?");
  return ____cxa_atexit(String::~String, &FriendEntry::sm_invalidName, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
