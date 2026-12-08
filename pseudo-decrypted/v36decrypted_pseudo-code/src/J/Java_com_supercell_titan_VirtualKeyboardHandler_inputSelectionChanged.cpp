//
// Group: Java_com_supercell_titan_VirtualKeyboardHandler_inputSelectionChanged
// Total functions: 1
//

//----- (00000000005F6294) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_VirtualKeyboardHandler_inputSelectionChanged(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // x21

  v4 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v4 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v4);
    AndroidMain::s_instance = v4;
  }
  return AndroidMain::inputSelectionChanged(v4, a3, a4);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
