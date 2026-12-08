//
// Group: Java_com_supercell_titan_GameApp_nOnSurfaceChanged
// Total functions: 1
//

//----- (000000000022F668) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nOnSurfaceChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // x21

  v5 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v5 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v5);
    AndroidMain::s_instance = v5;
  }
  AndroidMain::onSurfaceChanged(v5, a4, a5);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
