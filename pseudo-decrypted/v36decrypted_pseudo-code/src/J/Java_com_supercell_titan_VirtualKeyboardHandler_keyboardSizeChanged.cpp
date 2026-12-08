//
// Group: Java_com_supercell_titan_VirtualKeyboardHandler_keyboardSizeChanged
// Total functions: 1
//

//----- (00000000009301A0) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_VirtualKeyboardHandler_keyboardSizeChanged(float a1, float a2)
{
  __int64 v2; // x19

  if ( *&g_oldKeyboardSize != a1 )
  {
    v2 = AndroidMain::s_instance;
    g_oldKeyboardSize = LODWORD(a1);
    if ( !AndroidMain::s_instance )
    {
      v2 = ___Znwm(0xA0u);
      AndroidMain::AndroidMain(v2);
      AndroidMain::s_instance = v2;
    }
    AndroidMain::keyboardSizeChanged(v2, a1, a2);
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3194: using guessed type int g_oldKeyboardSize;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
