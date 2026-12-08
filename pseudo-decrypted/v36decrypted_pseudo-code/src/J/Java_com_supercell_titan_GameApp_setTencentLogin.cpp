//
// Group: Java_com_supercell_titan_GameApp_setTencentLogin
// Total functions: 1
//

//----- (0000000000446424) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setTencentLogin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v8; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  if ( g_androidAppStore == 34 )
  {
    String::String(v10, a1, a3);
    String::String(v9, a1, a4);
    if ( g_androidAppStore == 34 )
    {
      String::operator=(g_tencentOpenId, v10);
      v8 = String::operator=(g_tencentToken, v9);
      g_tencentPlatform = a5;
      if ( g_tencentOpenId[0] )
      {
        if ( *v8 && a5 )
        {
          if ( g_pTencentListener )
            (*(*g_pTencentListener + 56LL))(g_pTencentListener, v10, v9, a5);
        }
      }
    }
    String::~String(v9);
    String::~String(v10);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11F6428: using guessed type int g_tencentOpenId[4];
// 11F68F8: using guessed type int g_tencentToken[4];
// 11FD600: using guessed type int g_tencentPlatform;
