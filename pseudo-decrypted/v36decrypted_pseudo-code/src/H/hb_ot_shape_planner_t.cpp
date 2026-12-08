//
// Group: hb_ot_shape_planner_t
// Total functions: 1
//

//----- (0000000000A53790) ----------------------------------------------------
_DWORD *__fastcall hb_ot_shape_planner_t::compile(__int64 a1, int *a2)
{
  __int128 v2; // q1
  _DWORD *v4; // x0
  int v5; // w8
  _DWORD *v6; // x0
  int v7; // w8
  _DWORD *v8; // x0
  int v9; // w8
  _DWORD *v10; // x0
  int v11; // w8
  int v12; // w9
  int v13; // w8
  _DWORD *v14; // x0
  int v15; // w8
  int v16; // w9
  int v17; // w9
  _DWORD *result; // x0
  char v19; // w8
  int v20; // [xsp+0h] [xbp-20h] BYREF
  int key; // [xsp+4h] [xbp-1Ch] BYREF
  int v22; // [xsp+8h] [xbp-18h] BYREF
  int v23; // [xsp+Ch] [xbp-14h] BYREF
  int v24; // [xsp+18h] [xbp-8h] BYREF
  int v25; // [xsp+1Ch] [xbp-4h] BYREF

  v2 = *(a1 + 24);
  *a2 = *(a1 + 8);
  *(a2 + 1) = v2;
  *(a2 + 4) = *(a1 + 40);
  hb_ot_map_builder_t::compile(a1 + 48, (a2 + 10));
  v20 = 1920232557;
  v4 = __bsearch(&v20, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( v4 )
    v5 = v4[7];
  else
    v5 = 0;
  a2[268] = v5;
  key = 1718772067;
  v6 = __bsearch(&key, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( v6 )
    v7 = v6[7];
  else
    v7 = 0;
  a2[269] = v7;
  v22 = 1853189490;
  v8 = __bsearch(&v22, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( v8 )
    v9 = v8[7];
  else
    v9 = 0;
  a2[270] = v9;
  v23 = 1684959085;
  v10 = __bsearch(&v23, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( v10 )
    v11 = v10[7];
  else
    v11 = 0;
  v12 = *a2;
  a2[271] = v11;
  if ( (v12 & 0xFFFFFFFE) == 4 )
    v13 = 1801810542;
  else
    v13 = 1986753134;
  v24 = v13;
  v14 = __bsearch(&v24, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( v14 )
    v15 = v14[6];
  else
    v15 = 0;
  v16 = a2[269];
  a2[272] = v15;
  if ( v16 )
  {
    LOBYTE(v17) = 1;
  }
  else
  {
    v17 = a2[270];
    if ( v17 )
      LOBYTE(v17) = a2[271] != 0;
  }
  *(a2 + 1092) = v17 & 0xFD | (2 * (v15 != 0)) | a2[273] & 0xFC;
  v25 = 1835102827;
  result = __bsearch(&v25, *(a2 + 8), a2[14], 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( result )
    v19 = 4 * (result[7] != 0);
  else
    v19 = 0;
  *(a2 + 1092) = a2[273] & 0xFB | v19;
  return result;
}
