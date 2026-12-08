//
// Group: cff_parse_maxstack
// Total functions: 1
//

//----- (0000000000A9A5B4) ----------------------------------------------------
FT_Error __fastcall _cff_parse_maxstack(CFF_Parser parser)
{
  _DWORD *object; // x19
  FT_Byte *v3; // x0
  unsigned int v4; // w9
  FT_Fixed v5; // x8
  FT_Byte *limit; // x8
  FT_Byte *v8; // x10

  object = parser->object;
  if ( !object )
    return 3;
  v3 = *parser->stack;
  v4 = *v3;
  if ( v4 == 255 )
  {
    LODWORD(v5) = (*(v3 + 1) + 0x8000) >> 16;
  }
  else
  {
    if ( v4 != 30 )
    {
      limit = parser->limit;
      if ( v4 == 29 )
      {
        if ( v3 + 5 <= limit )
        {
          LODWORD(v5) = _byteswap_ulong(*(v3 + 1));
          goto LABEL_20;
        }
      }
      else if ( v4 == 28 )
      {
        if ( v3 + 3 <= limit )
        {
          LODWORD(v5) = (v3[1] << 8) | v3[2];
          goto LABEL_20;
        }
      }
      else
      {
        if ( v4 <= 0xF6 )
        {
          LODWORD(v5) = v4 - 139;
          goto LABEL_20;
        }
        v8 = v3 + 2;
        if ( v4 > 0xFA )
        {
          if ( v8 <= limit )
          {
            LODWORD(v5) = 64148 - (v3[1] | (*v3 << 8));
            goto LABEL_20;
          }
        }
        else if ( v8 <= limit )
        {
          LODWORD(v5) = (v3[1] | (*v3 << 8)) - 63124;
          goto LABEL_20;
        }
      }
      LODWORD(v5) = 0;
      goto LABEL_20;
    }
    v5 = _cff_parse_real(v3, parser->limit, 0, 0) >> 16;
  }
LABEL_20:
  if ( v5 >= 0x201 )
    LODWORD(v5) = 513;
  if ( v5 <= 0xC1 )
    LODWORD(v5) = 193;
  object[80] = v5;
  return 0;
}
