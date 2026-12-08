//
// Group: decompose
// Total functions: 1
//

//----- (00000000004718F0) ----------------------------------------------------
__int64 __fastcall decompose(__int64 a1, char a2, unsigned int a3)
{
  __int64 v3; // x19
  __int64 v4; // x22
  int v7; // w22
  int v8; // w10
  __int64 v9; // x0
  __int64 v10; // x8
  int v11; // w1
  int v12; // w8
  unsigned int v13; // w8
  int v14; // w1
  int v15; // w8
  unsigned int v16; // w8
  unsigned int v17; // w20
  unsigned int v18; // w0
  int v19; // w1
  int v20; // w8
  unsigned int v21; // w8
  int v23; // [xsp+0h] [xbp-30h]
  int v24; // [xsp+4h] [xbp-2Ch] BYREF
  int v25; // [xsp+8h] [xbp-28h] BYREF
  unsigned int v26; // [xsp+Ch] [xbp-24h] BYREF

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( ((*(a1 + 32))(a1, a3, &v26, &v25) & 1) == 0 )
    return 0;
  if ( v25 )
  {
    v23 = 0;
    if ( !(*(*(v4 + 120) + 328LL))(v4, *(v4 + 128)) )
      return 0;
  }
  v24 = 0;
  v7 = (*(*(v4 + 120) + 328LL))(v4, *(v4 + 128), v26, &v24, *(*(v4 + 120) + 104LL));
  if ( v7 && (a2 & 1) != 0 )
  {
    v8 = v24;
    v9 = v3;
    v10 = *(v3 + 168) + 20LL * *(v3 + 148);
    v11 = v26;
LABEL_7:
    *(v10 + 12) = v8;
    hb_buffer_t::output_glyph(v9, v11);
    v12 = *(v3 + 156);
    if ( v12 )
      v13 = v12 - 1;
    else
      v13 = 0;
    _hb_glyph_info_set_unicode_props((*(v3 + 176) + 20LL * v13), v3);
    v14 = v25;
    if ( v25 )
    {
      *(*(v3 + 168) + 20LL * *(v3 + 148) + 12) = v23;
      hb_buffer_t::output_glyph(v3, v14);
      v15 = *(v3 + 156);
      if ( v15 )
        v16 = v15 - 1;
      else
        v16 = 0;
      _hb_glyph_info_set_unicode_props((*(v3 + 176) + 20LL * v16), v3);
      return 2;
    }
    else
    {
      return 1;
    }
  }
  v18 = decompose(a1, a2 & 1, v26);
  if ( !v18 )
  {
    if ( v7 )
    {
      v8 = v24;
      v11 = v26;
      v10 = *(v3 + 168) + 20LL * *(v3 + 148);
      v9 = v3;
      goto LABEL_7;
    }
    return 0;
  }
  v19 = v25;
  v17 = v18;
  if ( v25 )
  {
    *(*(v3 + 168) + 20LL * *(v3 + 148) + 12) = v23;
    hb_buffer_t::output_glyph(v3, v19);
    v20 = *(v3 + 156);
    if ( v20 )
      v21 = v20 - 1;
    else
      v21 = 0;
    _hb_glyph_info_set_unicode_props((*(v3 + 176) + 20LL * v21), v3);
    ++v17;
  }
  return v17;
}
// 4719E4: variable 'v23' is possibly undefined
