//
// Group: cff_parse_multiple_master
// Total functions: 1
//

//----- (0000000000A9A0F8) ----------------------------------------------------
FT_Error __fastcall _cff_parse_multiple_master(CFF_Parser parser)
{
  FT_Byte **stack; // x8
  FT_Byte *v4; // x0
  _WORD *object; // x20
  __int64 v6; // x8
  unsigned __int64 v7; // x8
  int v8; // w10
  unsigned int v9; // w9
  FT_Byte *limit; // x9
  unsigned __int64 v11; // x10

  stack = parser->stack;
  if ( parser->top < stack + 5 )
    return 161;
  v4 = *stack;
  object = parser->object;
  v6 = **stack;
  if ( v6 == 255 )
  {
    v7 = (*(v4 + 1) + 0x8000) >> 16;
  }
  else if ( v6 == 30 )
  {
    v7 = _cff_parse_real(v4, parser->limit, 0, 0) >> 16;
  }
  else
  {
    limit = parser->limit;
    if ( v6 == 29 )
    {
      if ( v4 + 5 > limit )
        return 3;
      v7 = (v4[1] << 24) | (v4[2] << 16) | (v4[3] << 8) | v4[4];
    }
    else if ( v6 == 28 )
    {
      if ( v4 + 3 > limit )
        return 3;
      v7 = (v4[1] << 8) | v4[2];
    }
    else if ( v6 > 0xF6 )
    {
      v11 = (v4 + 2);
      if ( v6 > 0xFA )
      {
        if ( v11 > limit )
          return 3;
        v7 = 64148 - (v4[1] | (v6 << 8));
      }
      else
      {
        if ( v11 > limit )
          return 3;
        v7 = (v4[1] | (v6 << 8)) - 63124;
      }
    }
    else
    {
      v7 = v6 - 139;
    }
  }
  if ( v7 - 2 > 0xE )
    return 3;
  object[154] = v7;
  v8 = parser->stack;
  v9 = ((LODWORD(parser->top) - v8) >> 3) - 4;
  object[155] = ((LODWORD(parser->top) - v8) >> 3) - 4;
  parser->num_designs = v7;
  parser->num_axes = v9;
  return 0;
}
