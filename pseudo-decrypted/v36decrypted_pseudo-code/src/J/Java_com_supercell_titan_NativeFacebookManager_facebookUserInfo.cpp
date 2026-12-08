//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookUserInfo
// Total functions: 1
//

//----- (0000000000255BE4) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookUserInfo(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v3[4]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v3, a1, a3);
  NativeFacebookConnectionCallback::userInfo(v3);
  String::~String(v3);
}
