//
// Group: uhash_equals_58
// Total functions: 1
//

//----- (00000000006FE7B0) ----------------------------------------------------
__int64 __fastcall _uhash_equals_58(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // x21
  __int64 result; // x0
  __int64 v5; // x8
  int v6; // w9
  int v7; // w8
  int v8; // w25
  _DWORD *v9; // x8
  int v10; // t1
  __int64 v11; // x22
  int v12; // w0
  int v13; // w8
  int v14; // w21
  __int64 v15; // x28
  int v16; // w24
  int v17; // w27
  int v18; // w23
  int v19; // w20
  int v20; // w9
  __int64 v21; // x26
  __int64 v22; // x0
  int v23; // w8
  int v24; // [xsp+4h] [xbp-6Ch]
  __int64 *v25; // [xsp+8h] [xbp-68h]
  int v26; // [xsp+14h] [xbp-5Ch]
  __int64 v27; // [xsp+18h] [xbp-58h]

  if ( a1 == a2 )
    return 1;
  v2 = a1;
  result = 0;
  if ( v2 && a2 )
  {
    if ( v2[2] != a2[2] )
      return 0;
    v5 = v2[3];
    result = 0;
    if ( v5 )
    {
      if ( v5 == a2[3] )
      {
        v6 = *(v2 + 12);
        if ( v6 != *(a2 + 12) )
          return 0;
        if ( v6 >= 1 )
        {
          v7 = 0;
          v8 = -1;
          v25 = v2;
          v24 = *(v2 + 12);
          while ( 1 )
          {
            v26 = v7;
            v9 = (*v2 + 24LL * v8 + 24);
            do
            {
              v10 = *v9;
              v9 += 6;
              ++v8;
            }
            while ( v10 < 0 );
            v11 = *(v9 - 1);
            v27 = *(v9 - 2);
            v12 = (a2[1])(v11);
            v13 = *(a2 + 13);
            v14 = v12 & 0x7FFFFFFF;
            v15 = *a2;
            v16 = (v12 & 0x7FFFFFFF ^ 0x4000000) % v13;
            v17 = 0;
            v18 = -1;
            v19 = v16;
            do
            {
              v20 = *(v15 + 24LL * v19);
              if ( v20 == v14 )
              {
                v21 = v19;
                if ( (a2[2])(v11, *(v15 + 24LL * v19 + 16)) )
                {
                  v2 = v25;
                  v22 = v27;
                  goto LABEL_32;
                }
                v13 = *(a2 + 13);
                if ( !v17 )
                  goto LABEL_25;
              }
              else
              {
                if ( (v20 & 0x80000000) == 0 )
                {
                  if ( v17 )
                    goto LABEL_16;
LABEL_25:
                  v17 = v14 % (v13 - 1) + 1;
                  goto LABEL_16;
                }
                if ( v20 == -2147483647 )
                  goto LABEL_27;
                if ( v18 < 0 )
                  v18 = v19;
                if ( !v17 )
                  goto LABEL_25;
              }
LABEL_16:
              v19 = (v17 + v19) % v13;
            }
            while ( v19 != v16 );
            v19 = v16;
LABEL_27:
            v2 = v25;
            v22 = v27;
            if ( v18 < 0 )
              v23 = v19;
            else
              v23 = v18;
            v21 = v23;
LABEL_32:
            if ( !(v2[3])(v22, *(v15 + 24 * v21 + 8)) )
              return 0;
            result = 1;
            v7 = v26 + 1;
            if ( v26 + 1 == v24 )
              return result;
          }
        }
        return 1;
      }
    }
  }
  return result;
}
