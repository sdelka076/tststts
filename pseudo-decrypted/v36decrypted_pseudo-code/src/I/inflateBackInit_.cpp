//
// Group: inflateBackInit_
// Total functions: 1
//

//----- (000000000058C0B4) ----------------------------------------------------
__int64 __fastcall _inflateBackInit_(_QWORD *a1, int a2, __int64 a3, _BYTE *a4, int a5)
{
  __int64 result; // x0
  void *(__fastcall *v9)(__int64, int, int); // x8
  __int64 v10; // x0

  if ( !a4 )
    return 4294967290LL;
  result = 4294967290LL;
  if ( a5 == 112 && *a4 == 49 )
  {
    result = 4294967294LL;
    if ( (a2 & 0xFFFFFFF8) == 8 && a1 && a3 )
    {
      v9 = a1[8];
      a1[6] = 0;
      if ( v9 )
      {
        if ( a1[9] )
          goto LABEL_9;
      }
      else
      {
        v9 = _zcalloc_0;
        a1[8] = _zcalloc_0;
        a1[10] = 0;
        if ( a1[9] )
          goto LABEL_9;
      }
      a1[9] = _zcfree_0;
LABEL_9:
      v10 = v9(a1[10], 1, 7160);
      if ( v10 )
      {
        a1[7] = v10;
        *(v10 + 64) = 0;
        *(v10 + 72) = a3;
        *(v10 + 28) = 0x8000;
        *(v10 + 56) = a2;
        *(v10 + 60) = 1 << a2;
        return 0;
      }
      else
      {
        return 4294967292LL;
      }
    }
  }
  return result;
}
