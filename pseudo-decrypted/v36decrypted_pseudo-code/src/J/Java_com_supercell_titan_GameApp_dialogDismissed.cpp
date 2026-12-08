//
// Group: Java_com_supercell_titan_GameApp_dialogDismissed
// Total functions: 1
//

//----- (0000000000624D88) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_dialogDismissed(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x19
  __int64 result; // x0

  NativeDialogCallback::dialogDismissed(a3);
  v3 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v3 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v3);
    AndroidMain::s_instance = v3;
  }
  result = xTimer::getNativeTime();
  *(v3 + 56) = result;
  return result;
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
