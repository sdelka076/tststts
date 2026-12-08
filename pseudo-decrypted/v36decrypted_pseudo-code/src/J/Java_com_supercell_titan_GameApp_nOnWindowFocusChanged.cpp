//
// Group: Java_com_supercell_titan_GameApp_nOnWindowFocusChanged
// Total functions: 1
//

//----- (0000000000243DF8) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_nOnWindowFocusChanged(__int64 a1, __int64 a2, char a3)
{
  AndroidMain *v3; // x20

  v3 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v3 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v3);
    AndroidMain::s_instance = v3;
  }
  if ( a3 )
    return AndroidMain::onFocus(v3);
  else
    return AndroidMain::onLostFocus(v3);
}
// 321ACC: using guessed type _QWORD AndroidMain::onFocus(AndroidMain *__hidden this);
// 6AFA10: using guessed type _QWORD AndroidMain::onLostFocus(AndroidMain *__hidden this);
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
