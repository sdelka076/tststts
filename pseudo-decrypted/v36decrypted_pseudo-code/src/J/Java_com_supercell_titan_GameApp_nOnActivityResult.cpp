//
// Group: Java_com_supercell_titan_GameApp_nOnActivityResult
// Total functions: 1
//

//----- (000000000047CA58) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nOnActivityResult(
        int a1,
        int a2,
        jint requestCode,
        jint resultCode,
        jobject intentData)
{
  yoozoo::ScYoozoo *v8; // x22

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v8 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v8 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v8);
      yoozoo::ScYoozoo::s_instance = v8;
    }
    ___ZN6yoozoo8ScYoozoo16onActivityResultEiiP8_jobject(v8, requestCode, resultCode, intentData);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
