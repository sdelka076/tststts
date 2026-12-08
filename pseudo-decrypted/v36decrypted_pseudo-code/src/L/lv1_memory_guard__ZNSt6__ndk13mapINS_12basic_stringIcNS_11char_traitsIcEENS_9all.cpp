//
// Group: lv1_memory_guard__ZNSt6__ndk13mapINS_12basic_stringIcNS_11char_traitsIcEENS_9all
// Total functions: 1
//

//----- (0000000000A6F27C) ----------------------------------------------------
void __fastcall _lv1_memory_guard__ZNSt6__ndk13mapINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS4_IS8_EEEENS_4lessIS6_EENS4_INS_4pairIKS6_SA_EEEEED2Ev(
        __int64 a1)
{
  _QWORD **v2; // x20
  int v3; // w8
  int v4; // w8
  int i; // [xsp+8h] [xbp-48h]
  int j; // [xsp+10h] [xbp-40h]
  bool v7; // [xsp+16h] [xbp-3Ah]
  int v8; // [xsp+1Ch] [xbp-34h]
  _QWORD *v9; // [xsp+20h] [xbp-30h]
  bool v10; // [xsp+3Ah] [xbp-16h]

  for ( i = 1; i + 1 <= 2; i = 2 )
  {
    v2 = *(a1 + 8);
    for ( j = 2; ; j = 1 )
    {
      v4 = j == 1 ? 2 : 1;
      if ( v4 != 1 )
        break;
      v7 = v2 == 0;
    }
    if ( !v7 )
    {
      __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
        a1,
        *v2);
      __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
        a1,
        v2[1]);
      v9 = v2[7];
      if ( v9 )
      {
        v8 = 2;
        goto LABEL_11;
      }
      while ( 1 )
      {
        v10 = (v2[4] & 1) == 0;
        v8 = 1;
LABEL_11:
        v3 = v8 == 1 ? 2 : 1;
        if ( v3 != 1 )
          break;
        v2[8] = v9;
        ___ZdlPv(v9);
      }
      if ( !v10 )
        ___ZdlPv(v2[6]);
      ___ZdlPv(v2);
    }
  }
}
// A6F348: variable 'v7' is possibly undefined
// A6F3BC: variable 'v10' is possibly undefined
