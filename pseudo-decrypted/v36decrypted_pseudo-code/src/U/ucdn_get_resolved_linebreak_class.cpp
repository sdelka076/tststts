//
// Group: ucdn_get_resolved_linebreak_class
// Total functions: 1
//

//----- (000000000061AB68) ----------------------------------------------------
__int64 __fastcall _ucdn_get_resolved_linebreak_class(unsigned int a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 result; // x0
  int v4; // w8

  if ( HIWORD(a1) <= 0x10u )
    v1 = index2[a1 & 7 | (8LL * index1[(a1 >> 3) | (32LL * index0[a1 >> 8])])];
  else
    v1 = 0;
  v2 = 7 * v1;
  result = 12;
  switch ( ucd_records[v2 + 6] )
  {
    case 0x1Du:
    case 0x25u:
    case 0x27u:
      return result;
    case 0x1Fu:
      result = 19;
      break;
    case 0x20u:
      result = 5;
      break;
    case 0x23u:
      result = 30;
      break;
    case 0x24u:
      v4 = ucd_records[v2];
      result = 21;
      if ( v4 != 10 && v4 != 12 )
        result = 12;
      break;
    default:
      result = ucd_records[v2 + 6];
      break;
  }
  return result;
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// D98A76: using guessed type unsigned __int16 index1[5216];
// DC493E: using guessed type unsigned __int16 index2[11561];
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
