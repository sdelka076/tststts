//
// Group: ucstrTextAccess
// Total functions: 1
//

//----- (000000000063D718) ----------------------------------------------------
__int64 __fastcall ucstrTextAccess(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x10
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // w9
  int v7; // w8
  int v8; // w8

  if ( a2 < 0 )
  {
    v5 = 0;
    goto LABEL_43;
  }
  v3 = *(a1 + 16);
  v4 = *(a1 + 72);
  if ( v3 <= a2 )
  {
    v5 = *(a1 + 112);
    if ( (v5 & 0x8000000000000000LL) == 0 )
      goto LABEL_43;
    if ( a2 + 32 > 0x7FFFFFFF || a2 + 32 < 0 )
    {
      v6 = 0x7FFFFFFF;
      if ( v3 == 0x7FFFFFFF )
        goto LABEL_20;
    }
    else
    {
      v6 = a2 + 32;
      if ( a2 + 32 <= v3 )
      {
LABEL_20:
        v5 = a2 - 1;
        if ( a2 >= 1 && (*(v4 + 2 * a2) & 0xFC00) == 0xDC00 )
        {
          if ( *(v4 + 2 * v5) >> 10 != 54 )
            v5 = a2;
        }
        else
        {
          v5 = a2;
        }
        if ( v3 != 0x7FFFFFFF )
        {
          if ( *(v4 + 2LL * (v3 - 1)) >> 10 == 54 )
            v8 = v3 - 1;
          else
            v8 = v3;
          *(a1 + 28) = v8;
          *(a1 + 16) = v8;
          *(a1 + 44) = v8;
          goto LABEL_43;
        }
        v7 = *(a1 + 8);
        *(a1 + 112) = 0x7FFFFFFF;
        *(a1 + 44) = 0x7FFFFFFF;
        *(a1 + 28) = 0x7FFFFFFF;
        if ( v5 >= 0x7FFFFFFF )
          v5 = 0x7FFFFFFF;
        *(a1 + 16) = 0x7FFFFFFF;
        goto LABEL_42;
      }
    }
    v3 = v3;
    while ( *(v4 + 2 * v3) )
    {
      if ( v6 == ++v3 )
      {
        LODWORD(v3) = v6;
        goto LABEL_20;
      }
    }
    v5 = v3;
    *(a1 + 112) = v3;
    *(a1 + 44) = v3;
    *(a1 + 28) = v3;
    if ( v3 > a2 )
    {
      v5 = a2 - 1;
      if ( a2 >= 1 && (*(v4 + 2 * a2) & 0xFC00) == 0xDC00 )
      {
        if ( *(v4 + 2 * v5) >> 10 != 54 )
          v5 = a2;
      }
      else
      {
        v5 = a2;
      }
    }
    v7 = *(a1 + 8);
    *(a1 + 16) = v3;
LABEL_42:
    *(a1 + 8) = v7 & 0xFFFFFFFD;
    goto LABEL_43;
  }
  v5 = a2 - 1;
  if ( a2 >= 1 && (*(v4 + 2 * a2) & 0xFC00) == 0xDC00 )
  {
    if ( *(v4 + 2 * v5) >> 10 != 54 )
      v5 = a2;
  }
  else
  {
    v5 = a2;
  }
LABEL_43:
  *(a1 + 40) = v5;
  if ( a3 && v5 < *(a1 + 16) )
    return 1;
  else
    return (v5 > 0) & (a3 == 0);
}
