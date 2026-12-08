//
// Group: ucdn_mirror
// Total functions: 1
//

//----- (000000000071EDDC) ----------------------------------------------------
__int64 __fastcall _ucdn_mirror(unsigned int a1)
{
  unsigned int v1; // w19
  __int64 v2; // x8
  unsigned __int16 *v3; // x0
  int key; // [xsp+Ch] [xbp-4h] BYREF

  v1 = a1;
  key = 0;
  if ( HIWORD(a1) <= 0x10u )
    v2 = index2[a1 & 7 | (8LL * index1[(a1 >> 3) | (32LL * index0[a1 >> 8])])];
  else
    v2 = 0;
  if ( ucd_records[7 * v2 + 3] )
  {
    LOWORD(key) = a1;
    v3 = __bsearch(&key, &mirror_pairs, 0x16Cu, 4u, _compare_mp);
    if ( v3 )
      return v3[1];
  }
  return v1;
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// D98A76: using guessed type unsigned __int16 index1[5216];
// DC493E: using guessed type unsigned __int16 index2[11561];
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
