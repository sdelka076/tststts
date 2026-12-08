//
// Group: inflateInit2__0
// Total functions: 1
//

//----- (000000000053489C) ----------------------------------------------------
__int64 __fastcall _inflateInit2__0(_QWORD *a1, int a2, _BYTE *a3, int a4)
{
  unsigned int v4; // w21
  void *(__fastcall *v6)(__int64, int, int); // x8
  __int64 v8; // x0
  __int64 v9; // x22

  if ( !a3 )
    return -6;
  v4 = -6;
  if ( a4 == 112 && *a3 == 49 )
  {
    if ( !a1 )
      return -2;
    v6 = a1[8];
    a1[6] = 0;
    if ( v6 )
    {
      if ( a1[9] )
        goto LABEL_7;
    }
    else
    {
      v6 = _zcalloc_0;
      a1[8] = _zcalloc_0;
      a1[10] = 0;
      if ( a1[9] )
        goto LABEL_7;
    }
    a1[9] = _zcfree_0;
LABEL_7:
    v8 = v6(a1[10], 1, 7160);
    if ( v8 )
    {
      v9 = v8;
      a1[7] = v8;
      *v8 = a1;
      *(v8 + 72) = 0;
      *(v8 + 8) = 16180;
      v4 = _inflateReset2(a1, a2);
      if ( v4 )
      {
        (a1[9])(a1[10], v9);
        a1[7] = 0;
      }
    }
    else
    {
      return -4;
    }
  }
  return v4;
}
