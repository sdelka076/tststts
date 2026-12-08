//
// Group: nti_iterator_next_glyph
// Total functions: 1
//

//----- (000000000073AB68) ----------------------------------------------------
float __fastcall _nti_iterator_next_glyph(__int64 *a1)
{
  __int64 v1; // x8
  float result; // s0
  __int64 v4; // x8
  int v5; // w9
  __int64 *v6; // x20
  __int64 glyph_positions; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 glyph_infos; // x21
  __int64 v11; // x8
  float v12; // s1
  int *v13; // x10
  float v14; // s0
  int v15; // w9
  FT_Size asize; // [xsp+8h] [xbp-18h] BYREF

  v1 = *(a1 + 13);
  if ( v1 < *(*a1 + 248) )
  {
    if ( *(a1 + 14) >= _hb_buffer_get_length(*(*(*a1 + 240) + 40 * v1 + 8)) )
    {
      v4 = *a1;
      v5 = *(a1 + 13) + 1;
      *(a1 + 52) = v5;
      if ( v5 >= *(v4 + 248) )
        return result;
    }
    else
    {
      v4 = *a1;
      v5 = *(a1 + 13);
    }
    v6 = (*(v4 + 240) + 40LL * v5);
    a1[1] = *v6;
    glyph_positions = _hb_buffer_get_glyph_positions(v6[1], 0);
    v8 = v6[1];
    v9 = glyph_positions;
    glyph_infos = _hb_buffer_get_glyph_infos(v8, 0);
    *(a1 + 4) = *(glyph_infos + 20LL * *(a1 + 14));
    __FTC_Manager_LookupSize(cache_manager, (a1[1] + 32), &asize);
    __FT_Activate_Size(asize);
    v11 = *(a1 + 14);
    v12 = *(a1 + 7);
    v13 = (v9 + 20 * v11);
    v14 = *v13 * 0.015625;
    *(a1 + 16) = v14;
    *(a1 + 7) = v14 + v12;
    *(a1 + 5) = v12 + (v13[2] * 0.015625);
    result = v13[3] * 0.015625;
    *(a1 + 6) = result;
    v15 = *(glyph_infos + 20 * v11 + 8);
    *(a1 + 14) = v11 + 1;
    *(a1 + 15) = v15;
  }
  return result;
}
// 11EE7C8: using guessed type __int64 cache_manager;
