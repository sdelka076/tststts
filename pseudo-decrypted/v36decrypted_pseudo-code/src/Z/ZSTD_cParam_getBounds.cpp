//
// Group: ZSTD_cParam_getBounds
// Total functions: 2
//

//----- (0000000000181310) ----------------------------------------------------
// attributes: thunk
ZSTD_bounds __fastcall __ZSTD_cParam_getBounds(ZSTD_cParameter param)
{
  ZSTD_bounds Bounds; // kr00_16
  ZSTD_bounds result; // 0:x0.16

  Bounds = _ZSTD_cParam_getBounds(param);
  *&result.lowerBound = *&Bounds.lowerBound;
  result.error = Bounds.error;
  return result;
}

//----- (0000000000B091F8) ----------------------------------------------------
ZSTD_bounds __fastcall _ZSTD_cParam_getBounds(ZSTD_cParameter param)
{
  __int32 v1; // w8
  ZSTD_bounds result; // 0:x0.16

  if ( param > 399 )
  {
    if ( param <= (ZSTD_c_overlapLog|0x61) )
    {
      switch ( param )
      {
        case ZSTD_c_nbWorkers:
          result.error = 0;
          *&result.lowerBound = 0xC800000000LL;
          break;
        case ZSTD_c_jobSize:
          result.error = 0;
          *&result.lowerBound = 0x4000000000000000LL;
          break;
        case ZSTD_c_overlapLog:
          result.error = 0;
          *&result.lowerBound = 0x900000000LL;
          break;
        default:
LABEL_16:
          *&result.lowerBound = 0;
          result.error = -40;
          break;
      }
    }
    else
    {
      switch ( param )
      {
        case ZSTD_c_experimentalParam3:
        case ZSTD_c_experimentalParam8:
        case ZSTD_c_experimentalParam9:
        case ZSTD_c_experimentalParam10:
        case ZSTD_c_experimentalParam11:
        case ZSTD_c_experimentalParam12:
          goto LABEL_6;
        case ZSTD_c_experimentalParam4:
          result.error = 0;
          *&result.lowerBound = 0x300000000LL;
          break;
        case ZSTD_c_experimentalParam5:
          result.error = 0;
          *&result.lowerBound = 0x200000000LL;
          break;
        case ZSTD_c_experimentalParam6:
          result.error = 0;
          *&result.lowerBound = 0x2000000000040LL;
          break;
        case ZSTD_c_experimentalParam7:
          result.error = 0;
          *&result.lowerBound = 0x7FFFFFFF00000000LL;
          break;
        default:
          if ( param != ZSTD_c_experimentalParam1 )
            goto LABEL_16;
LABEL_6:
          result.error = 0;
          *&result.lowerBound = 0x100000000LL;
          break;
      }
    }
  }
  else
  {
    v1 = param - 100;
    result.error = 0;
    *&result.lowerBound = 0x1F0000000ALL;
    switch ( v1 )
    {
      case 0:
        result.error = 0;
        *&result.lowerBound = 0x16FFFE0000LL;
        break;
      case 1:
        return result;
      case 2:
      case 3:
      case 61:
        result.error = 0;
        *&result.lowerBound = 0x1E00000006LL;
        break;
      case 4:
        result.error = 0;
        *&result.lowerBound = 0x1E00000001LL;
        break;
      case 5:
        result.error = 0;
        *&result.lowerBound = 0x700000003LL;
        break;
      case 6:
        result.error = 0;
        *&result.lowerBound = 0x2000000000000LL;
        break;
      case 7:
        result.error = 0;
        *&result.lowerBound = 0x900000001LL;
        break;
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
      case 33:
      case 34:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 92:
      case 93:
      case 94:
      case 95:
      case 96:
      case 97:
      case 98:
      case 99:
        goto LABEL_16;
      case 60:
      case 100:
      case 101:
      case 102:
        goto LABEL_6;
      case 62:
        result.error = 0;
        *&result.lowerBound = 0x100000000004LL;
        break;
      case 63:
        result.error = 0;
        *&result.lowerBound = 0x800000001LL;
        break;
      case 64:
        result.error = 0;
        *&result.lowerBound = 0x1900000000LL;
        break;
      default:
        if ( param != ZSTD_c_experimentalParam2 )
          goto LABEL_16;
        goto LABEL_6;
    }
  }
  return result;
}
