//
// Group: utf8IteratorSetState
// Total functions: 1
//

//----- (0000000000233C64) ----------------------------------------------------
__int64 __fastcall utf8IteratorSetState(__int64 result, unsigned int a2, int *a3)
{
  __int64 v4; // x20
  __int64 v5; // x8
  int v6; // w9
  __int64 v7; // x8
  int v8; // w8
  unsigned int v9; // [xsp+Ch] [xbp-14h] BYREF

  if ( a3 && *a3 <= 0 )
  {
    v4 = result;
    if ( result )
    {
      if ( ((*(result + 24) != 0) | (2 * *(result + 12))) != a2 )
      {
        v5 = a2 >> 1;
        v9 = a2 >> 1;
        if ( a2 <= 7 && (a2 & 1) != 0 || *(result + 20) < v5 )
          goto LABEL_17;
        if ( a2 >= 4 )
          v6 = -1;
        else
          v6 = a2 >> 1;
        *(result + 12) = v5;
        *(result + 16) = v6;
        if ( (a2 & 1) == 0 )
        {
          *(result + 24) = 0;
          return result;
        }
        result = *result;
        v7 = v5 - 1;
        v9 = v7;
        v8 = *(result + v7);
        if ( v8 < 0 && (result = _utf8_prevCharSafeBody_58(result, 0, &v9, v8, 0xFDu), result >= 0x10000) )
          *(v4 + 24) = result;
        else
LABEL_17:
          *a3 = 8;
      }
    }
    else
    {
      *a3 = 1;
    }
  }
  return result;
}
