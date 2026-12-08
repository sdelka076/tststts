//
// Group: lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11c
// Total functions: 2
//

//----- (0000000000181A70) ----------------------------------------------------
// attributes: thunk
void __fastcall __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
        __int64 a1,
        _QWORD *a2)
{
  _lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
    a1,
    a2);
}

//----- (0000000000991FA4) ----------------------------------------------------
void __fastcall _lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // w8
  int v5; // w8
  int i; // [xsp+0h] [xbp-40h]
  bool v7; // [xsp+6h] [xbp-3Ah]
  int j; // [xsp+Ch] [xbp-34h]
  void *v9; // [xsp+10h] [xbp-30h]
  bool v10; // [xsp+2Ah] [xbp-16h]

  for ( i = 2; ; i = 1 )
  {
    v5 = i == 1 ? 2 : 1;
    if ( v5 != 1 )
      break;
    v7 = a2 == 0;
  }
  if ( !v7 )
  {
    __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
      a1,
      *a2);
    __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
      a1,
      a2[1]);
    v9 = a2[7];
    if ( !v9 )
      goto LABEL_6;
    for ( j = 2; ; j = 1 )
    {
      v4 = j == 1 ? 2 : 1;
      if ( v4 != 1 )
        break;
      a2[8] = v9;
      ___ZdlPv(v9);
LABEL_6:
      v10 = (a2[4] & 1) == 0;
    }
    if ( !v10 )
      ___ZdlPv(a2[6]);
    ___ZdlPv(a2);
  }
}
// 992058: variable 'v7' is possibly undefined
// 9920DC: variable 'v10' is possibly undefined
// 181A70: using guessed type __int64 __fastcall __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(_QWORD, _QWORD);
