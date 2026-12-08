//
// Group: Java_com_supercell_titan_VirtualKeyboardHandler_inputKeyboardDismissed
// Total functions: 1
//

//----- (00000000007E1C54) ----------------------------------------------------
__int64 _Java_com_supercell_titan_VirtualKeyboardHandler_inputKeyboardDismissed()
{
  __int64 v0; // x19

  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return AndroidMain::inputKeyboardDismissed();
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
