//
// Group: utf16_caseContextIterator
// Total functions: 1
//

//----- (00000000003AF1D0) ----------------------------------------------------
__int64 __fastcall utf16_caseContextIterator(__int64 *a1, char a2)
{
  int v2; // w9
  _DWORD *v3; // x8
  int v4; // w11
  __int64 v5; // x10
  __int64 v6; // x12
  __int64 result; // x0
  __int64 v8; // x9
  int v9; // w10
  int v10; // w12
  __int64 v11; // x10
  __int64 v12; // x11
  int v13; // w10

  if ( a2 < 0 )
  {
    v2 = *(a1 + 5);
    *(a1 + 3) = v2;
    v3 = a1 + 3;
    *(a1 + 28) = a2;
  }
  else
  {
    if ( a2 )
    {
      v2 = *(a1 + 6);
      *(a1 + 3) = v2;
      v3 = a1 + 3;
      *(a1 + 28) = a2;
      goto LABEL_11;
    }
    v3 = a1 + 3;
    v2 = *(a1 + 3);
    if ( (*(a1 + 28) & 0x80000000) == 0 )
    {
LABEL_11:
      v10 = *(a1 + 4);
      if ( v2 < v10 )
      {
        v11 = *a1;
        v12 = v2 + 1LL;
        *(a1 + 3) = v12;
        result = *(v11 + 2LL * v2);
        if ( v12 != v10 && (result & 0xFC00) == 0xD800 )
        {
          v13 = *(v11 + 2 * v12);
          if ( (v13 & 0xFC00) == 0xDC00 )
          {
            result = (v13 + (result << 10) - 56613888);
            *v3 = v2 + 2;
          }
        }
        return result;
      }
      return 0xFFFFFFFFLL;
    }
  }
  v4 = *(a1 + 2);
  if ( v4 >= v2 )
    return 0xFFFFFFFFLL;
  v5 = *a1;
  v6 = v2 - 1LL;
  *(a1 + 3) = v6;
  result = *(v5 + 2 * v6);
  if ( v6 > v4 && (result & 0xFC00) == 0xDC00 )
  {
    v8 = v2 - 2LL;
    v9 = *(v5 + 2 * v8);
    if ( (v9 & 0xFC00) == 0xD800 )
    {
      *v3 = v8;
      return (result + (v9 << 10) - 56613888);
    }
  }
  return result;
}
