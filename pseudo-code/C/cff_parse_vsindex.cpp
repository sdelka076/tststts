//
// Group: cff_parse_vsindex
// Total functions: 1
//

//----- (0000000000A9A704) ----------------------------------------------------
FT_Error __fastcall _cff_parse_vsindex(CFF_Parser parser)
{
  _QWORD *object; // x19
  __int64 v2; // x9
  FT_Byte *v5; // x0
  unsigned int v6; // w9
  FT_Fixed v7; // x8
  FT_Byte *limit; // x8
  FT_Byte *v9; // x10

  object = parser->object;
  if ( !object )
    return 3;
  v2 = object[90];
  if ( !v2 )
    return 3;
  if ( *(v2 + 1057) )
    return 160;
  v5 = *parser->stack;
  v6 = *v5;
  if ( v6 == 255 )
  {
    LODWORD(v7) = (*(v5 + 1) + 0x8000) >> 16;
  }
  else
  {
    if ( v6 != 30 )
    {
      limit = parser->limit;
      if ( v6 == 29 )
      {
        if ( v5 + 5 <= limit )
        {
          LODWORD(v7) = _byteswap_ulong(*(v5 + 1));
          goto LABEL_24;
        }
      }
      else if ( v6 == 28 )
      {
        if ( v5 + 3 <= limit )
        {
          LODWORD(v7) = (v5[1] << 8) | v5[2];
          goto LABEL_24;
        }
      }
      else
      {
        if ( v6 <= 0xF6 )
        {
          LODWORD(v7) = v6 - 139;
          goto LABEL_24;
        }
        v9 = v5 + 2;
        if ( v6 > 0xFA )
        {
          if ( v9 <= limit )
          {
            LODWORD(v7) = 64148 - (v5[1] | (*v5 << 8));
            goto LABEL_24;
          }
        }
        else if ( v9 <= limit )
        {
          LODWORD(v7) = (v5[1] | (*v5 << 8)) - 63124;
          goto LABEL_24;
        }
      }
      LODWORD(v7) = 0;
      goto LABEL_24;
    }
    v7 = _cff_parse_real(v5, parser->limit, 0, 0) >> 16;
  }
LABEL_24:
  *(object + 178) = v7;
  return 0;
}
