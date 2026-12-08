//
// Group: uprv_strnicmp_58
// Total functions: 1
//

//----- (00000000006AECB8) ----------------------------------------------------
__int64 __fastcall _uprv_strnicmp_58(_BYTE *a1, _BYTE *a2, int a3)
{
  int v3; // w9
  int v4; // w8
  unsigned int v5; // w8
  bool v7; // zf

  if ( !a1 )
  {
    v7 = a2 == 0;
LABEL_15:
    if ( v7 )
      return 0;
    else
      return -1;
  }
  if ( !a2 )
    return 1;
  if ( a3 )
  {
    while ( 1 )
    {
      v3 = *a1;
      v4 = *a2;
      if ( !*a1 )
        break;
      if ( !*a2 )
        return 1;
      if ( (v3 - 65) < 0x1A )
        LOBYTE(v3) = v3 + 32;
      if ( (v4 - 65) < 0x1A )
        LOBYTE(v4) = v4 + 32;
      v5 = v3 - v4;
      if ( v5 )
        return v5;
      --a3;
      ++a1;
      ++a2;
      if ( !a3 )
        return 0;
    }
    v7 = v4 == 0;
    goto LABEL_15;
  }
  return 0;
}
