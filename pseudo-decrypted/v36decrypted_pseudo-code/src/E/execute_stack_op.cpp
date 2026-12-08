//
// Group: execute_stack_op
// Total functions: 1
//

//----- (0000000000B957E0) ----------------------------------------------------
_Unwind_Word __fastcall _execute_stack_op(
        const unsigned __int8 *op_ptr,
        const unsigned __int8 *op_end,
        _Unwind_Context *context,
        _Unwind_Word initial)
{
  int v7; // w25
  unsigned int v8; // w26
  const unsigned __int8 *v9; // x27
  __int64 v10; // x0
  int v11; // w1
  int v12; // w0
  _Unwind_Context *v13; // x0
  int v14; // w1
  const unsigned __int8 *v15; // x0
  _Unwind_Word GR; // x0
  _sleb128_t v17; // x1
  const unsigned __int8 *v18; // x27
  _Unwind_Ptr v19; // x0
  const unsigned __int8 *sleb128; // x0
  int v21; // w0
  _sleb128_t v22; // x1
  _sleb128_t v23; // x0
  _Unwind_Word v24; // x2
  _Unwind_Word v25; // x3
  _Unwind_Word v26; // x4
  __int64 v27; // x2
  __int64 v28; // x1
  __int64 v29; // x0
  unsigned __int8 encoding; // [xsp+68h] [xbp+68h]
  unsigned __int8 encodinga[8]; // [xsp+68h] [xbp+68h]
  _uleb128_t reg; // [xsp+70h] [xbp+70h] BYREF
  _uleb128_t utmp; // [xsp+78h] [xbp+78h] BYREF
  _sleb128_t offset; // [xsp+80h] [xbp+80h] BYREF
  _Unwind_Ptr presult; // [xsp+88h] [xbp+88h] BYREF
  _Unwind_Word stack[64]; // [xsp+90h] [xbp+90h]

  stack[0] = initial;
  v7 = 1;
  while ( op_ptr < op_end )
  {
    v8 = *op_ptr;
    v9 = op_ptr + 1;
    if ( v8 > 0x20 )
    {
      if ( v8 <= 0x4F )
      {
        if ( v8 < 0x30 )
        {
          if ( v8 > 0x27 )
          {
            if ( v8 > 0x2E )
            {
              v9 = &op_ptr[*(op_ptr + 1) + 3];
              goto no_push;
            }
            if ( v8 < 0x29 )
            {
              if ( !v7 )
                goto LABEL_118;
              --v7;
              v9 = op_ptr + 3;
              if ( stack[v7] )
                v9 = &op_ptr[*(op_ptr + 1) + 3];
              goto no_push;
            }
          }
          else if ( v8 == 35 )
          {
            goto LABEL_78;
          }
LABEL_93:
          if ( v7 <= 1 )
            goto LABEL_118;
          v28 = stack[v7 - 2];
          v29 = stack[v7 - 1];
          switch ( *op_ptr )
          {
            case 0x1Au:
              v10 = v29 & v28;
              break;
            case 0x1Bu:
              v10 = v28 / v29;
              break;
            case 0x1Cu:
              v10 = v28 - v29;
              break;
            case 0x1Du:
              v10 = v28 % v29;
              break;
            case 0x1Eu:
              v10 = v29 * v28;
              break;
            case 0x21u:
              v10 = v29 | v28;
              break;
            case 0x22u:
              v10 = v29 + v28;
              break;
            case 0x24u:
              v10 = v28 << v29;
              break;
            case 0x25u:
              v10 = v28 >> v29;
              break;
            case 0x26u:
              v10 = v28 >> v29;
              break;
            case 0x27u:
              v10 = v29 ^ v28;
              break;
            case 0x29u:
              v10 = v28 == v29;
              break;
            case 0x2Au:
              v10 = v28 >= v29;
              break;
            case 0x2Bu:
              v10 = v28 > v29;
              break;
            case 0x2Cu:
              v10 = v28 <= v29;
              break;
            case 0x2Du:
              v10 = v28 < v29;
              break;
            case 0x2Eu:
              v10 = v28 != v29;
              break;
          }
          v7 -= 2;
          goto LABEL_119;
        }
        v10 = v8 - 48;
        goto LABEL_119;
      }
      if ( v8 != 144 )
      {
        if ( v8 > 0x90 )
        {
          if ( v8 == 148 )
            goto LABEL_78;
          if ( v8 > 0x94 )
          {
            if ( v8 == 150 )
              goto no_push;
            if ( v8 != 241 )
              goto LABEL_118;
            v18 = op_ptr + 2;
            encoding = op_ptr[1];
            v19 = _base_of_encoded_value(encoding, context);
            sleb128 = _read_encoded_value_with_base(encoding, v19, v18, &presult);
LABEL_60:
            v9 = sleb128;
            v10 = presult;
            goto LABEL_119;
          }
          if ( v8 != 146 )
            goto LABEL_118;
          v15 = _read_uleb128(op_ptr + 1, &reg);
          v9 = _read_sleb128(v15, &offset);
          GR = __Unwind_GetGR(context, reg);
          v17 = offset;
        }
        else
        {
          if ( v8 <= 0x6F )
          {
            v13 = context;
            v14 = v8 - 80;
LABEL_62:
            v10 = __Unwind_GetGR(v13, v14);
            goto LABEL_119;
          }
          v9 = _read_sleb128(op_ptr + 1, &offset);
          GR = __Unwind_GetGR(context, v8 - 112);
          v17 = offset;
        }
        v10 = GR + v17;
        goto LABEL_119;
      }
      v9 = _read_uleb128(op_ptr + 1, &reg);
      v14 = reg;
      v13 = context;
      goto LABEL_62;
    }
    if ( v8 >= 0x1F )
      goto LABEL_78;
    if ( v8 == 16 )
    {
      v9 = _read_uleb128(op_ptr + 1, &utmp);
      v10 = utmp;
      goto LABEL_119;
    }
    if ( v8 <= 0x10 )
    {
      if ( v8 == 10 )
      {
        v10 = *(op_ptr + 1);
        goto LABEL_56;
      }
      if ( v8 <= 0xA )
      {
        if ( v8 != 6 )
        {
          if ( v8 > 6 )
          {
            v9 = op_ptr + 2;
            if ( v8 == 8 )
            {
              v10 = op_ptr[1];
            }
            else
            {
              if ( v8 != 9 )
                goto LABEL_118;
              v10 = *(op_ptr + 1);
            }
          }
          else
          {
            if ( v8 != 3 )
              goto LABEL_118;
            v10 = *(op_ptr + 1);
            v9 = op_ptr + 9;
          }
          goto LABEL_119;
        }
LABEL_78:
        if ( !v7 )
          goto LABEL_118;
        v27 = stack[--v7];
        if ( v8 == 31 )
        {
          v10 = -v27;
        }
        else if ( v8 > 0x1F )
        {
          if ( v8 == 35 )
          {
            *encodinga = stack[v7];
            v9 = _read_uleb128(op_ptr + 1, &utmp);
            v10 = *encodinga + utmp;
          }
          else
          {
            if ( v8 == 148 )
            {
              v9 = op_ptr + 2;
              switch ( op_ptr[1] )
              {
                case 1u:
                  v10 = *v27;
                  goto LABEL_119;
                case 2u:
                  v10 = *v27;
                  goto LABEL_119;
                case 4u:
                  v10 = *v27;
                  goto LABEL_119;
                case 8u:
                  goto LABEL_90;
                default:
                  goto LABEL_118;
              }
            }
            v10 = ~v27;
          }
        }
        else if ( v8 == 6 )
        {
LABEL_90:
          v10 = *v27;
        }
        else
        {
          v10 = (v27 ^ (v27 >> 63)) + (v27 >> 63);
        }
        goto LABEL_119;
      }
      if ( v8 == 13 )
      {
        v10 = *(op_ptr + 1);
LABEL_58:
        v9 = op_ptr + 5;
      }
      else if ( v8 > 0xD )
      {
        v9 = op_ptr + 9;
        v10 = *(op_ptr + 1);
      }
      else
      {
        if ( v8 != 11 )
        {
          v10 = *(op_ptr + 1);
          goto LABEL_58;
        }
        v10 = *(op_ptr + 1);
LABEL_56:
        v9 = op_ptr + 3;
      }
LABEL_119:
      if ( v7 > 0x3F )
        goto LABEL_118;
      stack[v7++] = v10;
      goto no_push;
    }
    if ( v8 == 21 )
    {
      v22 = op_ptr[1];
      offset = v22;
      v9 = op_ptr + 2;
      v23 = v7 - 1;
      if ( v22 >= v23 )
        goto LABEL_118;
      v10 = stack[v23 - v22];
      goto LABEL_119;
    }
    if ( v8 <= 0x15 )
    {
      if ( v8 == 18 )
      {
        if ( !v7 )
          goto LABEL_118;
        v21 = v7 - 1;
      }
      else
      {
        if ( v8 < 0x12 )
        {
          sleb128 = _read_sleb128(op_ptr + 1, &presult);
          goto LABEL_60;
        }
        if ( v8 == 19 )
        {
          if ( !v7 )
            goto LABEL_118;
          --v7;
          goto no_push;
        }
        if ( v7 <= 1 )
          goto LABEL_118;
        v21 = v7 - 2;
      }
      v10 = stack[v21];
      goto LABEL_119;
    }
    if ( v8 == 25 )
      goto LABEL_78;
    if ( v8 > 0x19 )
      goto LABEL_93;
    v11 = v7 - 1;
    v12 = v7 - 2;
    if ( v8 == 22 )
    {
      if ( v7 <= 1 )
        goto LABEL_118;
      v24 = stack[v11];
      stack[v11] = stack[v12];
      stack[v12] = v24;
    }
    else
    {
      if ( v8 != 23 || v7 <= 2 )
        goto LABEL_118;
      v25 = stack[v11];
      v26 = stack[v7 - 3];
      stack[v11] = stack[v12];
      stack[v12] = v26;
      stack[v7 - 3] = v25;
    }
no_push:
    op_ptr = v9;
  }
  if ( !v7 )
LABEL_118:
    __abort();
  return stack[v7 - 1];
}
// B958BC: conditional instruction was optimized away because w26.4==C
// B958D8: conditional instruction was optimized away because w26.4==F
// B95904: conditional instruction was optimized away because w26.4==14
// B95B9C: conditional instruction was optimized away because w26.4==19
// B95BC0: conditional instruction was optimized away because w26.4==20
// B95C6C: the default case was optimized away because w26.4 is in (1A..1E|21..22|24..27|29..2E)
