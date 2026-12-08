//
// Group: Java_com_supercell_titan_GameApp_nOnConfigurationChanged
// Total functions: 1
//

//----- (000000000019CBC4) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nOnConfigurationChanged(int a1, int a2, jobject newConfiguration)
{
  yoozoo::ScYoozoo *v4; // x20

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v4 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v4 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v4);
      yoozoo::ScYoozoo::s_instance = v4;
    }
    ___ZN6yoozoo8ScYoozoo22onConfigurationChangedEP8_jobject(v4, newConfiguration);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
