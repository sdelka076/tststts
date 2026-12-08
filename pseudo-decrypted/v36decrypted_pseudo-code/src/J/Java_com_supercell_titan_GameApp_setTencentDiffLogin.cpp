//
// Group: Java_com_supercell_titan_GameApp_setTencentDiffLogin
// Total functions: 1
//

//----- (000000000044F740) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_setTencentDiffLogin()
{
  if ( g_androidAppStore == 34 )
  {
    if ( g_pTencentListener )
      (*(*g_pTencentListener + 32LL))(g_pTencentListener);
    else
      g_tencentDiffLogin = 1;
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11FD738: using guessed type char g_tencentDiffLogin;
