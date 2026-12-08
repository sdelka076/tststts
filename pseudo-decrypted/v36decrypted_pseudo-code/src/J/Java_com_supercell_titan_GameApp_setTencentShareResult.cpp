//
// Group: Java_com_supercell_titan_GameApp_setTencentShareResult
// Total functions: 1
//

//----- (00000000006C5728) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_setTencentShareResult(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0
  __int64 v4; // x8

  if ( g_androidAppStore == 34 )
  {
    result = g_pTencentListener;
    if ( g_pTencentListener )
    {
      v4 = *g_pTencentListener;
      if ( a3 )
        return (*(v4 + 72))();
      else
        return (*(v4 + 64))();
    }
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;
