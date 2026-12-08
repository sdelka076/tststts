//
// Group: Java_com_supercell_titan_GameApp_nSetKunlunSwitchAccountRequested
// Total functions: 1
//

//----- (000000000053E340) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_nSetKunlunSwitchAccountRequested()
{
  __int64 v0; // x19

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  *(v0 + 64) = 1;
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
