//
// Group: inflateInit_
// Total functions: 1
//

//----- (00000000007D984C) ----------------------------------------------------
__int64 __fastcall _inflateInit_(_QWORD *a1, _BYTE *a2, int a3)
{
  unsigned int v3; // w20
  void *(__fastcall *v5)(__int64, int, int); // x8
  __int64 v6; // x0
  __int64 v7; // x21

  if ( !a2 )
    return -6;
  v3 = -6;
  if ( a3 == 112 && *a2 == 49 )
  {
    if ( !a1 )
      return -2;
    v5 = a1[8];
    a1[6] = 0;
    if ( v5 )
    {
      if ( a1[9] )
        goto LABEL_7;
    }
    else
    {
      v5 = _zcalloc_0;
      a1[8] = _zcalloc_0;
      a1[10] = 0;
      if ( a1[9] )
        goto LABEL_7;
    }
    a1[9] = _zcfree_0;
LABEL_7:
    v6 = v5(a1[10], 1, 7160);
    if ( v6 )
    {
      v7 = v6;
      a1[7] = v6;
      *v6 = a1;
      *(v6 + 72) = 0;
      *(v6 + 8) = 16180;
      v3 = _inflateReset2(a1, 15);
      if ( v3 )
      {
        (a1[9])(a1[10], v7);
        a1[7] = 0;
      }
    }
    else
    {
      return -4;
    }
  }
  return v3;
}
