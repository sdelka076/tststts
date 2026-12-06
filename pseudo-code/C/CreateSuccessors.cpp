//
// Group: CreateSuccessors
// Total functions: 1
//

//----- (000000000042ACC4) ----------------------------------------------------
_DWORD *__fastcall _CreateSuccessors(__int64 a1, int a2)
{
  unsigned __int8 *v2; // x10
  _DWORD *result; // x0
  unsigned __int64 v5; // x9
  int v6; // w20
  unsigned int v7; // w13
  __int64 v8; // x8
  __int64 v9; // x13
  int v10; // t1
  int v11; // w14
  int v12; // w10
  int v13; // w21
  int v14; // w22
  char v15; // w23
  unsigned __int8 *v16; // x9
  int v17; // t1
  int v18; // w9
  int v19; // w11
  unsigned int v20; // w9
  __int64 *i; // x25
  __int64 v22; // t1
  __int64 v23; // x9
  int v24; // w27
  __int64 v25; // x9
  _QWORD v26[65]; // [xsp+8h] [xbp-258h] BYREF

  v2 = *(a1 + 16);
  result = *a1;
  v5 = *(v2 + 1) | (*(v2 + 2) << 16);
  if ( a2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v26[0] = v2;
  }
  v7 = result[2];
  v8 = *(a1 + 64);
  if ( !v7 )
  {
LABEL_13:
    v12 = *result;
    v13 = *(v8 + v5);
    v14 = v5 + 1;
    if ( v12 == 1 )
    {
      v15 = *(result + 3);
    }
    else
    {
      v16 = (v8 + result[1]);
      do
      {
        v17 = *v16;
        v16 += 6;
      }
      while ( v17 != v13 );
      v18 = *(v16 - 5);
      v19 = v18 - 1;
      v20 = *(result + 1) - (v12 + v18) + 1;
      if ( 2 * v19 <= v20 )
        LOBYTE(v20) = 5 * v19 > v20;
      else
        v20 = (2 * v19 + 3 * v20 - 1) / (2 * v20);
      v15 = v20 + 1;
    }
    for ( i = &v26[v6 - 1]; ; --i )
    {
      v23 = *(a1 + 80);
      v24 = result;
      if ( v23 == *(a1 + 72) )
      {
        v25 = *(a1 + 276);
        if ( v25 )
        {
          result = (v8 + v25);
          *(a1 + 276) = *(v8 + v25);
        }
        else
        {
          result = _AllocUnitsRare(a1, 0);
          if ( !result )
            return result;
        }
      }
      else
      {
        result = (v23 - 12);
        *(a1 + 80) = v23 - 12;
      }
      *result = 1;
      *(result + 2) = v13;
      *(result + 3) = v15;
      result[1] = v14;
      v8 = *(a1 + 64);
      --v6;
      result[2] = v24 - v8;
      v22 = *i;
      *(v22 + 2) = result - v8;
      if ( !v6 )
        return result;
    }
  }
  while ( 1 )
  {
    result = (v8 + v7);
    if ( *result == 1 )
    {
      v9 = result + 2;
    }
    else
    {
      v9 = v8 - 6 + result[1];
      do
      {
        v10 = *(v9 + 6);
        v9 += 6;
      }
      while ( v10 != *v2 );
    }
    if ( (*(v9 + 2) | (*(v9 + 4) << 16)) != v5 )
      break;
    v26[v6] = v9;
    v7 = result[2];
    v11 = ++v6;
    if ( !v7 )
    {
      v6 = v11;
      goto LABEL_13;
    }
  }
  result = (v8 + (*(v9 + 2) | (*(v9 + 4) << 16)));
  if ( v6 )
    goto LABEL_13;
  return result;
}
