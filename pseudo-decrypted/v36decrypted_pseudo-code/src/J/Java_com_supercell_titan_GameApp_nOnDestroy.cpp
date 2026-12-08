//
// Group: Java_com_supercell_titan_GameApp_nOnDestroy
// Total functions: 1
//

//----- (00000000002D6C70) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_nOnDestroy()
{
  yoozoo::ScYoozoo *v0; // x19
  __int64 v1; // x19
  void *v2; // x19

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo9onDestroyEv(v0);
  }
  v1 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v1 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v1);
    AndroidMain::s_instance = v1;
  }
  AndroidMain::onDestroy(v1);
  v2 = AndroidMain::s_instance;
  if ( AndroidMain::s_instance )
  {
    AndroidMain::~AndroidMain(AndroidMain::s_instance);
    ___ZdlPv(v2);
  }
  AndroidMain::s_instance = 0;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
