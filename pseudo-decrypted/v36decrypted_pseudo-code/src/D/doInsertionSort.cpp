//
// Group: doInsertionSort
// Total functions: 1
//

//----- (000000000022D9E0) ----------------------------------------------------
__int64 __fastcall _doInsertionSort(
        __int64 result,
        int a2,
        int a3,
        __int64 (__fastcall *a4)(__int64, size_t, size_t),
        __int64 a5,
        void *a6)
{
  __int64 v8; // x22
  size_t v9; // x23
  __int64 v10; // x27
  int v11; // w28
  char v12; // w19
  int v13; // w26
  size_t v14; // x25
  int v15; // w8
  int v16; // w19
  __int64 v18; // [xsp+8h] [xbp-58h]

  if ( a2 >= 2 )
  {
    v8 = result;
    v9 = a3;
    v10 = 1;
    v18 = a2;
    do
    {
      v11 = 0;
      v12 = 0;
      v13 = v10;
      if ( v10 < 9 )
        goto LABEL_13;
      do
      {
        result = a4(a5, v8 + v10 * v9, v8 + ((v11 + v13 + (v11 + v13 < 0)) >> 1) * v9);
        if ( result )
        {
          if ( result < 0 )
            v13 = (v11 + v13) / 2;
          else
            v11 = (v11 + v13) / 2;
        }
        else
        {
          v11 = (v11 + v13) / 2 + 1;
          v12 = 1;
        }
      }
      while ( v13 - v11 > 8 );
      if ( v13 > v11 )
      {
LABEL_13:
        v14 = v8 + v9 * v11;
        do
        {
          result = a4(a5, v8 + v10 * v9, v14);
          if ( result )
          {
            if ( (result & 0x80000000) != 0 )
              break;
          }
          else
          {
            v12 = 1;
          }
          ++v11;
          v14 += v9;
        }
        while ( v13 != v11 );
      }
      v15 = v11 - 1;
      if ( !v12 )
        v15 = ~v11;
      if ( v15 >= 0 )
        v16 = v15 + 1;
      else
        v16 = ~v15;
      if ( v10 > v16 )
      {
        __memcpy(a6, (v8 + v10 * v9), v9);
        __memmove((v8 + v16 * v9 + v9), (v8 + v16 * v9), (v10 - v16) * v9);
        result = __memcpy((v8 + v16 * v9), a6, v9);
      }
      ++v10;
    }
    while ( v10 < v18 );
  }
  return result;
}
