//
// Group: Java_com_supercell_titan_GameApp_backButtonPressed
// Total functions: 1
//

//----- (000000000048D324) ----------------------------------------------------
__int64 _Java_com_supercell_titan_GameApp_backButtonPressed()
{
  _QWORD *v0; // x19

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return AndroidMain::backButtonPressed(v0) & 1;
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
