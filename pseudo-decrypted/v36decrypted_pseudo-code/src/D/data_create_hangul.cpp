//
// Group: data_create_hangul
// Total functions: 1
//

//----- (0000000000529598) ----------------------------------------------------
_DWORD *__fastcall data_create_hangul(__int64 a1)
{
  _DWORD *v2; // x19
  _DWORD *v3; // x0
  int v4; // w8
  _DWORD *v5; // x0
  int v6; // w8
  _DWORD *v7; // x0
  int v8; // w8
  _DWORD *v9; // x0
  int v10; // w8
  int key; // [xsp+Ch] [xbp-14h] BYREF

  v2 = __calloc(1u, 0x10u);
  if ( v2 )
  {
    key = 0;
    v3 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v3 )
      v4 = v3[7];
    else
      v4 = 0;
    *v2 = v4;
    key = 1818914159;
    v5 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v5 )
      v6 = v5[7];
    else
      v6 = 0;
    v2[1] = v6;
    key = 1986686319;
    v7 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v7 )
      v8 = v7[7];
    else
      v8 = 0;
    v2[2] = v8;
    key = 1953131887;
    v9 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v9 )
      v10 = v9[7];
    else
      v10 = 0;
    v2[3] = v10;
  }
  return v2;
}
