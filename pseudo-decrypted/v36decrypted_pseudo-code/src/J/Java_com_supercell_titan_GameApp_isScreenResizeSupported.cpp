//
// Group: Java_com_supercell_titan_GameApp_isScreenResizeSupported
// Total functions: 1
//

//----- (0000000000765F04) ----------------------------------------------------
__int64 _Java_com_supercell_titan_GameApp_isScreenResizeSupported()
{
  __int64 v0; // x19

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return ((*(v0 + 28) & 3) != 0) & ((*(v0 + 28) & 0xC) != 0);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
