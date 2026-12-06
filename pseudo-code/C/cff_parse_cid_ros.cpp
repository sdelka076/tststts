//
// Group: cff_parse_cid_ros
// Total functions: 1
//

//----- (0000000000A9A264) ----------------------------------------------------
FT_Error __fastcall _cff_parse_cid_ros(CFF_Parser parser)
{
  FT_Byte **stack; // x21
  FT_Byte *v4; // x0
  _DWORD *object; // x20
  unsigned int v6; // w8
  FT_Fixed v7; // x8
  FT_Byte *limit; // x9
  unsigned __int64 v9; // x10
  FT_Byte *v10; // x0
  unsigned int v11; // w8
  FT_Fixed v12; // x8
  FT_Byte *v13; // x9
  unsigned __int8 *v14; // x10
  FT_Byte *v15; // x0
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  FT_Byte *v18; // x9
  unsigned __int8 *v19; // x10

  stack = parser->stack;
  if ( parser->top < stack + 3 )
    return 161;
  v4 = *stack;
  object = parser->object;
  v6 = **stack;
  if ( v6 == 255 )
  {
    LODWORD(v7) = (*(v4 + 1) + 0x8000) >> 16;
    goto LABEL_20;
  }
  if ( v6 == 30 )
  {
    v7 = _cff_parse_real(v4, parser->limit, 0, 0) >> 16;
    goto LABEL_20;
  }
  limit = parser->limit;
  if ( v6 == 29 )
  {
    if ( v4 + 5 <= limit )
    {
      LODWORD(v7) = _byteswap_ulong(*(v4 + 1));
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v6 == 28 )
  {
    if ( v4 + 3 <= limit )
    {
      LODWORD(v7) = (v4[1] << 8) | v4[2];
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v6 <= 0xF6 )
  {
    LODWORD(v7) = v6 - 139;
    goto LABEL_20;
  }
  v9 = (v4 + 2);
  if ( v6 <= 0xFA )
  {
    if ( v9 <= limit )
    {
      LODWORD(v7) = (v4[1] | (**stack << 8)) - 63124;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v9 > limit )
  {
LABEL_19:
    LODWORD(v7) = 0;
    goto LABEL_20;
  }
  LODWORD(v7) = 64148 - (v4[1] | (**stack << 8));
LABEL_20:
  object[57] = v7;
  v10 = stack[1];
  v11 = *v10;
  if ( v11 == 255 )
  {
    LODWORD(v12) = (*(v10 + 1) + 0x8000) >> 16;
    goto LABEL_37;
  }
  if ( v11 == 30 )
  {
    v12 = _cff_parse_real(v10, parser->limit, 0, 0) >> 16;
    goto LABEL_37;
  }
  v13 = parser->limit;
  if ( v11 == 29 )
  {
    if ( v10 + 5 <= v13 )
    {
      LODWORD(v12) = _byteswap_ulong(*(v10 + 1));
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( v11 == 28 )
  {
    if ( v10 + 3 <= v13 )
    {
      LODWORD(v12) = (v10[1] << 8) | v10[2];
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( v11 <= 0xF6 )
  {
    LODWORD(v12) = v11 - 139;
    goto LABEL_37;
  }
  v14 = v10 + 2;
  if ( v11 <= 0xFA )
  {
    if ( v14 <= v13 )
    {
      LODWORD(v12) = (v10[1] | (*v10 << 8)) - 63124;
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( v14 > v13 )
  {
LABEL_36:
    LODWORD(v12) = 0;
    goto LABEL_37;
  }
  LODWORD(v12) = 64148 - (v10[1] | (*v10 << 8));
LABEL_37:
  object[58] = v12;
  v15 = stack[2];
  v16 = *v15;
  if ( v16 == 255 )
  {
    v17 = (*(v15 + 1) + 0x8000) >> 16;
  }
  else
  {
    if ( v16 != 30 )
    {
      v18 = parser->limit;
      if ( v16 == 29 )
      {
        if ( v15 + 5 <= v18 )
        {
          v17 = (v15[1] << 24) | (v15[2] << 16) | (v15[3] << 8) | v15[4];
          goto LABEL_54;
        }
      }
      else if ( v16 == 28 )
      {
        if ( v15 + 3 <= v18 )
        {
          v17 = (v15[1] << 8) | v15[2];
          goto LABEL_54;
        }
      }
      else
      {
        if ( v16 <= 0xF6 )
        {
          v17 = v16 - 139;
          goto LABEL_54;
        }
        v19 = v15 + 2;
        if ( v16 > 0xFA )
        {
          if ( v19 <= v18 )
          {
            v17 = 64148 - (v15[1] | (*v15 << 8));
            goto LABEL_54;
          }
        }
        else if ( v19 <= v18 )
        {
          v17 = (v15[1] | (*v15 << 8)) - 63124;
          goto LABEL_54;
        }
      }
      v17 = 0;
      goto LABEL_54;
    }
    v17 = _cff_parse_real(v15, parser->limit, 0, 0) >> 16;
  }
LABEL_54:
  *(object + 30) = v17;
  return 0;
}
