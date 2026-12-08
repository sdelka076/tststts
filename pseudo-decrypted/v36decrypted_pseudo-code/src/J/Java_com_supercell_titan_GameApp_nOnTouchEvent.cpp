//
// Group: Java_com_supercell_titan_GameApp_nOnTouchEvent
// Total functions: 1
//

//----- (0000000000941B80) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nOnTouchEvent(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 v6; // x23

  v6 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v6 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v6);
    AndroidMain::s_instance = v6;
  }
  AndroidMain::onTouchEvent(v6, a3, a4, a5, a6);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
