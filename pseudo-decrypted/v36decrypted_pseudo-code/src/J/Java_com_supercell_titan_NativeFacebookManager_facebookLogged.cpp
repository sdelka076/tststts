//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookLogged
// Total functions: 1
//

//----- (0000000000451EF0) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookLogged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _DWORD v7[4]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v7, a1, a3);
  String::String(v6, a1, a4);
  NativeFacebookConnectionCallback::logged(v7, v6);
  String::~String(v6);
  String::~String(v7);
}
