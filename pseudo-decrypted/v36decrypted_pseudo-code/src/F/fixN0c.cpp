//
// Group: fixN0c
// Total functions: 1
//

//----- (0000000000195930) ----------------------------------------------------
__int64 __fastcall _fixN0c(__int64 result, int a2, int a3, unsigned __int8 a4)
{
  __int64 v4; // x21
  __int64 v5; // x9
  int v6; // w8
  __int64 v7; // x11
  _WORD *v8; // x26
  __int64 v9; // x25
  __int64 v11; // x20
  int v13; // w24
  int *v14; // x27
  __int64 v15; // x2

  v4 = a2 + 1LL;
  v5 = result + 16LL * *(result + 500);
  v6 = *(v5 + 510);
  if ( v4 < v6 )
  {
    v7 = *(result + 488);
    v8 = (v5 + 510);
    v9 = *(*result + 120LL);
    v11 = result;
    v13 = a4;
    v14 = (v7 + 24 * v4 + 8);
    if ( (*(v7 + 24 * v4 + 4) & 0x80000000) != 0 )
      goto LABEL_5;
    while ( 1 )
    {
      LODWORD(v4) = v4 + 1;
      v14 += 6;
      if ( v4 >= v6 )
        break;
      if ( *(v14 - 1) < 0 )
      {
LABEL_5:
        if ( *v14 > a3 )
          return result;
        v15 = *(v14 - 2);
        if ( v15 > a3 )
        {
          if ( v14[2] == v13 )
            return result;
          *(v9 + v15) = a4;
          *(v9 - *(v14 - 1)) = a4;
          *(v14 - 1) = 0;
          _fixN0c(v11, v4);
          result = _fixN0c(v11, v4);
          LOWORD(v6) = *v8;
        }
      }
    }
  }
  return result;
}
