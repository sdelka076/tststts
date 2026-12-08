//
// Group: data_create_arabic
// Total functions: 1
//

//----- (00000000008C8824) ----------------------------------------------------
_BYTE *__fastcall data_create_arabic(__int64 a1)
{
  _BYTE *v2; // x0
  _BYTE *v3; // x20
  bool v4; // w21
  _DWORD *v5; // x0
  char v6; // w8
  __int64 v7; // x22
  char v8; // w8
  int v9; // w26
  _DWORD *v10; // x0
  int v11; // w8
  char v12; // w25
  _BYTE *v13; // x0
  int key; // [xsp+4h] [xbp-4Ch] BYREF
  int v16; // [xsp+8h] [xbp-48h] BYREF
  int v17; // [xsp+Ch] [xbp-44h] BYREF

  v2 = __calloc(1u, 0x30u);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(a1 + 4) == 1098015074;
    key = 1937007464;
    v2[40] = v4;
    v5 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v5 )
      v6 = 2 * (v5[7] != 0);
    else
      v6 = 0;
    v7 = 0;
    v3[40] = v6 | v4;
    do
    {
      v9 = *&arabic_features[4 * v7];
      v16 = v9;
      v10 = __bsearch(&v16, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
      if ( v10 )
        v11 = v10[7];
      else
        v11 = 0;
      *&v3[4 * v7] = v11;
      v12 = v3[40];
      if ( (v12 & 1) == 0 )
        goto LABEL_6;
      if ( ((0x2CuLL >> v7) & 1) != 0 )
      {
        v8 = 1;
        goto LABEL_7;
      }
      v17 = v9;
      v13 = __bsearch(&v17, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
      if ( v13 )
        v8 = v13[32] & 1;
      else
LABEL_6:
        v8 = 0;
LABEL_7:
      ++v7;
      v3[40] = v12 & 0xFE | v8;
    }
    while ( v7 != 7 );
  }
  return v3;
}
