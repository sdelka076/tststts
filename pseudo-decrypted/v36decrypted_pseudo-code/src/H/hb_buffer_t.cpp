//
// Group: hb_buffer_t
// Total functions: 29
//

//----- (00000000001989BC) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::guess_segment_properties(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  unsigned __int64 v3; // x21

  v1 = result;
  if ( *(result + 116) || !*(result + 152) )
  {
LABEL_2:
    if ( !*(v1 + 112) )
      goto LABEL_13;
LABEL_3:
    if ( *(v1 + 120) )
      return result;
    goto LABEL_4;
  }
  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    result = (*(*(v1 + 80) + 128LL))(*(v1 + 80), *(*(v1 + 168) + v2), *(*(v1 + 80) + 192LL));
    if ( result != 1516858984 && result != 1517910393 && result != 1517976186 )
      break;
    ++v3;
    v2 += 20;
    if ( v3 >= *(v1 + 152) )
      goto LABEL_2;
  }
  *(v1 + 116) = result;
  if ( *(v1 + 112) )
    goto LABEL_3;
LABEL_13:
  result = _hb_script_get_horizontal_direction(*(v1 + 116));
  *(v1 + 112) = result;
  if ( !*(v1 + 120) )
  {
LABEL_4:
    result = _hb_language_get_default();
    *(v1 + 120) = result;
  }
  return result;
}

//----- (00000000001A95D0) ----------------------------------------------------
long double __fastcall hb_buffer_t::reverse_range(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // w9
  __int64 v4; // x10
  __int64 v5; // x8
  __int64 v6; // x13
  __int64 v7; // x11
  __int64 v8; // x12
  __int64 v9; // x14
  __int64 v10; // x15
  bool v11; // cf
  __int64 v12; // x16
  int v13; // w17
  long double v14; // q0
  __int128 *v15; // x15
  __int128 v16; // q0
  long double result; // q0
  __int64 v18; // x15
  __int64 v19; // x13
  __int64 v20; // x9
  __int64 v21; // x11
  __int64 v22; // x10
  __int64 v23; // x12
  __int64 v24; // x13
  int v25; // w14
  long double v26; // q0
  __int128 *v27; // x12
  __int128 v28; // q0
  __int64 v29; // x12
  long double v30; // [xsp+0h] [xbp-40h]
  long double v31; // [xsp+20h] [xbp-20h]

  if ( a3 - a2 >= 2 )
  {
    v3 = a3 - 1;
    if ( a3 - 1 > a2 )
    {
      v4 = v3;
      v5 = a2;
      v6 = v3 + 0xFFFFFFFFLL;
      v7 = 20LL * a2;
      v8 = 20LL * v3;
      v9 = a2;
      do
      {
        v10 = *(a1 + 168);
        v11 = ++v9 >= v6--;
        v12 = v10 + v7;
        v13 = *(v10 + v7 + 16);
        v14 = *(v10 + v7);
        v15 = (v10 + v8);
        v7 += 20;
        v31 = v14;
        v16 = *v15;
        *(v12 + 16) = *(v15 + 4);
        *v12 = v16;
        result = v31;
        v18 = *(a1 + 168) + v8;
        v8 -= 20;
        *(v18 + 16) = v13;
        *v18 = v31;
      }
      while ( !v11 );
      if ( *(a1 + 146) && v3 > a2 )
      {
        v19 = 5LL * v3;
        v20 = 20LL * a2;
        v21 = v4 + 0xFFFFFFFFLL;
        v22 = 4 * v19;
        do
        {
          v23 = *(a1 + 184);
          v11 = ++v5 >= v21--;
          v24 = v23 + v20;
          v25 = *(v23 + v20 + 16);
          v26 = *(v23 + v20);
          v27 = (v23 + v22);
          v20 += 20;
          v30 = v26;
          v28 = *v27;
          *(v24 + 16) = *(v27 + 4);
          *v24 = v28;
          result = v30;
          v29 = *(a1 + 184) + v22;
          v22 -= 20;
          *(v29 + 16) = v25;
          *v29 = v30;
        }
        while ( !v11 );
      }
    }
  }
  return result;
}

//----- (00000000001C359C) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::replace_glyph(__int64 result, int a2)
{
  _DWORD *v2; // x8
  _DWORD *v3; // x9
  int v4; // w10
  __int64 v5; // x19
  unsigned int v7; // w1
  __int64 v8; // x9
  void *v9; // x0
  __int64 v10; // x8
  int v11; // w9
  __int128 v12; // q0
  __int64 v13; // x8
  int v14; // w8

  v2 = *(result + 168);
  v3 = *(result + 176);
  v4 = *(result + 156);
  v5 = result;
  if ( v3 == v2 && v4 == *(result + 148) )
  {
    v14 = *(result + 156);
    goto LABEL_10;
  }
  v7 = v4 + 1;
  if ( v4 == -1 || *(result + 160) > v7 )
  {
    if ( v3 == v2 )
      goto LABEL_5;
    goto LABEL_7;
  }
  result = hb_buffer_t::enlarge(result, v7);
  if ( (result & 1) != 0 )
  {
    v2 = *(v5 + 168);
    if ( *(v5 + 176) == v2 )
    {
LABEL_5:
      v8 = *(v5 + 156);
      if ( v8 + 1 > (*(v5 + 148) + 1) )
      {
        v9 = *(v5 + 184);
        *(v5 + 176) = v9;
        result = __memcpy(v9, v2, 20 * v8);
      }
    }
LABEL_7:
    v10 = *(v5 + 168) + 20LL * *(v5 + 148);
    v11 = *(v10 + 16);
    v12 = *v10;
    v13 = *(v5 + 176) + 20LL * *(v5 + 156);
    *(v13 + 16) = v11;
    *v13 = v12;
    v3 = *(v5 + 176);
    v14 = *(v5 + 156);
    v4 = *(v5 + 148);
LABEL_10:
    v3[5 * v14] = a2;
    *(v5 + 148) = v4 + 1;
    *(v5 + 156) = v14 + 1;
  }
  return result;
}

//----- (0000000000235F40) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::output_glyph(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x19
  bool v5; // cf
  unsigned int v6; // w8
  const void *v7; // x1
  __int64 v8; // x8
  void *v9; // x0
  __int64 v10; // x8
  int v11; // w9
  __int128 v12; // q0
  __int64 v13; // x8
  __int64 v14; // x8

  v2 = *(result + 156);
  v3 = result;
  v5 = __CFADD__(v2, 1);
  v6 = v2 + 1;
  if ( v5 || *(result + 160) > v6 || (result = hb_buffer_t::enlarge(result, v6), (result & 1) != 0) )
  {
    v7 = *(v3 + 168);
    if ( *(v3 + 176) == v7 )
    {
      v8 = *(v3 + 156);
      if ( (v8 + 1) > *(v3 + 148) )
      {
        v9 = *(v3 + 184);
        *(v3 + 176) = v9;
        result = __memcpy(v9, v7, 20 * v8);
      }
    }
    v10 = *(v3 + 168) + 20LL * *(v3 + 148);
    v11 = *(v10 + 16);
    v12 = *v10;
    v13 = *(v3 + 176) + 20LL * *(v3 + 156);
    *(v13 + 16) = v11;
    *v13 = v12;
    v14 = *(v3 + 156);
    *(*(v3 + 176) + 20 * v14) = a2;
    *(v3 + 156) = v14 + 1;
  }
  return result;
}

//----- (0000000000242D38) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::move_to(__int64 a1, unsigned int a2)
{
  unsigned int v4; // w22
  unsigned int v5; // w21
  const void *v6; // x1
  unsigned int v7; // w20
  __int64 v8; // x8
  void *v9; // x0
  unsigned int v10; // w9
  unsigned int v11; // w8
  unsigned int v12; // w8
  void *v13; // x0
  const void *v14; // x1

  if ( !*(a1 + 145) )
  {
    *(a1 + 148) = a2;
    return 1;
  }
  if ( !*(a1 + 144) )
  {
    v4 = *(a1 + 156);
    v5 = v4 - a2;
    if ( v4 < a2 )
    {
      if ( *(a1 + 160) <= a2 && !hb_buffer_t::enlarge(a1, a2) )
        return 0;
      v6 = *(a1 + 168);
      v7 = a2 - v4;
      if ( *(a1 + 176) == v6 )
      {
        v8 = *(a1 + 156);
        if ( v8 + v7 > *(a1 + 148) + v7 )
        {
          v9 = *(a1 + 184);
          *(a1 + 176) = v9;
          __memcpy(v9, v6, 20 * v8);
        }
      }
      __memmove((*(a1 + 176) + 20LL * *(a1 + 156)), (*(a1 + 168) + 20LL * *(a1 + 148)), 20LL * v7);
      v10 = *(a1 + 156) + v7;
      *(a1 + 148) += v7;
      *(a1 + 156) = v10;
      return 1;
    }
    if ( v4 <= a2 )
      return 1;
    v11 = *(a1 + 148);
    if ( v11 >= v5 )
    {
LABEL_14:
      v12 = v11 - v5;
      v13 = (*(a1 + 168) + 20LL * v12);
      v14 = (*(a1 + 176) + 20LL * (v4 - v5));
      *(a1 + 148) = v12;
      *(a1 + 156) = v4 - v5;
      __memmove(v13, v14, 20LL * v5);
      return 1;
    }
    if ( (hb_buffer_t::shift_forward(a1, v5 + 32) & 1) != 0 )
    {
      v11 = *(a1 + 148);
      v4 = *(a1 + 156);
      goto LABEL_14;
    }
  }
  return 0;
}

//----- (00000000002D5E64) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::delete_glyph(__int64 result)
{
  __int64 v1; // x10
  __int64 v2; // x1
  unsigned int v3; // w11
  __int64 v4; // x19
  unsigned int v5; // w9
  unsigned int v6; // w8
  int v7; // w12
  __int64 v8; // x10
  unsigned int v9; // w11
  unsigned int v10; // w13
  __int64 v11; // x14
  unsigned int *v12; // x14
  int v13; // t1

  v1 = *(result + 168);
  v2 = *(result + 148);
  v3 = *(result + 152);
  v4 = result;
  v5 = *(v1 + 20 * v2 + 8);
  v6 = v2 + 1;
  if ( v2 + 1 >= v3 || v5 != *(v1 + 20LL * v6 + 8) )
  {
    v7 = *(result + 156);
    if ( v7 )
    {
      v8 = *(result + 176);
      v9 = v7 - 1;
      v10 = *(v8 + 20LL * (v7 - 1) + 8);
      if ( v5 < v10 )
      {
        do
        {
          v11 = v8 + 20LL * v9;
          v13 = *(v11 + 8);
          v12 = (v11 + 8);
          if ( v13 != v10 )
            break;
          --v9;
          *v12 = v5;
        }
        while ( v9 != -1 );
      }
    }
    else if ( v6 < v3 )
    {
      result = hb_buffer_t::merge_clusters_impl(result, v2, v2 + 2);
      v6 = *(v4 + 148) + 1;
    }
  }
  *(v4 + 148) = v6;
  return result;
}

//----- (00000000003A6668) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::merge_out_clusters(__int64 result, unsigned int a2, unsigned int a3)
{
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x13
  unsigned int v6; // w12
  unsigned int v7; // w10
  __int64 v8; // x14
  bool v9; // cc
  __int64 v10; // x9
  __int64 v11; // x11
  unsigned int v12; // w9
  unsigned int *v13; // x9
  __int64 v14; // x1
  unsigned int v15; // w16
  unsigned int v16; // w17
  unsigned int v17; // w3
  unsigned int v18; // w4
  unsigned int v19; // t1
  unsigned int *v20; // x11
  unsigned int v21; // w10
  unsigned int v22; // w14
  unsigned int v23; // t1
  __int64 v24; // x16
  __int64 v25; // x17
  __int64 v26; // x14
  _DWORD *v27; // x11
  __int64 v28; // x10
  unsigned __int64 v29; // x12
  unsigned __int64 v30; // x13
  _DWORD *v31; // x16
  unsigned __int64 v32; // x13
  unsigned __int64 v33; // x15
  unsigned int *v34; // x12
  unsigned int *v35; // x16
  unsigned __int64 v36; // x13
  unsigned __int64 v37; // x14
  __int64 v38; // x11
  unsigned int *v39; // x8

  v3 = a3 - a2 - 2;
  if ( a3 - a2 < 2 || *(result + 92) == 2 )
    return result;
  v4 = *(result + 176);
  v5 = a2;
  v6 = *(v4 + 20LL * a2 + 8);
  v7 = a2 + 1;
  if ( a2 + 1 >= a3 )
  {
    v12 = *(v4 + 20LL * a2 + 8);
  }
  else
  {
    v8 = v3 + 1;
    v9 = (v3 + 1) > 2;
    v10 = v7;
    if ( v9 )
    {
      v11 = (v8 & 0x1FFFFFFFELL) + v7;
      v7 += v8 & 0xFFFFFFFE;
      v13 = (v4 + 20 * v10 + 28);
      v14 = v8 & 0x1FFFFFFFELL;
      v15 = v6;
      v16 = v6;
      do
      {
        v17 = *(v13 - 5);
        v19 = *v13;
        v13 += 10;
        v18 = v19;
        if ( v15 >= v17 )
          v15 = v17;
        if ( v16 >= v18 )
          v16 = v18;
        v14 -= 2;
      }
      while ( v14 );
      if ( v15 >= v16 )
        v12 = v16;
      else
        v12 = v15;
      if ( v8 == (v8 & 0x1FFFFFFFELL) )
        goto LABEL_21;
    }
    else
    {
      v11 = v7;
      v12 = *(v4 + 20LL * a2 + 8);
    }
    v20 = (v4 + 20 * v11 + 8);
    v21 = a3 - v7;
    do
    {
      v23 = *v20;
      v20 += 5;
      v22 = v23;
      if ( v12 >= v23 )
        v12 = v22;
      --v21;
    }
    while ( v21 );
  }
LABEL_21:
  v24 = -v5;
  v25 = v4 + 20 * v5 + 28;
  do
  {
    v26 = v24;
    v27 = v25;
    v28 = v5;
    if ( !v5 )
      break;
    --v5;
    ++v24;
    v25 -= 20;
  }
  while ( *(v4 + 20LL * (v28 - 1) + 8) == v6 );
  v29 = *(result + 156);
  if ( v29 > a3 )
  {
    v30 = a3;
    v31 = (v4 + 20LL * a3 + 8);
    do
    {
      if ( *(v4 + 20LL * (v30 - 1) + 8) != *v31 )
        break;
      ++v30;
      v31 += 5;
    }
    while ( v30 < v29 );
    a3 = v30;
  }
  if ( a3 == v29 )
  {
    v32 = *(result + 148);
    v33 = *(result + 152);
    if ( v32 < v33 )
    {
      v34 = (v4 + 20LL * (v29 - 1) + 8);
      v35 = (*(result + 168) + 20 * v32 + 8);
      do
      {
        result = *v34;
        if ( *v35 != result )
          break;
        ++v32;
        *v35 = v12;
        v35 += 5;
      }
      while ( v32 < v33 );
    }
  }
  if ( v28 < a3 )
  {
    v36 = a3 - v28;
    if ( v36 < 2 )
      goto LABEL_39;
    v28 += (a3 + v26) & 0xFFFFFFFFFFFFFFFELL;
    v37 = v36 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *(v27 - 5) = v12;
      *v27 = v12;
      v27 += 10;
      v37 -= 2LL;
    }
    while ( v37 );
    if ( v36 != (v36 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_39:
      v38 = a3 - v28;
      v39 = (v4 + 20 * v28 + 8);
      do
      {
        --v38;
        *v39 = v12;
        v39 += 5;
      }
      while ( v38 );
    }
  }
  return result;
}

//----- (000000000040AAC4) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::make_room_for(__int64 a1, int a2, int a3)
{
  unsigned int v6; // w8
  const void *v7; // x1
  __int64 v8; // x8
  void *v9; // x0

  v6 = *(a1 + 156) + a3;
  if ( v6 && *(a1 + 160) <= v6 && !hb_buffer_t::enlarge(a1, v6) )
    return 0;
  v7 = *(a1 + 168);
  if ( *(a1 + 176) == v7 )
  {
    v8 = *(a1 + 156);
    if ( v8 + a3 > (*(a1 + 148) + a2) )
    {
      v9 = *(a1 + 184);
      *(a1 + 176) = v9;
      __memcpy(v9, v7, 20 * v8);
    }
  }
  return 1;
}

//----- (000000000044DDA4) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::remove_output(__int64 result)
{
  __int64 v1; // x8

  if ( *result != -1 )
  {
    v1 = *(result + 168);
    *(result + 145) = 0;
    *(result + 156) = 0;
    *(result + 176) = v1;
  }
  return result;
}

//----- (00000000004739BC) ----------------------------------------------------
long double __fastcall hb_buffer_t::reset(int *a1)
{
  __int64 v2; // x0
  long double result; // q0
  int v4; // w8
  __int64 v5; // x8

  if ( *a1 != -1 )
  {
    _hb_unicode_funcs_destroy(*(a1 + 10));
    v2 = _hb_unicode_funcs_get_default();
    v4 = *a1;
    *(a1 + 10) = v2;
    a1[22] = 0;
    a1[24] = 65533;
    if ( v4 != -1 )
    {
      v5 = *(a1 + 21);
      a1[25] = 0;
      a1[37] = 0;
      *(a1 + 19) = 0;
      a1[48] = 0;
      *(a1 + 59) = 0;
      *(a1 + 27) = 0u;
      *(a1 + 31) = 0u;
      *(a1 + 139) = 0;
      *(a1 + 49) = 0u;
      *(a1 + 53) = 0u;
      *(a1 + 22) = v5;
      *(a1 + 57) = 0;
      *&result = 0u;
    }
  }
  return result;
}
// 8C7834: using guessed type __int64 _hb_unicode_funcs_get_default(void);

//----- (0000000000550E28) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::replace_glyphs(__int64 result, unsigned int a2, unsigned int a3, int *a4)
{
  __int64 v5; // x19
  unsigned int v7; // w8
  const void *v9; // x1
  __int64 v10; // x8
  void *v11; // x0
  unsigned int v12; // w1
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9
  int v17; // t1
  __int128 v18; // [xsp+0h] [xbp-40h]
  int v19; // [xsp+10h] [xbp-30h]

  v5 = result;
  v7 = *(result + 156) + a3;
  if ( !v7 || *(result + 160) > v7 || (result = hb_buffer_t::enlarge(result, v7), (result & 1) != 0) )
  {
    v9 = *(v5 + 168);
    if ( *(v5 + 176) == v9 )
    {
      v10 = *(v5 + 156);
      if ( v10 + a3 > *(v5 + 148) + a2 )
      {
        v11 = *(v5 + 184);
        *(v5 + 176) = v11;
        result = __memcpy(v11, v9, 20 * v10);
      }
    }
    v12 = *(v5 + 148);
    if ( a2 >= 2 )
    {
      result = hb_buffer_t::merge_clusters_impl(v5, v12, v12 + a2);
      v12 = *(v5 + 148);
    }
    v13 = *(v5 + 168) + 20LL * v12;
    v19 = *(v13 + 16);
    v18 = *v13;
    v14 = *(v5 + 156);
    if ( a3 )
    {
      v15 = *(v5 + 176) + 20 * v14;
      v16 = a3;
      do
      {
        --v16;
        *(v15 + 16) = v19;
        *v15 = v18;
        v17 = *a4++;
        *v15 = v17;
        v15 += 20;
      }
      while ( v16 );
      v12 = *(v5 + 148);
      LODWORD(v14) = *(v5 + 156);
    }
    *(v5 + 148) = v12 + a2;
    *(v5 + 156) = v14 + a3;
  }
  return result;
}

//----- (00000000005D06F0) ----------------------------------------------------
long double __fastcall hb_buffer_t::reverse(__int64 a1)
{
  unsigned int v1; // w8
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x13
  bool v8; // cf
  __int64 v9; // x14
  int v10; // w15
  long double v11; // q0
  __int128 *v12; // x13
  __int128 v13; // q0
  long double result; // q0
  __int64 v15; // x13
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x11
  __int64 v19; // x8
  __int64 v20; // x12
  __int64 v21; // x13
  int v22; // w14
  long double v23; // q0
  __int128 *v24; // x12
  __int128 v25; // q0
  __int64 v26; // x12
  long double v27; // [xsp+0h] [xbp-40h]
  long double v28; // [xsp+20h] [xbp-20h]

  v1 = *(a1 + 152);
  if ( v1 >= 2 )
  {
    v2 = v1 - 1;
    v3 = v2 + 0xFFFFFFFFLL;
    v4 = 0;
    v5 = 0;
    v6 = 4 * (v2 + 4LL * v2);
    do
    {
      v7 = *(a1 + 168);
      v8 = ++v5 >= v3--;
      v9 = v7 + v4;
      v10 = *(v7 + v4 + 16);
      v11 = *(v7 + v4);
      v12 = (v7 + v6);
      v4 += 20;
      v28 = v11;
      v13 = *v12;
      *(v9 + 16) = *(v12 + 4);
      *v9 = v13;
      result = v28;
      v15 = *(a1 + 168) + v6;
      v6 -= 20;
      *(v15 + 16) = v10;
      *v15 = v28;
    }
    while ( !v8 );
    if ( *(a1 + 146) )
    {
      v16 = 0;
      v17 = 0;
      v18 = v2 + 0xFFFFFFFFLL;
      v19 = 20 * v2;
      do
      {
        v20 = *(a1 + 184);
        v8 = ++v17 >= v18--;
        v21 = v20 + v16;
        v22 = *(v20 + v16 + 16);
        v23 = *(v20 + v16);
        v24 = (v20 + v19);
        v16 += 20;
        v27 = v23;
        v25 = *v24;
        *(v21 + 16) = *(v24 + 4);
        *v21 = v25;
        result = v27;
        v26 = *(a1 + 184) + v19;
        v19 -= 20;
        *(v26 + 16) = v22;
        *v26 = v27;
      }
      while ( !v8 );
    }
  }
  return result;
}

//----- (00000000005E2580) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::add_info(__int64 result, __int128 *a2)
{
  unsigned int v2; // w9
  __int64 v3; // x19
  unsigned int v5; // w8
  __int128 v6; // q0
  __int64 v7; // x8

  v2 = *(result + 152);
  v3 = result;
  v5 = v2 + 1;
  if ( v2 == -1 )
  {
    v2 = -1;
LABEL_4:
    v6 = *a2;
    v7 = *(v3 + 168) + 20LL * v2;
    *(v7 + 16) = *(a2 + 4);
    *v7 = v6;
    ++*(v3 + 152);
    return result;
  }
  if ( *(result + 160) > v5 )
    goto LABEL_4;
  result = hb_buffer_t::enlarge(result, v5);
  if ( (result & 1) != 0 )
  {
    v2 = *(v3 + 152);
    goto LABEL_4;
  }
  return result;
}

//----- (0000000000651594) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::shift_forward(__int64 a1, unsigned int a2)
{
  int v2; // w8
  unsigned int v5; // w1
  __int64 v6; // x8
  unsigned int v7; // w9

  v2 = *(a1 + 152);
  v5 = v2 + a2;
  if ( v5 && *(a1 + 160) <= v5 )
  {
    if ( !hb_buffer_t::enlarge(a1, v5) )
      return 0;
    v2 = *(a1 + 152);
  }
  __memmove(
    (*(a1 + 168) + 20LL * *(a1 + 148) + 20LL * a2),
    (*(a1 + 168) + 20LL * *(a1 + 148)),
    20LL * (v2 - *(a1 + 148)));
  v6 = *(a1 + 152);
  v7 = *(a1 + 148) + a2;
  if ( v7 > v6 )
    __memset((*(a1 + 168) + 20 * v6), 0, 20LL * (v7 - v6));
  *(a1 + 148) = vadd_s32(*(a1 + 148), vdup_n_s32(a2));
  return 1;
}

//----- (00000000006735B8) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::merge_clusters_impl(__int64 result, unsigned int a2, unsigned int a3)
{
  __int64 v3; // x8
  unsigned int v4; // w12
  unsigned int v5; // w10
  __int64 v6; // x11
  unsigned __int64 v7; // x14
  __int64 v8; // x9
  __int64 v9; // x13
  unsigned int v10; // w9
  unsigned int *v11; // x9
  __int64 v12; // x1
  unsigned int v13; // w16
  unsigned int v14; // w17
  unsigned int v15; // w3
  unsigned int v16; // w4
  unsigned int v17; // t1
  unsigned int *v18; // x13
  unsigned int v19; // w12
  unsigned int v20; // w14
  unsigned int v21; // t1
  unsigned __int64 v22; // x12
  unsigned __int64 v23; // x13
  _DWORD *v24; // x15
  __int64 v25; // x16
  __int64 v26; // x12
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x13
  __int64 v30; // x15
  _DWORD *v31; // x14
  int v32; // w17
  __int64 v33; // x10
  _DWORD *v34; // x16
  unsigned int v35; // w17
  __int64 v36; // x0
  int v37; // t1
  __int64 v38; // x10
  unsigned __int64 v39; // x15
  __int64 v40; // x10
  unsigned int *v41; // x8

  if ( *(result + 92) == 2 )
    return result;
  v3 = *(result + 168);
  v4 = a2 + 1;
  v5 = *(v3 + 20LL * a2 + 8);
  v6 = a2;
  if ( a2 + 1 >= a3 )
  {
    v10 = *(v3 + 20LL * a2 + 8);
  }
  else
  {
    v7 = a3 - a2 - 2 + 1LL;
    v8 = v4;
    if ( v7 > 2 )
    {
      v9 = (v7 & 0x1FFFFFFFELL) + v4;
      v4 += (a3 - a2 - 1) & 0xFFFFFFFE;
      v11 = (v3 + 20 * v8 + 28);
      v12 = v7 & 0x1FFFFFFFELL;
      v13 = v5;
      v14 = v5;
      do
      {
        v15 = *(v11 - 5);
        v17 = *v11;
        v11 += 10;
        v16 = v17;
        if ( v13 >= v15 )
          v13 = v15;
        if ( v14 >= v16 )
          v14 = v16;
        v12 -= 2;
      }
      while ( v12 );
      if ( v13 >= v14 )
        v10 = v14;
      else
        v10 = v13;
      if ( v7 == (v7 & 0x1FFFFFFFELL) )
        goto LABEL_20;
    }
    else
    {
      v9 = v4;
      v10 = *(v3 + 20LL * a2 + 8);
    }
    v18 = (v3 + 20 * v9 + 8);
    v19 = a3 - v4;
    do
    {
      v21 = *v18;
      v18 += 5;
      v20 = v21;
      if ( v10 >= v21 )
        v10 = v20;
      --v19;
    }
    while ( v19 );
  }
LABEL_20:
  v22 = *(result + 152);
  if ( v22 > a3 )
  {
    v23 = a3;
    v24 = (v3 + 20LL * a3 + 8);
    do
    {
      if ( *(v3 + 20LL * (v23 - 1) + 8) != *v24 )
        break;
      ++v23;
      v24 += 5;
    }
    while ( v23 < v22 );
    a3 = v23;
  }
  v25 = *(result + 148);
  v26 = a3;
  v27 = a3 - v6;
  v28 = v3 + 20 * v6 + 28;
  do
  {
    v29 = v6;
    v30 = v27;
    v31 = v28;
    if ( v25 >= v6 )
      break;
    --v6;
    ++v27;
    v28 -= 20;
  }
  while ( *(v3 + 20LL * (v29 - 1) + 8) == v5 );
  if ( v25 == v29 )
  {
    v32 = *(result + 156);
    if ( v32 )
    {
      v33 = *(result + 176);
      v34 = (v3 + 20 * v25 + 8);
      v35 = v32 - 1;
      do
      {
        v36 = v33 + 20LL * v35;
        v37 = *(v36 + 8);
        result = v36 + 8;
        if ( v37 != *v34 )
          break;
        --v35;
        *result = v10;
      }
      while ( v35 != -1 );
    }
  }
  if ( v29 < v26 )
  {
    v38 = v26 - v29;
    if ( (v26 - v29) < 2 )
      goto LABEL_38;
    v29 += v30 & 0xFFFFFFFFFFFFFFFELL;
    v39 = v38 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *(v31 - 5) = v10;
      *v31 = v10;
      v31 += 10;
      v39 -= 2LL;
    }
    while ( v39 );
    if ( v38 != (v38 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_38:
      v40 = v26 - v29;
      v41 = (v3 + 20 * v29 + 8);
      do
      {
        --v40;
        *v41 = v10;
        v41 += 5;
      }
      while ( v40 );
    }
  }
  return result;
}

//----- (00000000006903BC) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::add(__int64 result, int a2, int a3)
{
  unsigned int v3; // w9
  __int64 v5; // x20
  unsigned int v7; // w8
  __int64 v8; // x8

  v3 = *(result + 152);
  v5 = result;
  v7 = v3 + 1;
  if ( v3 == -1 )
  {
    v3 = -1;
LABEL_4:
    v8 = *(v5 + 168) + 20LL * v3;
    *v8 = 0;
    *(v8 + 8) = 0;
    *(v8 + 16) = 0;
    *v8 = a2;
    *(v8 + 4) = 1;
    *(v8 + 8) = a3;
    ++*(v5 + 152);
    return result;
  }
  if ( *(result + 160) > v7 )
    goto LABEL_4;
  result = hb_buffer_t::enlarge(result, v7);
  if ( (result & 1) != 0 )
  {
    v3 = *(v5 + 152);
    goto LABEL_4;
  }
  return result;
}

//----- (00000000006967F4) ----------------------------------------------------
unsigned int *__fastcall hb_buffer_t::clear_positions(unsigned int *result)
{
  __int64 v1; // x9
  __int64 v2; // x10
  void *v3; // x8

  if ( *result != -1 )
  {
    v1 = result[38];
    *(result + 145) = 256;
    v2 = *(result + 21);
    v3 = *(result + 23);
    result[39] = 0;
    *(result + 22) = v2;
    return __memset(v3, 0, 20 * v1);
  }
  return result;
}

//----- (00000000006CBA2C) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::set_masks(__int64 result, int a2, int a3, unsigned int a4, unsigned int a5)
{
  __int64 v5; // x10
  int v6; // w8
  int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x12
  __int64 v10; // x11
  __int64 v11; // x12
  int *v12; // x13
  __int64 v13; // x14
  int v14; // w16
  __int64 v15; // x10
  int *v16; // x11
  unsigned int *v17; // x13
  __int64 v18; // x14
  unsigned int v19; // w15
  unsigned int v20; // w16
  int v21; // w17
  _BOOL4 v22; // w1
  int v23; // w16
  int v24; // w15
  __int64 v25; // x10
  int *v26; // x11
  unsigned int v27; // w12

  if ( !a3 )
    return result;
  v5 = *(result + 152);
  v6 = ~a3;
  v7 = a3 & a2;
  if ( !a4 && a5 == -1 )
  {
    if ( !v5 )
      return result;
    v8 = *(result + 168);
    if ( v5 >= 3 )
    {
      v9 = v5 & 0xFFFFFFFE;
      v12 = (v8 + 24);
      v13 = v9;
      do
      {
        v13 -= 2;
        v14 = *v12 & v6 | v7;
        *(v12 - 5) = *(v12 - 5) & v6 | v7;
        *v12 = v14;
        v12 += 10;
      }
      while ( v13 );
      if ( v9 == v5 )
        return result;
    }
    else
    {
      v9 = 0;
    }
    v15 = v5 - v9;
    v16 = (v8 + 20 * v9 + 4);
    do
    {
      --v15;
      *v16 = *v16 & v6 | v7;
      v16 += 5;
    }
    while ( v15 );
    return result;
  }
  if ( !v5 )
    return result;
  v10 = *(result + 168);
  if ( v5 > 2 )
  {
    v11 = v5 & 0xFFFFFFFE;
    v17 = (v10 + 24);
    v18 = v11;
    while ( 1 )
    {
      v19 = *(v17 - 4);
      v20 = v17[1];
      v21 = v19 >= a4;
      result = v20 >= a4;
      v22 = v20 < a5;
      v23 = v21 & (v19 < a5);
      v24 = result & v22;
      if ( v23 == 1 )
      {
        v21 = *(v17 - 5);
        if ( !v24 )
        {
LABEL_20:
          if ( !v23 )
            goto LABEL_21;
          goto LABEL_25;
        }
      }
      else if ( !v24 )
      {
        goto LABEL_20;
      }
      result = *v17;
      if ( !v23 )
      {
LABEL_21:
        if ( v24 )
          goto LABEL_26;
        goto LABEL_17;
      }
LABEL_25:
      *(v17 - 5) = v21 & v6 | v7;
      if ( v24 )
LABEL_26:
        *v17 = result & v6 | v7;
LABEL_17:
      v18 -= 2;
      v17 += 10;
      if ( !v18 )
      {
        if ( v11 != v5 )
          goto LABEL_28;
        return result;
      }
    }
  }
  v11 = 0;
LABEL_28:
  v25 = v5 - v11;
  v26 = (v10 + 20 * v11 + 4);
  do
  {
    v27 = v26[1];
    if ( v27 >= a4 && v27 < a5 )
      *v26 = *v26 & v6 | v7;
    --v25;
    v26 += 5;
  }
  while ( v25 );
  return result;
}

//----- (00000000006CE4F0) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::get_scratch_buffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  v2 = *(a1 + 168);
  v3 = *(a1 + 160);
  *(a1 + 145) = 0;
  *(a1 + 156) = 0;
  *(a1 + 176) = v2;
  *a2 = (5 * v3) >> 1;
  return *(a1 + 184);
}

//----- (000000000072E648) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::clear_output(__int64 result)
{
  __int64 v1; // x8

  if ( *result != -1 )
  {
    v1 = *(result + 168);
    *(result + 145) = 1;
    *(result + 156) = 0;
    *(result + 176) = v1;
  }
  return result;
}

//----- (000000000073C49C) ----------------------------------------------------
int32x2_t __fastcall hb_buffer_t::swap_buffers(int32x2_t *a1)
{
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9
  int32x2_t v3; // d0
  int32x2_t result; // d0

  if ( !a1[18].n64_u8[0] )
  {
    v1 = a1[21].n64_u64[0];
    v2 = a1[22].n64_u64[0];
    a1[18].n64_u8[1] = 0;
    if ( v2 != v1 )
    {
      a1[21].n64_u64[0] = v2;
      a1[22].n64_u64[0] = v1;
      a1[23].n64_u64[0] = v1;
    }
    v3.n64_u64[0] = a1[19].n64_u64[0];
    a1[18].n64_u32[1] = 0;
    result.n64_u64[0] = vrev64_s32(v3).n64_u64[0];
    a1[19].n64_u64[0] = result.n64_u64[0];
  }
  return result;
}

//----- (00000000007E0AD4) ----------------------------------------------------
long double __fastcall hb_buffer_t::reverse_clusters(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x8
  __int64 v3; // x13
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x12
  __int64 v7; // x11
  __int64 v8; // x13
  bool v9; // cf
  __int64 v10; // x14
  int v11; // w15
  long double v12; // q0
  __int128 *v13; // x13
  __int128 v14; // q0
  long double result; // q0
  __int64 v16; // x13
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x11
  __int64 v20; // x8
  __int64 v21; // x12
  __int64 v22; // x13
  int v23; // w14
  long double v24; // q0
  __int128 *v25; // x12
  __int128 v26; // q0
  __int64 v27; // x12
  __int64 v28; // x9
  __int64 *v29; // x8
  __int64 v30; // x15
  __int64 v31; // x11
  __int64 v32; // x16
  __int64 v33; // x12
  int v34; // w17
  __int64 v35; // x13
  unsigned int v36; // w10
  __int64 v37; // x17
  unsigned __int64 v38; // x1
  __int64 v39; // x2
  unsigned int v40; // w3
  __int64 i; // x4
  __int64 v42; // x5
  int v43; // w6
  long double v44; // q0
  __int128 *v45; // x15
  __int128 v46; // q0
  __int64 v47; // x15
  __int64 v48; // x15
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  int v52; // w4
  long double v53; // q0
  __int128 *v54; // x2
  __int128 v55; // q0
  __int64 v56; // x2
  unsigned int v57; // w12
  __int64 v58; // x11
  __int64 v59; // x9
  __int64 v60; // x13
  __int64 v61; // x10
  __int64 v62; // x12
  __int64 v63; // x14
  __int64 v64; // x16
  __int64 v65; // x15
  __int128 v66; // q0
  __int64 v67; // x15
  __int64 v68; // x12
  __int64 v69; // x8
  __int64 v70; // x11
  __int64 v71; // x10
  __int64 v72; // x12
  __int64 v73; // x13
  int v74; // w14
  long double v75; // q0
  __int128 *v76; // x12
  __int128 v77; // q0
  __int64 v78; // x12
  long double v79; // [xsp+0h] [xbp-C0h]
  long double v80; // [xsp+20h] [xbp-A0h]
  long double v81; // [xsp+40h] [xbp-80h]
  long double v82; // [xsp+60h] [xbp-60h]
  int v83; // [xsp+70h] [xbp-50h]
  long double v84; // [xsp+80h] [xbp-40h]
  long double v85; // [xsp+A0h] [xbp-20h]

  v1 = *(a1 + 152);
  v2 = (v1 - 1);
  if ( v1 == 1 )
  {
    v36 = 0;
    v29 = (a1 + 168);
  }
  else
  {
    if ( !v1 )
      return result;
    v3 = 5LL * (v1 - 1);
    v4 = 0;
    v5 = 0;
    v6 = v2 + 0xFFFFFFFFLL;
    v7 = 4 * v3;
    do
    {
      v8 = *(a1 + 168);
      v9 = ++v5 >= v6--;
      v10 = v8 + v4;
      v11 = *(v8 + v4 + 16);
      v12 = *(v8 + v4);
      v13 = (v8 + v7);
      v4 += 20;
      v80 = v12;
      v14 = *v13;
      *(v10 + 16) = *(v13 + 4);
      *v10 = v14;
      result = v80;
      v16 = *(a1 + 168) + v7;
      v7 -= 20;
      *(v16 + 16) = v11;
      *v16 = v80;
    }
    while ( !v9 );
    if ( *(a1 + 146) )
    {
      v17 = 0;
      v18 = 0;
      v19 = v2 + 0xFFFFFFFFLL;
      v20 = 20 * v2;
      do
      {
        v21 = *(a1 + 184);
        v9 = ++v18 >= v19--;
        v22 = v21 + v17;
        v23 = *(v21 + v17 + 16);
        v24 = *(v21 + v17);
        v25 = (v21 + v20);
        v17 += 20;
        v79 = v24;
        v26 = *v25;
        *(v22 + 16) = *(v25 + 4);
        *v22 = v26;
        result = v79;
        v27 = *(a1 + 184) + v20;
        v20 -= 20;
        *(v27 + 16) = v23;
        *v27 = v79;
      }
      while ( !v9 );
    }
    v28 = *(a1 + 152);
    v29 = (a1 + 168);
    if ( v28 >= 2 )
    {
      v30 = *(a1 + 168);
      v31 = 0;
      LODWORD(v32) = 0;
      v33 = 1;
      v34 = *(v30 + 8);
      v35 = 0xFFFFFFFFLL;
      do
      {
        if ( v34 == *(v30 + 20 * v33 + 8) )
        {
          v36 = v32;
        }
        else
        {
          v36 = v33;
          if ( (v33 - v32) >= 2 )
          {
            v32 = v32;
            if ( v33 - 1 > v32 )
            {
              v37 = 20LL * v32;
              v38 = v32 + 1LL;
              v39 = v31;
              v40 = v35;
              for ( i = v37; ; i += 20 )
              {
                v42 = v30 + i;
                v43 = *(v30 + i + 16);
                v44 = *(v30 + i);
                v45 = (v30 + v39);
                v85 = v44;
                v46 = *v45;
                *(v42 + 16) = *(v45 + 4);
                *v42 = v46;
                result = v85;
                v47 = *v29 + v39;
                *(v47 + 16) = v43;
                *v47 = v85;
                if ( v38 >= v40 )
                  break;
                v30 = *v29;
                ++v38;
                --v40;
                v39 -= 20;
              }
              if ( *(a1 + 146) )
              {
                v48 = v31;
                v49 = v35;
                do
                {
                  v50 = *(a1 + 184);
                  v9 = ++v32 >= v49--;
                  v51 = v50 + v37;
                  v52 = *(v50 + v37 + 16);
                  v53 = *(v50 + v37);
                  v54 = (v50 + v48);
                  v37 += 20;
                  v84 = v53;
                  v55 = *v54;
                  *(v51 + 16) = *(v54 + 4);
                  *v51 = v55;
                  result = v84;
                  v56 = *(a1 + 184) + v48;
                  v48 -= 20;
                  *(v56 + 16) = v52;
                  *v56 = v84;
                }
                while ( !v9 );
              }
            }
          }
          v30 = *v29;
          v34 = *(*v29 + 20 * v33 + 8);
          LODWORD(v32) = v33;
        }
        ++v33;
        ++v35;
        v31 += 20;
      }
      while ( v33 != v28 );
      goto LABEL_29;
    }
    v36 = 0;
  }
  LODWORD(v28) = 1;
LABEL_29:
  if ( v28 - v36 >= 2 )
  {
    v57 = v28 - 1;
    if ( v28 - 1 > v36 )
    {
      v58 = v57;
      v59 = v36;
      v60 = v57 + 0xFFFFFFFFLL;
      v61 = 20LL * v36;
      v62 = 20LL * v57;
      v63 = v59;
      do
      {
        v9 = ++v63 >= v60--;
        v64 = *v29 + v61;
        v65 = *v29 + v62;
        v61 += 20;
        v83 = *(v64 + 16);
        v82 = *v64;
        v66 = *v65;
        *(v64 + 16) = *(v65 + 16);
        *v64 = v66;
        result = v82;
        v67 = *v29 + v62;
        v62 -= 20;
        *(v67 + 16) = v83;
        *v67 = v82;
      }
      while ( !v9 );
      if ( *(a1 + 146) )
      {
        v68 = 5 * v58;
        v69 = 20 * v59;
        v70 = v58 + 0xFFFFFFFFLL;
        v71 = 4 * v68;
        do
        {
          v72 = *(a1 + 184);
          v9 = ++v59 >= v70--;
          v73 = v72 + v69;
          v74 = *(v72 + v69 + 16);
          v75 = *(v72 + v69);
          v76 = (v72 + v71);
          v69 += 20;
          v81 = v75;
          v77 = *v76;
          *(v73 + 16) = *(v76 + 4);
          *v73 = v77;
          result = v81;
          v78 = *(a1 + 184) + v71;
          v71 -= 20;
          *(v78 + 16) = v74;
          *v78 = v81;
        }
        while ( !v9 );
      }
    }
  }
  return result;
}

//----- (00000000007E0F8C) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::output_info(__int64 result, __int128 *a2)
{
  int v2; // w8
  __int64 v3; // x19
  bool v5; // cf
  unsigned int v6; // w8
  const void *v7; // x1
  __int64 v8; // x8
  void *v9; // x0
  __int128 v10; // q0
  __int64 v11; // x8

  v2 = *(result + 156);
  v3 = result;
  v5 = __CFADD__(v2, 1);
  v6 = v2 + 1;
  if ( v5 || *(result + 160) > v6 || (result = hb_buffer_t::enlarge(result, v6), (result & 1) != 0) )
  {
    v7 = *(v3 + 168);
    if ( *(v3 + 176) == v7 )
    {
      v8 = *(v3 + 156);
      if ( (v8 + 1) > *(v3 + 148) )
      {
        v9 = *(v3 + 184);
        *(v3 + 176) = v9;
        result = __memcpy(v9, v7, 20 * v8);
      }
    }
    v10 = *a2;
    v11 = *(v3 + 176) + 20LL * *(v3 + 156);
    *(v11 + 16) = *(a2 + 4);
    *v11 = v10;
    ++*(v3 + 156);
  }
  return result;
}

//----- (00000000008BE828) ----------------------------------------------------
bool __fastcall hb_buffer_t::enlarge(__int64 a1, unsigned int a2)
{
  __int64 v3; // x24
  unsigned int v4; // w22
  __int64 v5; // x25
  void *v6; // x20
  void *v7; // x0
  _QWORD *v8; // x9
  int v9; // w8

  if ( *(a1 + 144) )
    return 0;
  if ( *(a1 + 104) < a2 )
  {
    *(a1 + 144) = 1;
    return 0;
  }
  else
  {
    v3 = *(a1 + 168);
    v4 = *(a1 + 160);
    v5 = *(a1 + 176);
    if ( a2 > 0xCCCCCCB )
      goto LABEL_18;
    for ( ; v4 <= a2; v4 += (v4 >> 1) + 32 )
      ;
    if ( v4 > 0xCCCCCCB )
    {
LABEL_18:
      *(a1 + 144) = 1;
    }
    else
    {
      v6 = __realloc(*(a1 + 184), 20LL * v4);
      v7 = __realloc(*(a1 + 168), 20LL * v4);
      if ( v7 && v6 || (*(a1 + 144) = 1, v6) )
        *(a1 + 184) = v6;
      if ( v7 )
        *(a1 + 168) = v7;
    }
    if ( v5 == v3 )
      v8 = (a1 + 168);
    else
      v8 = (a1 + 184);
    v9 = *(a1 + 144);
    *(a1 + 176) = *v8;
    if ( v9 != 1 )
      *(a1 + 160) = v4;
    return v9 != 1;
  }
}

//----- (00000000008DE674) ----------------------------------------------------
void *__fastcall hb_buffer_t::sort(
        void *result,
        unsigned int a2,
        unsigned int a3,
        __int64 (__fastcall *a4)(__int64, __int64))
{
  __int64 v4; // x23
  __int64 v7; // x21
  unsigned __int64 v8; // x24
  unsigned int v9; // w26
  __int64 v10; // x8
  __int128 *v11; // x10
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned int v14; // w22
  __int64 v15; // x28
  __int128 v16; // [xsp+0h] [xbp-70h]
  int v17; // [xsp+10h] [xbp-60h]

  if ( a2 + 1 < a3 )
  {
    v4 = a2 + 1;
    v7 = result;
    v8 = a2;
    v9 = a2;
    do
    {
      v13 = 0;
      do
      {
        v14 = v4 + v13;
        v15 = v13;
        if ( v4 + v13 <= v8 )
          break;
        result = a4(*(v7 + 168) + 20LL * (v9 + v13), *(v7 + 168) + 20 * v4);
        v13 = v15 - 1;
      }
      while ( result > 0 );
      if ( v4 != v14 )
      {
        if ( (1 - v15) >= 2 )
          hb_buffer_t::merge_clusters_impl(v7, v14, v9 + 2);
        v10 = *(v7 + 168);
        v11 = (v10 + 20 * v4);
        v17 = *(v11 + 4);
        v16 = *v11;
        result = __memmove((v10 + 20LL * (v4 + v15 + 1)), (v10 + 20LL * v14), 20LL * -v15);
        v12 = *(v7 + 168) + 20LL * v14;
        *v12 = v16;
        *(v12 + 16) = v17;
      }
      ++v4;
      ++v9;
    }
    while ( v4 != a3 );
  }
  return result;
}

//----- (00000000008F3028) ----------------------------------------------------
bool __fastcall hb_buffer_t::message_impl(__int64 a1, __int64 a2, const char *a3, _OWORD *a4)
{
  __int128 v4; // q0
  char s[100]; // [xsp+Ch] [xbp-94h] BYREF
  __gnuc_va_list v9; // [xsp+70h] [xbp-30h] BYREF

  v4 = a4[1];
  *&v9.__stack = *a4;
  *&v9.__vr_top = v4;
  __vsnprintf(s, 0x64u, a3, &v9);
  return (*(a1 + 248))(a1, a2, s, *(a1 + 256)) != 0;
}

//----- (00000000008FBB1C) ----------------------------------------------------
long double __fastcall hb_buffer_t::clear(__int64 a1)
{
  __int64 v1; // x8
  long double result; // q0

  if ( *a1 != -1 )
  {
    v1 = *(a1 + 168);
    *(a1 + 100) = 0;
    *(a1 + 148) = 0;
    *(a1 + 152) = 0;
    *(a1 + 192) = 0;
    *(a1 + 236) = 0;
    *(a1 + 108) = 0u;
    *(a1 + 124) = 0u;
    *(a1 + 139) = 0;
    *(a1 + 196) = 0u;
    *(a1 + 212) = 0u;
    *(a1 + 176) = v1;
    *(a1 + 228) = 0;
    *&result = 0u;
  }
  return result;
}

//----- (000000000092FC6C) ----------------------------------------------------
__int64 __fastcall hb_buffer_t::copy_glyph(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  unsigned int v3; // w1
  const void *v4; // x1
  __int64 v5; // x8
  void *v6; // x0
  __int64 v7; // x8
  int v8; // w9
  __int128 v9; // q0
  __int64 v10; // x8

  v1 = *(result + 156);
  v2 = result;
  v3 = v1 + 1;
  if ( v1 == -1 || *(result + 160) > v3 || (result = hb_buffer_t::enlarge(result, v3), (result & 1) != 0) )
  {
    v4 = *(v2 + 168);
    if ( *(v2 + 176) == v4 )
    {
      v5 = *(v2 + 156);
      if ( (v5 + 1) > *(v2 + 148) )
      {
        v6 = *(v2 + 184);
        *(v2 + 176) = v6;
        result = __memcpy(v6, v4, 20 * v5);
      }
    }
    v7 = *(v2 + 168) + 20LL * *(v2 + 148);
    v8 = *(v7 + 16);
    v9 = *v7;
    v10 = *(v2 + 176) + 20LL * *(v2 + 156);
    *(v10 + 16) = v8;
    *v10 = v9;
    ++*(v2 + 156);
  }
  return result;
}

//----- (00000000009952F4) ----------------------------------------------------
bool hb_buffer_t::message(__int64 a1, __int64 a2, const char *a3, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  if ( *(a1 + 248) )
  {
    va_start(va, a3);
    va_copy(va1, va);
    return hb_buffer_t::message_impl(a1, a2, a3, va1);
  }
  else
  {
    return 1;
  }
}
