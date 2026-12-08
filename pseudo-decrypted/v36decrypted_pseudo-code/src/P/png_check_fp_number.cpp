//
// Group: png_check_fp_number
// Total functions: 2
//

//----- (000000000017F050) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_check_fp_number(png_const_charp string, png_size_t size, int *statep, png_size_tp whereami)
{
  return _png_check_fp_number(string, size, statep, whereami);
}

//----- (0000000000AEB13C) ----------------------------------------------------
int __fastcall _png_check_fp_number(png_const_charp string, png_size_t size, int *statep, png_size_tp whereami)
{
  png_size_t v4; // x8
  unsigned int v5; // w9
  int v6; // w14

  v4 = *whereami;
  v5 = *statep;
  if ( *whereami < size )
  {
    while ( 2 )
    {
      v6 = 4;
      switch ( string[v4] )
      {
        case '+':
          goto LABEL_9;
        case '-':
          v6 = 132;
          goto LABEL_9;
        case '.':
          v6 = 16;
          goto LABEL_9;
        case '0':
          v6 = 8;
          goto LABEL_9;
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          v6 = 264;
          goto LABEL_9;
        case 'E':
        case 'e':
          v6 = 32;
LABEL_9:
          switch ( v6 & 0x3C | v5 & 3 )
          {
            case 4u:
              if ( (v5 & 0x3C) == 0 )
                goto LABEL_21;
              goto PNG_FP_End;
            case 6u:
              if ( (v5 & 0x3C) == 0 )
              {
                v5 |= 4u;
                break;
              }
              goto PNG_FP_End;
            case 8u:
              if ( (v5 & 0x10) != 0 )
                v5 = v5 & 0x180 | 0x11;
              goto LABEL_5;
            case 9u:
LABEL_5:
              v5 |= v6 | 0x40;
              break;
            case 0xAu:
              v5 |= 0x48u;
              break;
            case 0x10u:
              if ( (v5 & 0x10) != 0 )
                goto PNG_FP_End;
              if ( (v5 & 8) != 0 )
LABEL_21:
                v5 |= v6;
              else
                v5 = v5 & 0x1C0 | v6 | 1;
              break;
            case 0x20u:
            case 0x21u:
              if ( (v5 & 8) == 0 )
                goto PNG_FP_End;
              v5 = v5 & 0x1C0 | 2;
              break;
            default:
              goto PNG_FP_End;
          }
          if ( size != ++v4 )
            continue;
          v4 = size;
          break;
        default:
          goto PNG_FP_End;
      }
      break;
    }
  }
PNG_FP_End:
  *statep = v5;
  *whereami = v4;
  return (v5 >> 3) & 1;
}
