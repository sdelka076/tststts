//
// Group: Java_com_supercell_titan_VirtualKeyboardHandler_inputTextChanged
// Total functions: 1
//

//----- (00000000007FF674) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_VirtualKeyboardHandler_inputTextChanged(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x21
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  v3 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v3 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v3);
    AndroidMain::s_instance = v3;
  }
  String::String(v6, a1, a3);
  AndroidMain::inputTextChanged(v3, v6);
  String::~String(v6);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
