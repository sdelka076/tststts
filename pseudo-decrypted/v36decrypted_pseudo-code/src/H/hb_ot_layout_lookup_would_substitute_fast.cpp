//
// Group: hb_ot_layout_lookup_would_substitute_fast
// Total functions: 1
//

//----- (000000000086BE10) ----------------------------------------------------
__int64 __fastcall hb_ot_layout_lookup_would_substitute_fast(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        int a4,
        int a5)
{
  __int64 v5; // x8
  __int64 v6; // x9
  unsigned __int64 v7; // x11
  unsigned __int8 *v8; // x9
  unsigned __int8 *v9; // x10
  unsigned __int64 v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x21
  __int64 v13; // x10
  unsigned __int64 v14; // x8
  unsigned __int8 v15; // w8
  unsigned __int8 v16; // w9
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x22
  unsigned __int64 v19; // x23
  char *v20; // x24
  unsigned int v21; // w19
  unsigned __int8 *v22; // x8
  unsigned __int64 v23; // x8
  unsigned __int16 *v24; // x0
  _QWORD v26[2]; // [xsp+0h] [xbp-50h] BYREF
  int v27; // [xsp+10h] [xbp-40h]
  bool v28; // [xsp+14h] [xbp-3Ch]
  int v29; // [xsp+18h] [xbp-38h]

  v5 = *(a1 + 128);
  if ( *(v5 + 48) <= a2 )
    return 0;
  v26[0] = a1;
  v26[1] = a3;
  v27 = a4;
  v29 = 0;
  v28 = a5 != 0;
  v6 = *(v5 + 32);
  v7 = *(v6 + 9) | (*(v6 + 8) << 8);
  v8 = (v6 + v7);
  if ( v7 )
    v9 = v8;
  else
    v9 = &OT::_NullPool;
  if ( (v9[1] | (*v9 << 8)) <= a2 )
  {
    v12 = &OT::_NullPool;
    if ( !a4 )
      return 0;
  }
  else
  {
    v10 = v9[2 * a2 + 3] | (v9[2 * a2 + 2] << 8);
    v11 = &v9[v10];
    if ( v10 )
      v12 = v11;
    else
      v12 = &OT::_NullPool;
    if ( !a4 )
      return 0;
  }
  v13 = *(v5 + 56);
  v14 = *a3;
  if ( ((1LL << (v14 >> 4)) & *(v13 + 24LL * a2)) == 0 )
    return 0;
  if ( (*(v13 + 24LL * a2 + 8) & (1LL << v14)) == 0 )
    return 0;
  if ( (*(v13 + 24LL * a2 + 16) & (1LL << (v14 >> 9))) == 0 )
    return 0;
  v15 = v12[5];
  v16 = v12[4];
  v17 = v15 | (v16 << 8);
  if ( !v17 )
    return 0;
  v18 = 0;
  v19 = v17 - 1;
  v20 = (v12 + 6);
  v21 = v12[1] | (*v12 << 8);
  while ( 1 )
  {
    v22 = ((v15 | (v16 << 8)) <= v18 ? &OT::_NullPool : v20);
    v23 = v22[1] | (*v22 << 8);
    v24 = v23 ? &v12[v23] : &OT::_NullPool;
    if ( (OT::SubstLookupSubTable::dispatch<OT::hb_would_apply_context_t>(v24, v26, v21) & 1) != 0 )
      break;
    if ( v19 == v18 )
      return 0;
    v16 = v12[4];
    v15 = v12[5];
    ++v18;
    v20 += 2;
  }
  return 1;
}
