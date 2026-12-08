//
// Group: Java_com_supercell_titan_GameApp_nOnStart
// Total functions: 1
//

//----- (000000000019DB4C) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_nOnStart()
{
  yoozoo::ScYoozoo *v0; // x19
  unsigned __int64 v1; // x19

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo7onStartEv(v0);
  }
  v1 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v1 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v1);
    AndroidMain::s_instance = v1;
  }
  AndroidMain::onStart(v1);
}
// DEA54C: using guessed type int g_androidAppStore;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
