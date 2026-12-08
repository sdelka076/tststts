//
// Group: Java_com_supercell_titan_VirtualKeyboardHandler_getFontPath
// Total functions: 1
//

//----- (0000000000909108) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_VirtualKeyboardHandler_getFontPath(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // x20
  _QWORD *v5; // x1
  __int64 v6; // x19
  _DWORD v8[2]; // [xsp+0h] [xbp-40h] BYREF
  _QWORD *v9; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  String::String(v10, a1, a3);
  v4 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v4 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v4);
    AndroidMain::s_instance = v4;
  }
  AndroidMain::getFontPathByFontName(v4, v10, v8);
  if ( v8[1] >= 8 )
    v5 = v9;
  else
    v5 = &v9;
  v6 = (*(*a1 + 1336LL))(a1, v5);
  String::~String(v8);
  String::~String(v10);
  return v6;
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
