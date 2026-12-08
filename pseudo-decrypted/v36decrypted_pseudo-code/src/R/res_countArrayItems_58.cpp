//
// Group: res_countArrayItems_58
// Total functions: 1
//

//----- (000000000024635C) ----------------------------------------------------
__int64 __fastcall _res_countArrayItems_58(__int64 a1, unsigned int a2)
{
  __int64 v3; // x9
  __int64 result; // x0

  v3 = a2 & 0xFFFFFFF;
  result = 1;
  switch ( a2 >> 28 )
  {
    case 0u:
    case 1u:
    case 3u:
    case 6u:
    case 7u:
    case 0xEu:
      return result;
    case 2u:
      if ( !v3 )
        goto LABEL_7;
      result = *(*(a1 + 8) + 4 * v3);
      break;
    case 4u:
    case 8u:
      if ( !v3 )
        goto LABEL_7;
      result = *(*(a1 + 8) + 4LL * v3);
      break;
    case 5u:
    case 9u:
      result = *(*(a1 + 16) + 2LL * v3);
      break;
    default:
LABEL_7:
      result = 0;
      break;
  }
  return result;
}
