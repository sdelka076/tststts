//
// Group: OTAnchor
// Total functions: 2
//

//----- (0000000000997580) ----------------------------------------------------
void __fastcall OT::Anchor::get_anchor(unsigned __int8 *a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x9
  int v9; // w10
  unsigned __int64 v10; // x11
  unsigned __int64 v11; // x8
  int v12; // w11
  __int64 v13; // x11
  int v14; // w10
  unsigned __int64 v15; // x12
  int v16; // w9
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // [xsp+8h] [xbp-38h]
  __int64 v20; // [xsp+10h] [xbp-30h]
  int *v21; // [xsp+18h] [xbp-28h]
  unsigned __int64 v22; // [xsp+20h] [xbp-20h]
  unsigned __int64 v23; // [xsp+20h] [xbp-20h]
  unsigned __int8 *v24; // [xsp+28h] [xbp-18h]
  __int64 v25; // [xsp+28h] [xbp-18h]

  *a5 = 0;
  *a4 = 0;
  v6 = a1[1] | (*a1 << 8);
  switch ( v6 )
  {
    case 3:
      OT::AnchorFormat3::get_anchor(a1, a2, a3, a4, a5);
      break;
    case 2:
      OT::AnchorFormat2::get_anchor(a1, a2, a3, a4, a5);
      break;
    case 1:
      v7 = *(a2 + 96);
      v8 = *(a2 + 104);
      v9 = *(v7 + 116);
      v10 = (a1[2] << 8) | a1[3];
      if ( !v9 )
      {
        v24 = a1;
        v20 = a2;
        v21 = a4;
        v17 = *(a2 + 96);
        v19 = *(a2 + 104);
        v22 = (a1[2] << 8) | a1[3];
        hb_face_t::load_upem(v7);
        a4 = v21;
        v10 = v22;
        v8 = v19;
        a2 = v20;
        a1 = v24;
        v9 = *(v17 + 116);
      }
      v11 = v10 * v8;
      if ( ((v10 * v8) & 0x8000000000000000LL) == 0LL )
        v12 = 2;
      else
        v12 = -2;
      *a4 = (v11 + v9 / v12) / v9;
      v13 = *(a2 + 108);
      v14 = *(*(a2 + 96) + 116LL);
      v15 = (a1[4] << 8) | a1[5];
      if ( !v14 )
      {
        v18 = *(a2 + 96);
        v25 = *(a2 + 108);
        v23 = (a1[4] << 8) | a1[5];
        hb_face_t::load_upem(v18);
        v15 = v23;
        v13 = v25;
        v14 = *(v18 + 116);
      }
      if ( ((v15 * v13) & 0x8000000000000000LL) == 0LL )
        v16 = 2;
      else
        v16 = -2;
      *a5 = (v15 * v13 + v14 / v16) / v14;
      break;
  }
}

//----- (00000000009FA69C) ----------------------------------------------------
__int64 __fastcall OT::Anchor::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x10
  unsigned int v4; // w8
  int v5; // w11
  unsigned __int8 *v7; // x11
  unsigned int v8; // w8
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x11
  unsigned int v11; // w8
  unsigned __int8 v12; // w10
  unsigned int v15; // w12
  unsigned int v16; // w11
  unsigned __int8 *v17; // x10
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x10
  unsigned __int8 *v20; // x10
  unsigned int v21; // w8
  unsigned __int8 v22; // w9
  unsigned int v23; // w11
  unsigned int v24; // w10
  unsigned int v25; // w8
  int v26; // w9
  unsigned int v27; // w8
  int v28; // w9

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 )
    return 0;
  v4 = v3 - a1;
  if ( (v3 - a1) < 2 )
    return 0;
  v5 = a1[1] | (*a1 << 8);
  if ( v5 == 3 )
  {
    if ( v4 < 0xA )
      return 0;
    v7 = a1 + 6;
    v8 = 0;
    if ( v2 > (a1 + 6) || v3 < v7 )
      return v8;
    if ( (v3 - v7) < 2 )
      return 0;
    v9 = a1[7] | (a1[6] << 8);
    if ( v9 )
    {
      v10 = &a1[v9];
      if ( v2 > &a1[v9] )
        goto LABEL_39;
      if ( v3 < v10 )
        goto LABEL_39;
      v11 = v3 - v10;
      if ( (v3 - v10) < 6 )
        goto LABEL_39;
      v12 = v10[5];
      if ( (_byteswap_ushort(*(v10 + 2)) - 1) <= 2u )
      {
        v15 = v10[1] | (*v10 << 8);
        v16 = v10[3] | (v10[2] << 8);
        if ( v15 <= v16 )
        {
          if ( 2 * ((v16 - v15) >> (4 - v12)) + 8 <= v11 )
            goto LABEL_26;
LABEL_39:
          v25 = *(a2 + 28);
          if ( v25 > 0x1F )
            return 0;
          v26 = *(a2 + 24);
          *(a2 + 28) = v25 + 1;
          if ( !v26 )
            return 0;
          *(a1 + 3) = 0;
          v2 = *(a2 + 8);
          goto LABEL_26;
        }
      }
      if ( v11 < 6 )
        goto LABEL_39;
    }
LABEL_26:
    v17 = a1 + 8;
    if ( v2 <= (a1 + 8) )
    {
      v18 = *(a2 + 16);
      if ( v18 >= v17 && (v18 - v17) >= 2 )
      {
        v19 = a1[9] | (a1[8] << 8);
        if ( !v19 )
          return 1;
        v20 = &a1[v19];
        if ( v2 <= v20 && v18 >= v20 )
        {
          v21 = v18 - v20;
          if ( v21 >= 6 )
          {
            v22 = v20[5];
            if ( (_byteswap_ushort(*(v20 + 2)) - 1) > 2u )
              return 1;
            v23 = v20[1] | (*v20 << 8);
            v24 = v20[3] | (v20[2] << 8);
            if ( v23 > v24 || 2 * ((v24 - v23) >> (4 - v22)) + 8 <= v21 )
              return 1;
          }
        }
        v27 = *(a2 + 28);
        if ( v27 <= 0x1F )
        {
          v28 = *(a2 + 24);
          *(a2 + 28) = v27 + 1;
          if ( v28 )
          {
            *(a1 + 4) = 0;
            return 1;
          }
        }
      }
    }
    return 0;
  }
  if ( v5 == 2 )
    return v4 > 7;
  if ( v5 != 1 )
    return 1;
  return v4 > 5;
}
// 9FA83C: conditional instruction was optimized away because w8.4>=6u
