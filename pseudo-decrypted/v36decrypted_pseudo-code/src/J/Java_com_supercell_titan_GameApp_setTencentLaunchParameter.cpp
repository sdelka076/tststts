//
// Group: Java_com_supercell_titan_GameApp_setTencentLaunchParameter
// Total functions: 1
//

//----- (0000000000871D00) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setTencentLaunchParameter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v8[4]; // [xsp+0h] [xbp-40h] BYREF
  int v9[4]; // [xsp+10h] [xbp-30h] BYREF

  if ( g_androidAppStore == 34 )
  {
    String::String(v9, a1, a3);
    String::operator=(g_tencentLaunchParameter, v9);
    String::~String(v9);
    g_tencentLaunchPlatform = a4;
    String::String(v8, a1, a5);
    String::operator=(g_tencentLaunchOpenId, v8);
    String::~String(v8);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EFE70: using guessed type int g_tencentLaunchPlatform;
// 11F02F8: using guessed type int g_tencentLaunchParameter[4];
// 11F0830: using guessed type _QWORD g_tencentLaunchOpenId[2];
