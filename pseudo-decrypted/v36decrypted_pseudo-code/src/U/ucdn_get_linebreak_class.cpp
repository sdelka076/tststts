//
// Group: ucdn_get_linebreak_class
// Total functions: 1
//

//----- (00000000002902C0) ----------------------------------------------------
__int64 __fastcall _ucdn_get_linebreak_class(unsigned int a1)
{
  __int64 v1; // x8

  if ( HIWORD(a1) <= 0x10u )
    v1 = index2[a1 & 7 | (8LL * index1[(a1 >> 3) | (32LL * index0[a1 >> 8])])];
  else
    v1 = 0;
  return ucd_records[7 * v1 + 6];
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// D98A76: using guessed type unsigned __int16 index1[5216];
// DC493E: using guessed type unsigned __int16 index2[11561];
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
