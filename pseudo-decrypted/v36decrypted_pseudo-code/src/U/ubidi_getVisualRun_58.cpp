//
// Group: ubidi_getVisualRun_58
// Total functions: 1
//

//----- (0000000000214208) ----------------------------------------------------
__int64 __fastcall _ubidi_getVisualRun_58(__int64 a1, int a2, int *a3, int *a4)
{
  _QWORD *v4; // x8
  int v9; // w8
  __int64 v11; // x9
  unsigned int v12; // w8
  int v13; // w9
  int v14; // [xsp+Ch] [xbp-24h] BYREF

  v14 = 0;
  if ( !a1 || (v4 = *a1, *a1 != a1) && (!v4 || *v4 != v4) )
  {
    v9 = 27;
LABEL_6:
    v14 = v9;
    return 0;
  }
  _ubidi_getRuns_58(a1, &v14);
  if ( v14 > 0 )
    return 0;
  if ( a2 < 0 || *(a1 + 304) <= a2 )
  {
    v9 = 1;
    goto LABEL_6;
  }
  v11 = *(a1 + 312);
  v12 = *(v11 + 12LL * a2);
  if ( a3 )
    *a3 = v12 & 0x7FFFFFFF;
  if ( a4 )
  {
    if ( a2 < 1 )
      v13 = *(v11 + 4);
    else
      v13 = *(v11 + 12LL * a2 + 4) - *(v11 + 12LL * a2 - 8);
    *a4 = v13;
  }
  return v12 >> 31;
}
