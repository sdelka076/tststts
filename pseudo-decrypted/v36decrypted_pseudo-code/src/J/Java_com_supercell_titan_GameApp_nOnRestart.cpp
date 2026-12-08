//
// Group: Java_com_supercell_titan_GameApp_nOnRestart
// Total functions: 1
//

//----- (00000000006404C4) ----------------------------------------------------
__int64 _Java_com_supercell_titan_GameApp_nOnRestart()
{
  yoozoo::ScYoozoo *v0; // x19
  AndroidMain *v1; // x19

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo9onRestartEv(v0);
  }
  v1 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v1 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v1);
    AndroidMain::s_instance = v1;
  }
  return AndroidMain::onRestart(v1);
}
// 5F32D0: using guessed type _QWORD AndroidMain::onRestart(AndroidMain *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
