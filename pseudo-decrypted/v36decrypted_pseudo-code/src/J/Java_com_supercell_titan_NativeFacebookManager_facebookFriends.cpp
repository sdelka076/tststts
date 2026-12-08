//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookFriends
// Total functions: 1
//

//----- (00000000003B613C) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookFriends(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v3[4]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v3, a1, a3);
  NativeFacebookConnectionCallback::friends(v3);
  String::~String(v3);
}
