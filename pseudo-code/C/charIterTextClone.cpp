//
// Group: charIterTextClone
// Total functions: 1
//

//----- (00000000009428C0) ----------------------------------------------------
_OWORD *__fastcall charIterTextClone(__int64 a1, __int64 a2, char a3, int *a4)
{
  _OWORD *v4; // x19
  __int64 v9; // x0
  __int64 v10; // x20
  _OWORD *v11; // x0
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x1
  __int64 v16; // x8
  int v17; // w0
  int v18; // w8

  if ( *a4 > 0 )
    return 0;
  if ( a3 )
    goto LABEL_4;
  v9 = (*(**(a2 + 72) + 64LL))(*(a2 + 72));
  if ( *a4 > 0 )
    return 0;
  v10 = v9;
  if ( *(v9 + 16) >= 1 )
  {
LABEL_4:
    v4 = 0;
    *a4 = 16;
    return v4;
  }
  v11 = _utext_setup_58(a1, 64, a4);
  v4 = v11;
  if ( *a4 <= 0 )
  {
    *(v11 + 9) = v10;
    *(v11 + 2) = 0;
    v12 = *(v11 + 8);
    *(v11 + 7) = &ZL13charIterFuncs;
    v13 = *(v10 + 20);
    *(v11 + 15) = -1;
    *(v11 + 4) = -1;
    *(v11 + 7) = 1;
    *(v11 + 2) = 0;
    *(v11 + 6) = v12;
    *(v11 + 10) = v12;
    *(v11 + 11) = v12 + 32;
    *(v11 + 5) = 1;
    *(v11 + 14) = v13;
    v14 = *(a2 + 40);
    if ( v14 <= *(a2 + 28) )
      v15 = *(a2 + 32) + v14;
    else
      v15 = (*(*(a2 + 56) + 64LL))(a2);
    v16 = *(v4 + 4);
    if ( v15 < v16 || *(v4 + 2) <= v15 )
    {
      (*(*(v4 + 7) + 32LL))(v4);
      v17 = *(v4 + 10);
    }
    else
    {
      v17 = v15 - v16;
      if ( *(v4 + 7) < v15 - v16 )
        v17 = (*(*(v4 + 7) + 72LL))(v4);
      *(v4 + 10) = v17;
    }
    if ( v17 < *(v4 + 11) && *(*(v4 + 6) + 2LL * v17) >> 10 == 55 )
    {
      if ( !v17 )
      {
        (*(*(v4 + 7) + 32LL))(v4, *(v4 + 4), 0);
        v17 = *(v4 + 10);
      }
      v18 = v17 - 1;
      if ( v17 >= 1 && *(*(v4 + 6) + 2LL * v18) >> 10 == 54 )
        *(v4 + 10) = v18;
    }
    *(v4 + 12) = v10;
  }
  return v4;
}
// D23940: using guessed type __int64 *ZL13charIterFuncs;
