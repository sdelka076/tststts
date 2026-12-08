//
// Group: ps_parser_skip_PS_token
// Total functions: 1
//

//----- (0000000000AD1E34) ----------------------------------------------------
void __fastcall _ps_parser_skip_PS_token(PS_Parser parser)
{
  FT_Byte *cursor; // x8
  FT_Byte *i; // x20
  __int64 v4; // x11
  FT_Byte *j; // x8
  FT_Byte v6; // t1
  FT_Error v7; // w0
  FT_Byte *v8; // x9
  __int64 v9; // x11
  int v10; // w11
  unsigned int v11; // w11
  FT_Byte *k; // x9
  FT_Byte v13; // t1
  FT_Byte *v14; // x8
  FT_Byte *v15[2]; // [xsp+0h] [xbp-30h] BYREF

  v15[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  cursor = parser->cursor;
  v15[0] = cursor;
  for ( i = parser->limit; cursor < i; ++cursor )
  {
    v4 = *cursor;
    if ( v4 > 0x25 )
      break;
    if ( ((1LL << v4) & 0x100003601LL) == 0 )
    {
      if ( v4 != 37 )
        break;
      for ( j = cursor + 1; ; ++j )
      {
        if ( v4 == 10 || v4 == 13 )
        {
          cursor = j - 1;
          goto LABEL_4;
        }
        if ( i == j )
          break;
        v6 = *j;
        LOBYTE(v4) = v6;
      }
      cursor = parser->limit;
    }
LABEL_4:
    ;
  }
  v15[0] = cursor;
  if ( i <= cursor )
  {
LABEL_50:
    v7 = 0;
  }
  else
  {
    switch ( *cursor )
    {
      case '(':
        v7 = _skip_literal_string(v15, i);
        break;
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      case ':':
      case ';':
      case '=':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'F':
      case 'G':
      case 'H':
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
      case 'N':
      case 'O':
      case 'P':
      case 'Q':
      case 'R':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '\\':
        goto LABEL_44;
      case '/':
        v15[0] = ++cursor;
        goto LABEL_44;
      case '<':
        v8 = cursor + 1;
        if ( cursor + 1 >= i )
          goto LABEL_57;
        if ( *v8 != 60 )
        {
          while ( 1 )
          {
            do
            {
              v9 = *v8;
              if ( v9 > 0x25 )
                break;
              if ( ((1LL << v9) & 0x100003601LL) != 0 )
                goto LABEL_25;
              if ( v9 != 37 )
                break;
              for ( k = v8 + 1; ; ++k )
              {
                if ( v9 == 10 || v9 == 13 )
                {
                  v8 = k - 1;
                  goto LABEL_25;
                }
                if ( i == k )
                  break;
                v13 = *k;
                LOBYTE(v9) = v13;
              }
              v8 = i;
LABEL_25:
              ++v8;
            }
            while ( v8 < i );
            if ( i > v8 )
            {
              v10 = *v8;
              if ( (v10 - 48) <= 9 || (v11 = v10 - 65, v11 <= 0x25) && ((1LL << v11) & 0x3F0000003FLL) != 0 )
              {
                if ( ++v8 < i )
                  continue;
              }
            }
LABEL_57:
            if ( i <= v8 || *v8 == 62 )
            {
              ++v8;
              v7 = 0;
            }
            else
            {
              v7 = 3;
            }
            v15[0] = v8;
            goto Exit;
          }
        }
LABEL_42:
        v7 = 0;
        cursor += 2;
LABEL_49:
        v15[0] = cursor;
        break;
      case '>':
        v15[0] = cursor + 1;
        if ( cursor + 1 < i && cursor[1] == 62 )
          goto LABEL_42;
        v7 = 3;
        break;
      case '[':
      case ']':
        v7 = 0;
        ++cursor;
        goto LABEL_49;
      default:
        if ( *cursor == 123 )
        {
          v7 = _skip_procedure(v15, i);
          break;
        }
LABEL_44:
        if ( cursor >= i )
          goto LABEL_50;
        while ( 2 )
        {
          switch ( *cursor )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              v7 = 0;
              goto LABEL_49;
            default:
              if ( i != ++cursor )
                continue;
              v7 = 0;
              v15[0] = i;
              break;
          }
          goto Exit;
        }
    }
  }
Exit:
  v14 = v15[0];
  if ( v15[0] < i && v15[0] == parser->cursor )
    v7 = 3;
  if ( v15[0] > i )
  {
    v14 = i;
    v15[0] = i;
  }
  parser->error = v7;
  parser->cursor = v14;
}
