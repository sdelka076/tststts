//
// Group: Java_com_supercell_titan_GameApp_setTencentLoggedOut
// Total functions: 1
//

//----- (000000000040814C) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_setTencentLoggedOut()
{
  _BOOL4 v0; // w21
  void (*v1)(void); // x2

  if ( g_androidAppStore == 34 )
  {
    v0 = 0;
    if ( g_tencentOpenId[0] )
    {
      if ( g_tencentToken[0] )
        v0 = g_tencentPlatform != 0;
    }
    String::operator=(g_tencentOpenId, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
    String::operator=(g_tencentToken, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
    g_tencentPlatform = 0;
    if ( v0 )
    {
      if ( !g_pTencentListener )
        return;
      v1 = *(*g_pTencentListener + 40LL);
    }
    else
    {
      if ( !g_pTencentListener )
        return;
      v1 = *(*g_pTencentListener + 48LL);
    }
    v1();
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11F6428: using guessed type int g_tencentOpenId[4];
// 11F68F8: using guessed type int g_tencentToken[4];
// 11FD600: using guessed type int g_tencentPlatform;
