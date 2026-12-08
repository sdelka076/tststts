//
// Group: OTContextFormat1
// Total functions: 3
//

//----- (000000000097F904) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat1::would_apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned int *v2; // x9
  unsigned __int64 v3; // x11
  unsigned __int8 *v4; // x11
  unsigned int v5; // w10
  int v6; // w12
  int v7; // w13
  int v8; // w14
  int v9; // w12
  int v10; // w16
  int v11; // w15
  unsigned int v12; // w12
  int v13; // w14
  int v14; // w17
  int v15; // w2
  int v16; // w3
  unsigned int v17; // w16
  unsigned __int8 *v18; // x10
  unsigned __int64 v19; // x10
  unsigned __int8 *v20; // x10
  unsigned __int64 v21; // x11
  unsigned __int64 v22; // x12
  unsigned int *v23; // x9
  unsigned __int8 *v24; // x14
  unsigned __int64 v25; // x14
  unsigned __int8 *v26; // x15
  unsigned __int64 v27; // x14
  unsigned __int64 v28; // x14
  unsigned __int8 *v29; // x15
  unsigned int *i; // x16
  unsigned __int8 *v32; // x11

  v2 = *(a2 + 8);
  v3 = a1[3] | (a1[2] << 8);
  if ( v3 )
    v4 = &a1[v3];
  else
    v4 = &OT::_NullPool;
  v5 = *v2;
  v6 = v4[1] | (*v4 << 8);
  if ( v6 == 2 )
  {
    v11 = 0;
    v12 = v4[3] | (v4[2] << 8);
    v13 = v12;
LABEL_13:
    v14 = v13 - 1;
    while ( v11 < v13 )
    {
      v15 = v14 + v11;
      if ( v14 + v11 >= 0 )
        v16 = v14 + v11;
      else
        v16 = v15 + 1;
      v17 = v16 >> 1;
      if ( (v4[6 * (v16 >> 1) + 5] | (v4[6 * (v16 >> 1) + 4] << 8)) > v5 )
      {
        v13 = v16 >> 1;
        goto LABEL_13;
      }
      v11 = v17 + 1;
      if ( (v4[6 * (v16 >> 1) + 7] | (v4[6 * (v16 >> 1) + 6] << 8)) >= v5 )
      {
        if ( (v15 + 3) < 2 )
          break;
        v32 = &v4[6 * v17 + 4];
        if ( v12 <= v17 )
          v32 = &OT::_NullRangeRecord;
        v9 = (v32[5] | (v32[4] << 8)) + v5 - (v32[1] | (*v32 << 8));
        goto LABEL_24;
      }
    }
  }
  else if ( v6 == 1 )
  {
    v7 = 0;
    v8 = v4[3] | (v4[2] << 8);
    while ( v7 < v8 )
    {
      v9 = (v8 - 1 + v7) / 2;
      v10 = v5 - (v4[2 * v9 + 5] | (v4[2 * v9 + 4] << 8));
      if ( v10 < 0 )
      {
        v8 = (v8 - 1 + v7) / 2;
      }
      else
      {
        v7 = v9 + 1;
        if ( !v10 )
          goto LABEL_24;
      }
    }
  }
  v9 = -1;
LABEL_24:
  v18 = &a1[2 * v9 + 6];
  if ( (a1[5] | (a1[4] << 8)) <= v9 )
    v18 = &OT::_NullPool;
  v19 = v18[1] | (*v18 << 8);
  if ( v19 )
    v20 = &a1[v19];
  else
    v20 = &OT::_NullPool;
  v21 = v20[1] | (*v20 << 8);
  if ( v21 )
  {
    v22 = 0;
    v23 = v2 + 1;
    do
    {
      v24 = &v20[2 * v22 + 2];
      if ( v21 <= v22 )
        v24 = &OT::_NullPool;
      v25 = v24[1] | (*v24 << 8);
      v26 = &v20[v25];
      if ( !v25 )
        v26 = &OT::_NullPool;
      v27 = v26[1] | (*v26 << 8);
      if ( *(a2 + 16) == v27 )
      {
        if ( v27 < 2 )
          return 1;
        v28 = v27 - 1;
        v29 = v26 + 5;
        for ( i = v23; (*v29 | (*(v29 - 1) << 8)) == *i; ++i )
        {
          --v28;
          v29 += 2;
          if ( !v28 )
            return 1;
        }
      }
      ++v22;
    }
    while ( v22 != v21 );
  }
  return 0;
}

//----- (0000000000A1F1E4) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x9
  unsigned int v7; // w8
  int v8; // w10
  int v10; // w10
  int v11; // w11
  int v12; // w12
  int v13; // w14
  int v14; // w13
  unsigned int v15; // w10
  int v16; // w12
  int v17; // w15
  int v18; // w16
  int v19; // w17
  unsigned int v20; // w14
  unsigned __int8 *v21; // x9
  unsigned __int8 *v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int8 *v25; // x24
  unsigned __int8 v26; // w8
  unsigned __int8 v27; // w9
  unsigned __int64 v28; // x10
  unsigned __int64 v29; // x25
  unsigned __int64 v30; // x26
  char *i; // x27
  unsigned __int8 *v32; // x8
  unsigned __int64 v33; // x8
  unsigned __int8 *v34; // x28
  unsigned __int8 v35; // w20
  int v36; // w22
  unsigned int v37; // w21
  __int64 v38; // x8
  int32x4_t v39[16]; // [xsp+14h] [xbp-15Ch] BYREF
  int v40[3]; // [xsp+114h] [xbp-5Ch] BYREF

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  v6 = &a1[v5];
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v14 = 0;
    v15 = v6[3] | (v6[2] << 8);
    v16 = v15;
LABEL_12:
    v17 = v16 - 1;
    while ( v14 < v16 )
    {
      v18 = v17 + v14;
      if ( v17 + v14 >= 0 )
        v19 = v17 + v14;
      else
        v19 = v18 + 1;
      v20 = v19 >> 1;
      if ( (v6[6 * (v19 >> 1) + 5] | (v6[6 * (v19 >> 1) + 4] << 8)) > v7 )
      {
        v16 = v19 >> 1;
        goto LABEL_12;
      }
      v14 = v20 + 1;
      if ( (v6[6 * (v19 >> 1) + 7] | (v6[6 * (v19 >> 1) + 6] << 8)) >= v7 )
      {
        if ( (v18 + 3) >= 2 )
        {
          v21 = &v6[6 * v20 + 4];
          if ( v15 <= v20 )
            v21 = &OT::_NullRangeRecord;
          v12 = (v21[5] | (v21[4] << 8)) + v7 - (v21[1] | (*v21 << 8));
LABEL_25:
          if ( v12 != -1 )
          {
            v23 = &a1[2 * v12 + 6];
            if ( (a1[5] | (a1[4] << 8)) <= v12 )
              v23 = &OT::_NullPool;
            v24 = v23[1] | (*v23 << 8);
            v25 = v24 ? &a1[v24] : &OT::_NullPool;
            v26 = v25[1];
            v27 = *v25;
            v28 = v26 | (*v25 << 8);
            if ( v28 )
            {
              v29 = 0;
              v30 = v28 - 1;
              for ( i = (v25 + 2); ; i += 2 )
              {
                v32 = ((v26 | (v27 << 8)) <= v29 ? &OT::_NullPool : i);
                v33 = v32[1] | (*v32 << 8);
                v34 = v33 ? &v25[v33] : &OT::_NullPool;
                v35 = v34[2];
                v36 = v34[3];
                v37 = v34[1] | (*v34 << 8);
                v40[0] = 0;
                if ( (OT::match_input(a2, v37, (v34 + 4), OT::match_glyph, 0, v40, v39, 0, 0) & 1) != 0 )
                {
                  v38 = 2 * v37 - 2;
                  if ( !v37 )
                    v38 = 0;
                  if ( (OT::apply_lookup(a2, v37, v39, v36 & 0xFFFF00FF | (v35 << 8), &v34[v38 + 4], v40[0]) & 1) != 0 )
                    break;
                }
                if ( v30 == v29 )
                  return 0;
                v27 = *v25;
                v26 = v25[1];
                ++v29;
              }
              return 1;
            }
          }
        }
        return 0;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v10 = 0;
    v11 = v6[3] | (v6[2] << 8);
    while ( v10 < v11 )
    {
      v12 = (v11 - 1 + v10) / 2;
      v13 = v7 - (v6[2 * v12 + 5] | (v6[2 * v12 + 4] << 8));
      if ( v13 < 0 )
      {
        v11 = (v11 - 1 + v10) / 2;
      }
      else
      {
        v10 = v12 + 1;
        if ( !v13 )
          goto LABEL_25;
      }
    }
  }
  return 0;
}

//----- (0000000000A25960) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat1::collect_glyphs(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  __int64 result; // x0
  unsigned __int8 v8; // w8
  unsigned __int8 v9; // w9
  unsigned __int64 v10; // x23
  unsigned __int8 *v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int8 *v13; // x25
  unsigned __int8 v14; // w8
  unsigned __int8 v15; // w9
  unsigned __int64 v16; // x26
  unsigned __int64 v17; // x27
  unsigned __int8 *v18; // x8
  unsigned __int64 v19; // x8
  unsigned __int8 *v20; // x8
  int v21; // w10
  __int64 v22; // x9
  unsigned __int64 v23; // x28
  __int64 v24; // x10
  __int64 v25; // x11
  _BYTE *v26; // x13
  int v27; // w12
  __int64 v28; // x14
  unsigned __int8 *v29; // x22
  unsigned __int8 v30; // w8
  int v31; // t1
  unsigned __int64 v32; // [xsp+8h] [xbp-58h]

  v3 = *(a2 + 16);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::add_coverage<hb_set_t>(v6, v3);
  v8 = a1[5];
  v9 = a1[4];
  v32 = v8 | (v9 << 8);
  if ( v32 )
  {
    v10 = 0;
    while ( 1 )
    {
      if ( (v8 | (v9 << 8)) <= v10 )
        v11 = &OT::_NullPool;
      else
        v11 = &a1[2 * v10 + 6];
      v12 = v11[1] | (*v11 << 8);
      if ( v12 )
        v13 = &a1[v12];
      else
        v13 = &OT::_NullPool;
      v14 = v13[1];
      v15 = *v13;
      v16 = v14 | (*v13 << 8);
      if ( v16 )
      {
        v17 = 0;
        while ( 1 )
        {
          if ( (v14 | (v15 << 8)) <= v17 )
            v18 = &OT::_NullPool;
          else
            v18 = &v13[2 * v17 + 2];
          v19 = v18[1] | (*v18 << 8);
          if ( v19 )
            v20 = &v13[v19];
          else
            v20 = &OT::_NullPool;
          v21 = v20[1] | (*v20 << 8);
          v22 = (2 * v21 - 2);
          if ( !v21 )
            v22 = 0;
          v23 = v20[3] | (v20[2] << 8);
          if ( v21 )
          {
            v24 = (v21 - 1);
            if ( v24 )
            {
              v25 = *(a2 + 16);
              v26 = v20 + 5;
              v27 = *(v25 + 80);
              do
              {
                if ( !v27 )
                {
                  v28 = v25 + (((*v26 | (*(v26 - 1) << 8)) >> 3) & 0x1FFC);
                  *(v28 + 84) |= 1 << *v26;
                }
                --v24;
                v26 += 2;
              }
              while ( v24 );
            }
          }
          if ( v23 )
          {
            v29 = &v20[v22 + 7];
            do
            {
              v30 = *(v29 - 1);
              v31 = *v29;
              v29 += 4;
              result = OT::hb_collect_glyphs_context_t::recurse(a2, v31 & 0xFFFF00FF | (v30 << 8));
              --v23;
            }
            while ( v23 );
          }
          if ( ++v17 == v16 )
            break;
          v15 = *v13;
          v14 = v13[1];
        }
      }
      if ( ++v10 == v32 )
        break;
      v9 = a1[4];
      v8 = a1[5];
    }
  }
  return result;
}
