//
// Group: ubidi_getParaLevelAtIndex_58
// Total functions: 1
//

//----- (00000000003EFD88) ----------------------------------------------------
__int64 __fastcall _ubidi_getParaLevelAtIndex_58(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  _DWORD *v4; // x11

  v2 = *(a1 + 208);
  if ( v2 < 1 )
  {
LABEL_5:
    LODWORD(v3) = v2 - 1;
  }
  else
  {
    v3 = 0;
    v4 = *(a1 + 216);
    while ( *v4 <= a2 )
    {
      ++v3;
      v4 += 2;
      if ( v3 >= v2 )
        goto LABEL_5;
    }
  }
  return *(*(a1 + 216) + 8LL * v3 + 4);
}
