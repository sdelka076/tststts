//
// Group: compose_hebrew
// Total functions: 1
//

//----- (000000000094A490) ----------------------------------------------------
unsigned __int64 __fastcall compose_hebrew(_QWORD *a1, unsigned int a2, unsigned int a3, int *a4)
{
  __int64 v5; // x0
  unsigned __int64 result; // x0
  int v10; // w8

  v5 = a1[3];
  *a4 = 0;
  if ( a2 && a3 && (*(v5 + 136))(v5, a2, a3, a4, *(v5 + 200)) )
    return 1;
  if ( (*(*a1 + 1092LL) & 4) == 0 )
  {
    result = 0;
    switch ( a3 )
    {
      case 0x5B4u:
        if ( a2 != 1497 )
          return 0;
        v10 = 64285;
        goto LABEL_36;
      case 0x5B7u:
        if ( a2 == 1488 )
        {
          v10 = 64302;
        }
        else
        {
          if ( a2 != 1522 )
            return 0;
          v10 = 64287;
        }
        goto LABEL_36;
      case 0x5B8u:
        if ( a2 != 1488 )
          return 0;
        v10 = 64303;
        goto LABEL_36;
      case 0x5B9u:
        if ( a2 != 1493 )
          return 0;
        v10 = 64331;
        goto LABEL_36;
      case 0x5BCu:
        if ( a2 - 1488 <= 0x1A )
        {
          *a4 = compose_hebrew(hb_ot_shape_normalize_context_t const*,unsigned int,unsigned int,unsigned int *)::sDageshForms[a2 - 1488];
          return (0x7DB5F7FuLL >> (a2 + 48)) & 1;
        }
        if ( a2 == 64299 )
        {
LABEL_32:
          v10 = 64301;
        }
        else
        {
          if ( a2 != 64298 )
            return 0;
LABEL_30:
          v10 = 64300;
        }
        goto LABEL_36;
      case 0x5BFu:
        switch ( a2 )
        {
          case 0x5E4u:
            v10 = 64334;
            break;
          case 0x5DBu:
            v10 = 64333;
            break;
          case 0x5D1u:
            v10 = 64332;
            break;
          default:
            return 0;
        }
LABEL_36:
        *a4 = v10;
        break;
      case 0x5C1u:
        if ( a2 == 64329 )
          goto LABEL_30;
        if ( a2 != 1513 )
          return 0;
        v10 = 64298;
        goto LABEL_36;
      case 0x5C2u:
        if ( a2 == 64329 )
          goto LABEL_32;
        if ( a2 != 1513 )
          return 0;
        v10 = 64299;
        goto LABEL_36;
      default:
        return result;
    }
    return 1;
  }
  return 0;
}
// E20438: using guessed type _DWORD compose_hebrew(hb_ot_shape_normalize_context_t const*,unsigned int,unsigned int,unsigned int *)::sDageshForms[27];
