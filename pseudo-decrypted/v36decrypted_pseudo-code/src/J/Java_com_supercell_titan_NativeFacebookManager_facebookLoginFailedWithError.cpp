//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookLoginFailedWithError
// Total functions: 1
//

//----- (00000000001A4464) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookLoginFailedWithError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD v6[4]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v7, a1, a3);
  String::String(v6, a1, a4);
  NativeFacebookConnectionCallback::loginFailedWithError(v7, v6);
  String::~String(v6);
  String::~String(v7);
}
