//
// Group: uprv_stricmp_58
// Total functions: 1
//

//----- (00000000006463C8) ----------------------------------------------------
__int64 __fastcall _uprv_stricmp_58(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // w9
  int v3; // w8
  int v4; // w12
  unsigned __int8 *v5; // x10
  unsigned __int8 *v6; // x11
  __int64 result; // x0
  int v8; // t1
  int v9; // t1

  if ( a1 )
  {
    if ( !a2 )
      return 1;
    v2 = *a2;
    LOBYTE(v3) = *a1;
    v4 = *a2 == 0;
    if ( *a1 )
    {
      v5 = a1 + 1;
      v6 = a2 + 1;
      while ( (v4 & 1) == 0 )
      {
        if ( (v3 - 65) < 0x1Au )
          LOBYTE(v3) = v3 + 32;
        if ( (v2 - 65) < 0x1Au )
          v2 += 32;
        result = v3 - v2;
        if ( v3 != v2 )
          return result;
        v8 = *v5++;
        v3 = v8;
        v9 = *v6++;
        v2 = v9;
        v4 = v9 == 0;
        if ( !v3 )
          return (~v4 << 31 >> 31);
      }
      return 1;
    }
    return (~v4 << 31 >> 31);
  }
  else if ( a2 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 0;
  }
}
