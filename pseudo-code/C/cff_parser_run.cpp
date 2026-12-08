//
// Group: cff_parser_run
// Total functions: 1
//

//----- (0000000000A98D98) ----------------------------------------------------
FT_Error __fastcall _cff_parser_run(CFF_Parser parser, FT_Byte *start, FT_Byte *limit)
{
  _DWORD *v3; // x27
  FT_Byte **stack; // x8
  FT_Byte *v6; // x21
  FT_Error v8; // w19
  int v9; // w8
  unsigned int v10; // w9
  FT_Byte **top; // x10
  unsigned __int64 v12; // x8
  FT_UInt v13; // w10
  int v14; // w9
  const CFF_Field_Handler *v15; // x23
  FT_Byte **v16; // x8
  FT_Byte *v17; // x21
  char v18; // w8
  char v19; // t1
  const CFF_Field_Handler *v20; // x11
  int kind; // t1
  bool v22; // zf
  _BYTE *object; // x10
  _DWORD *v24; // kr00_8
  FT_Byte *v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  FT_Byte *v28; // x1
  FT_Byte *v29; // x0
  __int64 v30; // x8
  FT_Long v31; // x2
  __int64 v32; // x8
  FT_Byte **v33; // x25
  int array_max; // w26
  __int64 v35; // x24
  unsigned __int8 *v36; // x0
  unsigned __int8 *v37; // t1
  __int64 v38; // x8
  unsigned __int64 v39; // x8
  FT_Byte *v40; // x9
  __int64 v41; // x9
  unsigned __int64 v42; // x10
  FT_Byte *v43; // x9
  signed __int64 v44; // x8
  unsigned __int64 v45; // x8
  FT_Byte *v46; // x10
  FT_Byte *v47; // x9
  FT_Byte *v48; // x9
  __int64 v49; // x9
  __int64 v50; // x8
  int size; // w8

  stack = parser->stack;
  v6 = start;
  v8 = 0;
  parser->start = start;
  parser->limit = limit;
  parser->cursor = start;
  parser->top = stack;
  if ( start >= limit )
    return v8;
  while ( 1 )
  {
    v10 = *v6;
    if ( v10 < 0x1B || v10 == 31 || v10 == 255 )
    {
      top = parser->top;
      v12 = (top - parser->stack) >> 3;
      if ( parser->stackSize <= v12 )
      {
        v9 = 1;
        goto LABEL_143;
      }
      *top = v6;
      if ( v10 == 12 )
      {
        if ( ++v6 >= limit )
        {
          v9 = 2;
          goto LABEL_143;
        }
        v10 = *v6 | 0x100;
      }
      v13 = parser->object_code | v10;
      if ( v13 != 4096 )
      {
        v20 = cff_field_handlers;
        v15 = cff_field_handlers;
        while ( 1 )
        {
          kind = v15[1].kind;
          ++v15;
          v14 = kind;
          if ( !kind )
            break;
          v22 = v20[1].code == v13;
          v20 = v15;
          if ( v22 )
            goto LABEL_27;
        }
LABEL_141:
        parser->top = parser->stack;
        goto LABEL_142;
      }
      v14 = 4;
      v15 = cff_field_handlers;
LABEL_27:
      object = parser->object;
      if ( !v12 && v14 != 6 )
      {
        v9 = 3;
        goto LABEL_143;
      }
      v24 = v3;
      v3 = &object[v15->offset];
      switch ( v14 )
      {
        case 1:
        case 4:
        case 5:
          v25 = *parser->stack;
          v26 = *v25;
          if ( v26 == 255 )
          {
            v27 = (*(v25 + 1) + 0x8000) >> 16;
            goto Store_Number;
          }
          if ( v26 == 30 )
          {
            v27 = _cff_parse_real(v25, parser->limit, 0, 0) >> 16;
            goto Store_Number;
          }
          v43 = parser->limit;
          if ( v26 == 29 )
          {
            if ( v25 + 5 > v43 )
              goto LABEL_122;
            v27 = (v25[1] << 24) | (v25[2] << 16) | (v25[3] << 8) | v25[4];
          }
          else if ( v26 == 28 )
          {
            if ( v25 + 3 > v43 )
              goto LABEL_122;
            v27 = (v25[1] << 8) | v25[2];
          }
          else
          {
            if ( v26 <= 0xF6 )
            {
              v27 = v26 - 139;
              goto Store_Number;
            }
            v46 = v25 + 2;
            if ( v26 > 0xFA )
            {
              if ( v46 > v43 )
                goto LABEL_122;
              v27 = 64148 - (v25[1] | (*v25 << 8));
            }
            else
            {
              if ( v46 > v43 )
                goto LABEL_122;
              v27 = (v25[1] | (*v25 << 8)) - 63124;
            }
          }
          goto Store_Number;
        case 2:
          v28 = parser->limit;
          v29 = *parser->stack;
          v30 = *v29;
          switch ( v30 )
          {
            case 0x1E:
              v31 = 0;
              goto LABEL_47;
            case 0x1D:
              if ( v29 + 5 > v28 )
                goto LABEL_120;
              v44 = (v29[1] << 24) | (v29[2] << 16) | (v29[3] << 8) | v29[4];
              if ( v44 >= 0x8000 )
                goto LABEL_129;
              goto LABEL_124;
            case 0x1C:
              if ( v29 + 3 > v28 )
                goto LABEL_120;
              v44 = (v29[1] << 8) | v29[2];
LABEL_124:
              if ( v44 >= -32767 )
                v27 = v44 << 16;
              else
                v27 = -2147483647;
              goto Store_Number;
          }
          if ( v30 <= 0xF6 )
          {
            v27 = (v30 - 139) << 16;
            goto Store_Number;
          }
          v47 = v29 + 2;
          if ( v30 <= 0xFA )
          {
            if ( v47 > v28 )
              goto LABEL_120;
            v44 = (v29[1] | (*v29 << 8)) - 63124;
            if ( v44 >= 0x8000 )
              goto LABEL_129;
            goto LABEL_124;
          }
          if ( v47 > v28 )
          {
LABEL_120:
            v27 = 0;
            goto Store_Number;
          }
          v44 = 64148 - (v29[1] | (*v29 << 8));
          if ( v44 < 0x8000 )
            goto LABEL_124;
LABEL_129:
          v27 = 0x7FFFFFFF;
Store_Number:
          size = v15->size;
          switch ( size )
          {
            case 4:
              *v3 = v27;
              break;
            case 2:
              *v3 = v27;
              break;
            case 1:
              *v3 = v27;
              break;
            default:
              *v3 = v27;
              break;
          }
LABEL_140:
          if ( v15->kind != 8 )
            goto LABEL_141;
          goto LABEL_142;
        case 3:
          v28 = parser->limit;
          v29 = *parser->stack;
          v32 = *v29;
          switch ( v32 )
          {
            case 0x1E:
              v31 = 3;
LABEL_47:
              v27 = _cff_parse_real(v29, v28, v31, 0);
              goto Store_Number;
            case 0x1D:
              if ( v29 + 5 > v28 )
                goto LABEL_122;
              v45 = (v29[1] << 24) | (v29[2] << 16) | (v29[3] << 8) | v29[4];
              break;
            case 0x1C:
              if ( v29 + 3 > v28 )
                goto LABEL_122;
              v45 = (v29[1] << 8) | v29[2];
              break;
            default:
              if ( v32 > 0xF6 )
              {
                v48 = v29 + 2;
                if ( v32 > 0xFA )
                {
                  if ( v48 > v28 )
                  {
LABEL_122:
                    v27 = 0;
                    goto Store_Number;
                  }
                  v45 = 64148 - (v29[1] | (*v29 << 8));
                }
                else
                {
                  if ( v48 > v28 )
                    goto LABEL_122;
                  v45 = (v29[1] | (*v29 << 8)) - 63124;
                }
              }
              else
              {
                v45 = v32 - 139;
              }
              break;
          }
          v49 = 1000 * v45;
          if ( (1000 * v45) < 0x8000 )
          {
            v50 = 65536000 * v45;
            if ( v49 >= -32767 )
              v27 = v50;
            else
              v27 = -2147483647;
            goto Store_Number;
          }
          goto LABEL_129;
        case 6:
          v33 = parser->stack;
          if ( v15->array_max >= v12 )
            array_max = v12;
          else
            array_max = v15->array_max;
          object[v15->count_offset] = array_max;
          if ( !array_max )
            goto LABEL_140;
          v35 = 0;
          break;
        default:
          v3 = v24;
          v8 = v15->reader(parser);
          if ( !v8 )
            goto LABEL_140;
          v9 = -1073741823;
          goto LABEL_143;
      }
      while ( 1 )
      {
        v37 = *v33++;
        v36 = v37;
        v38 = *v37;
        if ( v38 == 255 )
        {
          v39 = (*(v36 + 1) + 0x8000) >> 16;
        }
        else if ( v38 == 30 )
        {
          v39 = _cff_parse_real(v36, parser->limit, 0, 0) >> 16;
        }
        else
        {
          v40 = parser->limit;
          if ( v38 == 29 )
          {
            if ( v36 + 5 <= v40 )
            {
              v39 = (v36[1] << 24) | (v36[2] << 16) | (v36[3] << 8) | v36[4];
              goto LABEL_68;
            }
LABEL_64:
            v39 = 0;
            goto LABEL_68;
          }
          if ( v38 != 28 )
          {
            if ( v38 <= 0xF6 )
            {
              v39 = v38 - 139;
              goto LABEL_68;
            }
            v42 = (v36 + 2);
            if ( v38 > 0xFA )
            {
              if ( v42 <= v40 )
              {
                v39 = 64148 - (v36[1] | (v38 << 8));
                goto LABEL_68;
              }
            }
            else if ( v42 <= v40 )
            {
              v39 = (v36[1] | (v38 << 8)) - 63124;
              goto LABEL_68;
            }
            goto LABEL_64;
          }
          if ( v36 + 3 > v40 )
            goto LABEL_64;
          v39 = (v36[1] << 8) | v36[2];
        }
LABEL_68:
        v41 = v15->size;
        v35 += v39;
        switch ( v41 )
        {
          case 4:
            *v3 = v35;
            v41 = 4;
            break;
          case 2:
            *v3 = v35;
            v41 = 2;
            break;
          case 1:
            *v3 = v35;
            v41 = v15->size;
            break;
          default:
            *v3 = v35;
            break;
        }
        --array_max;
        v3 = (v3 + v41);
        if ( !array_max )
          goto LABEL_140;
      }
    }
    v16 = parser->top;
    if ( parser->stackSize <= ((v16 - parser->stack) >> 3) )
    {
      v9 = 1;
      goto LABEL_143;
    }
    parser->top = v16 + 1;
    *v16 = v6;
    if ( v10 == 28 )
    {
      v6 += 2;
      goto LABEL_142;
    }
    if ( v10 == 29 )
    {
      v6 += 4;
      goto LABEL_142;
    }
    if ( v10 == 30 )
      break;
    if ( v10 > 0xF6 )
      ++v6;
LABEL_142:
    if ( ++v6 >= limit )
      return v8;
  }
  v17 = v6 + 1;
  while ( v17 < limit )
  {
    v19 = *v17++;
    v18 = v19;
    if ( (~v19 & 0xF0) == 0 || (v18 & 0xF) == 0xF )
    {
      v6 = v17 - 1;
      goto LABEL_142;
    }
  }
  v9 = -1073741823;
LABEL_143:
  if ( (v9 - 1) <= 2 )
    return 6;
  return v8;
}
// A98F38: variable 'v3' is possibly undefined
