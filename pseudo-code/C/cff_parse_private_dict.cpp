//
// Group: cff_parse_private_dict
// Total functions: 1
//

//----- (0000000000A99E80) ----------------------------------------------------
FT_Error __fastcall _cff_parse_private_dict(CFF_Parser parser)
{
  FT_Byte **stack; // x21
  FT_Byte *v4; // x0
  _QWORD *object; // x20
  __int64 v6; // x8
  unsigned __int64 v7; // x8
  FT_Byte *limit; // x9
  unsigned __int64 v9; // x10
  FT_Byte *v10; // x0
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  FT_Byte *v13; // x9
  unsigned __int8 *v14; // x10

  stack = parser->stack;
  if ( parser->top < stack + 2 )
    return 161;
  v4 = *stack;
  object = parser->object;
  v6 = **stack;
  if ( v6 == 255 )
  {
    v7 = (*(v4 + 1) + 0x8000) >> 16;
    goto LABEL_24;
  }
  if ( v6 != 30 )
  {
    limit = parser->limit;
    if ( v6 == 29 )
    {
      if ( v4 + 5 <= limit )
      {
        v7 = (v4[1] << 24) | (v4[2] << 16) | (v4[3] << 8) | v4[4];
        goto LABEL_24;
      }
    }
    else if ( v6 == 28 )
    {
      if ( v4 + 3 <= limit )
      {
        v7 = (v4[1] << 8) | v4[2];
        if ( (v7 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_24;
      }
    }
    else
    {
      if ( v6 <= 0xF6 )
      {
        v7 = v6 - 139;
        if ( (v7 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_24;
      }
      v9 = (v4 + 2);
      if ( v6 > 0xFA )
      {
        if ( v9 <= limit )
        {
          v7 = 64148 - (v4[1] | (**stack << 8));
          if ( (v7 & 0x8000000000000000LL) != 0 )
            return 3;
          goto LABEL_24;
        }
      }
      else if ( v9 <= limit )
      {
        v7 = (v4[1] | (**stack << 8)) - 63124;
        if ( (v7 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_24;
      }
    }
    v7 = 0;
    goto LABEL_24;
  }
  v7 = _cff_parse_real(v4, parser->limit, 0, 0) >> 16;
  if ( (v7 & 0x8000000000000000LL) != 0 )
    return 3;
LABEL_24:
  object[26] = v7;
  v10 = stack[1];
  v11 = *v10;
  if ( v11 == 255 )
  {
    v12 = (*(v10 + 1) + 0x8000) >> 16;
    goto LABEL_40;
  }
  if ( v11 != 30 )
  {
    v13 = parser->limit;
    if ( v11 == 29 )
    {
      if ( v10 + 5 <= v13 )
      {
        v12 = (v10[1] << 24) | (v10[2] << 16) | (v10[3] << 8) | v10[4];
        goto LABEL_40;
      }
    }
    else if ( v11 == 28 )
    {
      if ( v10 + 3 <= v13 )
      {
        v12 = (v10[1] << 8) | v10[2];
        if ( (v12 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_40;
      }
    }
    else
    {
      if ( v11 <= 0xF6 )
      {
        v12 = v11 - 139;
        if ( (v12 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_40;
      }
      v14 = v10 + 2;
      if ( v11 > 0xFA )
      {
        if ( v14 <= v13 )
        {
          v12 = 64148 - (v10[1] | (*v10 << 8));
          if ( (v12 & 0x8000000000000000LL) != 0 )
            return 3;
          goto LABEL_40;
        }
      }
      else if ( v14 <= v13 )
      {
        v12 = (v10[1] | (*v10 << 8)) - 63124;
        if ( (v12 & 0x8000000000000000LL) != 0 )
          return 3;
        goto LABEL_40;
      }
    }
    v12 = 0;
    goto LABEL_40;
  }
  v12 = _cff_parse_real(v10, parser->limit, 0, 0) >> 16;
  if ( (v12 & 0x8000000000000000LL) != 0 )
    return 3;
LABEL_40:
  object[25] = v12;
  return 0;
}
