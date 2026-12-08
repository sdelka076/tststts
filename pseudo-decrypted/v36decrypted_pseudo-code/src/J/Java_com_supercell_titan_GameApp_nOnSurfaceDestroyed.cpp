//
// Group: Java_com_supercell_titan_GameApp_nOnSurfaceDestroyed
// Total functions: 1
//

//----- (00000000005E72D4) ----------------------------------------------------
__int64 _Java_com_supercell_titan_GameApp_nOnSurfaceDestroyed()
{
  __int64 v0; // x19

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return AndroidMain::onSurfaceDestroyed(v0);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
