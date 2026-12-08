//
// Group: uprv_stableBinarySearch_58
// Total functions: 1
//

//----- (0000000000941A48) ----------------------------------------------------
__int64 __fastcall _uprv_stableBinarySearch_58(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64),
        __int64 a6)
{
  int v10; // w22
  int v12; // w25
  char v13; // w26
  int v14; // w0
  __int64 v15; // x27
  __int64 v16; // x23
  int v17; // w0

  v10 = a2;
  if ( a2 < 9 )
  {
    v13 = 0;
    v12 = 0;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    do
    {
      v14 = a5(a6, a3, a1 + (v10 + v12) / 2 * a4);
      if ( v14 )
      {
        if ( v14 < 0 )
          v10 = (v10 + v12) / 2;
        else
          v12 = (v10 + v12) / 2;
      }
      else
      {
        v12 = (v10 + v12) / 2 + 1;
        v13 = 1;
      }
    }
    while ( v10 - v12 > 8 );
  }
  if ( v12 < v10 )
  {
    v15 = a4;
    v16 = a1 + v12 * a4;
    do
    {
      v17 = a5(a6, a3, v16);
      if ( v17 )
      {
        if ( v17 < 0 )
          break;
      }
      else
      {
        v13 = 1;
      }
      ++v12;
      v16 += v15;
    }
    while ( v10 != v12 );
  }
  if ( v13 )
    return (v12 - 1);
  else
    return ~v12;
}
