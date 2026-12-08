//
// Group: skip_literal_string
// Total functions: 1
//

//----- (0000000000AD67B8) ----------------------------------------------------
FT_Error __fastcall _skip_literal_string(FT_Byte **acur, FT_Byte *limit)
{
  FT_Byte *v2; // x9
  FT_Error v3; // w8
  FT_Byte *v4; // x11
  int v5; // w12
  __int64 v6; // x11
  FT_Byte *v7; // x12

  v2 = *acur;
  if ( *acur >= limit )
  {
LABEL_22:
    v3 = 3;
    goto LABEL_23;
  }
  v3 = 0;
  while ( 1 )
  {
LABEL_6:
    v4 = v2 + 1;
    v5 = *v2;
    if ( v5 == 40 )
    {
      ++v3;
LABEL_4:
      ++v2;
      goto LABEL_5;
    }
    if ( v5 != 41 )
      break;
    ++v2;
    if ( !--v3 )
      goto LABEL_23;
LABEL_5:
    if ( v2 >= limit )
      goto LABEL_22;
  }
  if ( v5 != 92 )
    goto LABEL_4;
  if ( v4 != limit )
  {
    switch ( *v4 )
    {
      case '(':
      case ')':
      case '\\':
      case 'b':
      case 'f':
      case 'n':
      case 'r':
      case 't':
        v2 += 2;
        if ( v2 >= limit )
          goto LABEL_22;
        goto LABEL_6;
      default:
        if ( v4 >= limit || (*v4 & 0xF8) != 0x30 )
          goto LABEL_4;
        v6 = 2;
        do
        {
          v7 = &v2[v6];
          if ( (v6 - 1) > 2 )
            break;
          if ( v7 >= limit )
            break;
          ++v6;
        }
        while ( (*v7 & 0xF8) == 0x30 );
        v2 = v7;
        if ( v7 >= limit )
          goto LABEL_22;
        goto LABEL_6;
    }
  }
  v3 = 3;
  v2 = limit;
LABEL_23:
  *acur = v2;
  return v3;
}
