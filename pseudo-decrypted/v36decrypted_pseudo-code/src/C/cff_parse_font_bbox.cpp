//
// Group: cff_parse_font_bbox
// Total functions: 1
//

//----- (0000000000A999C0) ----------------------------------------------------
FT_Error __fastcall _cff_parse_font_bbox(CFF_Parser parser)
{
  FT_Byte **stack; // x21
  FT_Byte *v4; // x0
  _QWORD *object; // x20
  FT_Byte *limit; // x1
  __int64 v7; // x8
  __int64 v8; // x0
  signed __int64 v9; // x8
  FT_Byte *v10; // x9
  FT_Byte *v11; // x0
  FT_Byte *v12; // x1
  __int64 v13; // x8
  __int64 v14; // x0
  signed __int64 v15; // x8
  FT_Byte *v16; // x9
  FT_Byte *v17; // x0
  FT_Byte *v18; // x1
  unsigned int v19; // w8
  __int64 v20; // x0
  signed __int64 v21; // x8
  FT_Byte *v22; // x9
  FT_Byte *v23; // x0
  FT_Byte *v24; // x1
  unsigned int v25; // w8
  __int64 v26; // x0
  signed __int64 v27; // x8
  FT_Byte *v28; // x9

  stack = parser->stack;
  if ( parser->top < stack + 4 )
    return 161;
  v4 = *stack;
  object = parser->object;
  limit = parser->limit;
  v7 = **stack;
  switch ( v7 )
  {
    case 0x1E:
      v8 = _cff_parse_real(v4, limit, 0, 0);
      goto LABEL_24;
    case 0x1D:
      if ( v4 + 5 > limit )
        goto LABEL_19;
      v9 = (v4[1] << 24) | (v4[2] << 16) | (v4[3] << 8) | v4[4];
      if ( v9 >= 0x8000 )
      {
LABEL_11:
        v8 = 0x7FFFFFFF;
        goto LABEL_24;
      }
      break;
    case 0x1C:
      if ( v4 + 3 <= limit )
      {
        v9 = (v4[1] << 8) | v4[2];
        break;
      }
LABEL_19:
      v8 = 0;
      goto LABEL_24;
    default:
      if ( v7 <= 0xF6 )
      {
        v8 = (v7 - 139) << 16;
        goto LABEL_24;
      }
      v10 = v4 + 2;
      if ( v7 > 0xFA )
      {
        if ( v10 > limit )
          goto LABEL_19;
        v9 = 64148 - (v4[1] | (**stack << 8));
        if ( v9 >= 0x8000 )
          goto LABEL_11;
      }
      else
      {
        if ( v10 > limit )
          goto LABEL_19;
        v9 = (v4[1] | (**stack << 8)) - 63124;
        if ( v9 >= 0x8000 )
          goto LABEL_11;
      }
      break;
  }
  if ( v9 >= -32767 )
    v8 = v9 << 16;
  else
    v8 = -2147483647;
LABEL_24:
  object[17] = __FT_RoundFix(v8);
  v11 = stack[1];
  v12 = parser->limit;
  v13 = *v11;
  switch ( v13 )
  {
    case 0x1E:
      v14 = _cff_parse_real(v11, v12, 0, 0);
      goto LABEL_45;
    case 0x1D:
      if ( v11 + 5 > v12 )
        goto LABEL_40;
      v15 = (v11[1] << 24) | (v11[2] << 16) | (v11[3] << 8) | v11[4];
      if ( v15 >= 0x8000 )
      {
LABEL_32:
        v14 = 0x7FFFFFFF;
        goto LABEL_45;
      }
      break;
    case 0x1C:
      if ( v11 + 3 <= v12 )
      {
        v15 = (v11[1] << 8) | v11[2];
        break;
      }
LABEL_40:
      v14 = 0;
      goto LABEL_45;
    default:
      if ( v13 <= 0xF6 )
      {
        v14 = (v13 - 139) << 16;
        goto LABEL_45;
      }
      v16 = v11 + 2;
      if ( v13 > 0xFA )
      {
        if ( v16 > v12 )
          goto LABEL_40;
        v15 = 64148 - (v11[1] | (*v11 << 8));
        if ( v15 >= 0x8000 )
          goto LABEL_32;
      }
      else
      {
        if ( v16 > v12 )
          goto LABEL_40;
        v15 = (v11[1] | (*v11 << 8)) - 63124;
        if ( v15 >= 0x8000 )
          goto LABEL_32;
      }
      break;
  }
  if ( v15 >= -32767 )
    v14 = v15 << 16;
  else
    v14 = -2147483647;
LABEL_45:
  object[18] = __FT_RoundFix(v14);
  v17 = stack[2];
  v18 = parser->limit;
  v19 = *v17;
  switch ( v19 )
  {
    case 0x1Eu:
      v20 = _cff_parse_real(v17, v18, 0, 0);
      goto LABEL_66;
    case 0x1Du:
      if ( v17 + 5 > v18 )
        goto LABEL_61;
      v21 = (v17[1] << 24) | (v17[2] << 16) | (v17[3] << 8) | v17[4];
      if ( v21 >= 0x8000 )
      {
LABEL_53:
        v20 = 0x7FFFFFFF;
        goto LABEL_66;
      }
      break;
    case 0x1Cu:
      if ( v17 + 3 <= v18 )
      {
        v21 = (v17[1] << 8) | v17[2];
        break;
      }
LABEL_61:
      v20 = 0;
      goto LABEL_66;
    default:
      if ( v19 <= 0xF6 )
      {
        v20 = (v19 - 139) << 16;
        goto LABEL_66;
      }
      v22 = v17 + 2;
      if ( v19 > 0xFA )
      {
        if ( v22 > v18 )
          goto LABEL_61;
        v21 = 64148 - (v17[1] | (*v17 << 8));
        if ( v21 >= 0x8000 )
          goto LABEL_53;
      }
      else
      {
        if ( v22 > v18 )
          goto LABEL_61;
        v21 = (v17[1] | (*v17 << 8)) - 63124;
        if ( v21 >= 0x8000 )
          goto LABEL_53;
      }
      break;
  }
  if ( v21 >= -32767 )
    v20 = v21 << 16;
  else
    v20 = -2147483647;
LABEL_66:
  object[19] = __FT_RoundFix(v20);
  v23 = stack[3];
  v24 = parser->limit;
  v25 = *v23;
  if ( v25 != 30 )
  {
    if ( v25 == 29 )
    {
      if ( v23 + 5 > v24 )
        goto LABEL_82;
      v27 = (v23[1] << 24) | (v23[2] << 16) | (v23[3] << 8) | v23[4];
      if ( v27 >= 0x8000 )
      {
LABEL_74:
        v26 = 0x7FFFFFFF;
        goto LABEL_87;
      }
    }
    else
    {
      if ( v25 == 28 )
      {
        if ( v23 + 3 <= v24 )
        {
          v27 = (v23[1] << 8) | v23[2];
          goto LABEL_84;
        }
LABEL_82:
        v26 = 0;
        goto LABEL_87;
      }
      if ( v25 <= 0xF6 )
      {
        v26 = (v25 - 139) << 16;
        goto LABEL_87;
      }
      v28 = v23 + 2;
      if ( v25 > 0xFA )
      {
        if ( v28 > v24 )
          goto LABEL_82;
        v27 = 64148 - (v23[1] | (*v23 << 8));
        if ( v27 >= 0x8000 )
          goto LABEL_74;
      }
      else
      {
        if ( v28 > v24 )
          goto LABEL_82;
        v27 = (v23[1] | (*v23 << 8)) - 63124;
        if ( v27 >= 0x8000 )
          goto LABEL_74;
      }
    }
LABEL_84:
    if ( v27 >= -32767 )
      v26 = v27 << 16;
    else
      v26 = -2147483647;
    goto LABEL_87;
  }
  v26 = _cff_parse_real(v23, v24, 0, 0);
LABEL_87:
  object[20] = __FT_RoundFix(v26);
  return 0;
}
