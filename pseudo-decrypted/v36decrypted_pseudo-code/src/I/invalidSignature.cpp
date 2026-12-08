//
// Group: invalidSignature
// Total functions: 1
//

//----- (00000000004828AC) ----------------------------------------------------
void _invalidSignature()
{
  int v0; // w10
  int v1; // [xsp+4h] [xbp-77Ch] BYREF
  int v2; // [xsp+8h] [xbp-778h] BYREF
  int v3; // [xsp+Ch] [xbp-774h] BYREF
  int v4; // [xsp+10h] [xbp-770h] BYREF
  int v5; // [xsp+14h] [xbp-76Ch] BYREF
  _DWORD v6[4]; // [xsp+18h] [xbp-768h] BYREF
  _DWORD v7[3]; // [xsp+4FCh] [xbp-284h] BYREF
  char v8; // [xsp+508h] [xbp-278h] BYREF
  char v9; // [xsp+50Ch] [xbp-274h] BYREF
  char v10; // [xsp+510h] [xbp-270h] BYREF
  __int64 v11; // [xsp+518h] [xbp-268h] BYREF
  __int64 v12; // [xsp+528h] [xbp-258h] BYREF
  _QWORD v13[7]; // [xsp+530h] [xbp-250h] BYREF
  int v14; // [xsp+5C4h] [xbp-1BCh]
  __int64 v15; // [xsp+5C8h] [xbp-1B8h]
  unsigned int v16; // [xsp+5D4h] [xbp-1ACh]
  _DWORD *v17; // [xsp+5D8h] [xbp-1A8h]
  __int64 *v18; // [xsp+5E0h] [xbp-1A0h]
  _QWORD *v19; // [xsp+5E8h] [xbp-198h]
  char *v20; // [xsp+5F0h] [xbp-190h]
  int *v21; // [xsp+5F8h] [xbp-188h]
  int *v22; // [xsp+600h] [xbp-180h]
  __int64 *v23; // [xsp+608h] [xbp-178h]
  int i; // [xsp+614h] [xbp-16Ch]
  bool v25; // [xsp+61Ah] [xbp-166h]
  bool v26; // [xsp+61Bh] [xbp-165h]
  int v27; // [xsp+61Ch] [xbp-164h]
  __int64 v28; // [xsp+620h] [xbp-160h]
  __int64 v29; // [xsp+628h] [xbp-158h]
  int v30; // [xsp+648h] [xbp-138h]
  unsigned int v31; // [xsp+64Ch] [xbp-134h]
  unsigned int v32; // [xsp+650h] [xbp-130h]
  int v33; // [xsp+654h] [xbp-12Ch]
  signed int v34; // [xsp+658h] [xbp-128h]
  int v35; // [xsp+65Ch] [xbp-124h]
  int v36; // [xsp+660h] [xbp-120h]
  int v37; // [xsp+664h] [xbp-11Ch]
  int v38; // [xsp+668h] [xbp-118h]

  v6[1] = 1;
  v6[3] = 1;
  v13[6] = &v3;
  v13[5] = v6;
  v13[4] = &v2;
  v13[3] = &v5;
  v13[2] = &v1;
  v13[1] = &v4;
  v6[0] = 0;
  v11 = 0;
  v7[1] = 1;
  v3 = lv1_invalid_signature_checksum_key1;
  for ( i = 3; ; i = 4 )
  {
    v27 = i;
    v38 = i - 1;
    v37 = 3;
    v36 = i - 1;
    v35 = 3;
    v34 = (i - 1) & ((i - 1) ^ 3) | (i - 4) & ((i - 1) ^ 0xFFFFFFFC);
    if ( v34 >= 0 )
      break;
    v23 = &v11;
    v22 = &v10;
    v21 = &v9;
    v20 = &v8;
    v19 = v13;
    v18 = &v12;
    v17 = v7;
    v25 = v11 == 0;
  }
  v26 = v25;
  if ( v25 )
  {
    *v22 = lv1_invalid_signature_checksum_read_ranges_range_table[3 * *v23];
    *v21 = lv1_invalid_signature_checksum_read_ranges_range_table[3 * *v23 + 1];
    *v20 = lv1_invalid_signature_checksum_read_ranges_range_table[3 * *v23 + 2];
    v29 = *v23;
    v28 = 1;
    *v23 = ((2 * v29) | 2) - (v29 ^ 1);
  }
  v16 = lv1_invalid_signature_checksum_read_ranges_range_table[3 * *v23];
  v0 = *v22;
  v31 = v16;
  v30 = v0;
  v15 = ((v16 ^ v0) - 2 * (v0 & ~v16) - *v21 - *v20);
  *v19 = lv1_invalid_signature_checksum_read_ranges_range_table + v15;
  v14 = lv1_invalid_signature_checksum_read_ranges_range_table[3 * *v23 + 1];
  v33 = *v21;
  v32 = v16;
  *v18 = (v33 ^ v16) + 2 * (v33 & v16) - v14;
  JUMPOUT(0x483264);
}
// 483260: control flows out of bounds to 483264
// 4828E0: conditional instruction was optimized away because %var_764.4==1
// D90F88: using guessed type int lv1_invalid_signature_checksum_key1;
// DFFBB8: using guessed type _DWORD lv1_invalid_signature_checksum_read_ranges_range_table[30];
