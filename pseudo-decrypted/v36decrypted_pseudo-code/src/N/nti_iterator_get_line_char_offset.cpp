//
// Group: nti_iterator_get_line_char_offset
// Total functions: 1
//

//----- (000000000051F5BC) ----------------------------------------------------
long double __fastcall _nti_iterator_get_line_char_offset(__int64 *a1, int a2)
{
  long double v2; // q8
  __int64 v3; // x8
  __int64 v5; // x23
  int v6; // w26
  float v7; // s9
  float v8; // s11
  float v9; // s0
  __int64 v10; // x27
  __int64 v11; // x28
  __int64 v12; // x28
  __int64 v13; // t1
  int *glyph_positions; // x21
  __int64 glyph_infos; // x0
  int v16; // w24
  __int64 v17; // x22
  __int64 v18; // x19
  unsigned __int16 *v19; // x22
  float v20; // s10
  int v21; // w8
  int v22; // w9
  int v23; // w10
  int v24; // w8
  float v25; // s0
  int v26; // w9
  int v27; // w10

  v3 = *a1;
  if ( *(*a1 + 248) < 1 )
  {
    LODWORD(v2) = 0;
  }
  else
  {
    v5 = 0;
    v6 = -1;
    v7 = 0.0;
    LODWORD(v2) = 0;
    v8 = 0.0;
    while ( 1 )
    {
      v10 = *(v3 + 240);
      v11 = v10 + 40 * v5;
      v13 = *(v11 + 8);
      v12 = v11 + 8;
      glyph_positions = _hb_buffer_get_glyph_positions(v13, 0);
      glyph_infos = _hb_buffer_get_glyph_infos(*v12, 0);
      v16 = *(v12 + 24);
      v17 = glyph_infos;
      if ( _hb_buffer_get_length(*v12) >= 1 )
        break;
LABEL_3:
      v9 = *(v10 + 40 * v5 + 24);
      v3 = *a1;
      ++v5;
      v7 = v9 + v7;
      if ( v5 >= *(*a1 + 248) )
        return v2;
    }
    v18 = 0;
    v19 = (v17 + 8);
    v20 = 0.0;
    if ( v16 )
    {
      while ( 1 )
      {
        v21 = *v19;
        if ( v21 == a2 )
          break;
        if ( v6 == -1 )
          goto LABEL_7;
        v22 = a2 - v21;
        if ( a2 - v21 < 0 )
          v22 = v21 - a2;
        v23 = a2 - v6;
        if ( a2 - v6 < 0 )
          v23 = v6 - a2;
        if ( v22 < v23 )
        {
LABEL_7:
          *&v2 = v20 + v7;
          v6 = *v19;
        }
        v20 = (*glyph_positions * 0.015625) + v20;
        ++v18;
        v19 += 10;
        glyph_positions += 5;
        if ( v18 >= _hb_buffer_get_length(*v12) )
          goto LABEL_3;
      }
      v8 = *glyph_positions * 0.015625;
    }
    else
    {
      while ( 1 )
      {
        v24 = *v19;
        if ( v24 == a2 )
          break;
        v25 = *glyph_positions * 0.015625;
        if ( v6 == -1 )
          goto LABEL_17;
        v26 = a2 - v24;
        if ( a2 - v24 < 0 )
          v26 = v24 - a2;
        v27 = a2 - v6;
        if ( a2 - v6 < 0 )
          v27 = v6 - a2;
        if ( v26 < v27 )
        {
LABEL_17:
          *&v2 = (v20 + v7) + v25;
          v6 = *v19;
        }
        v20 = v25 + v20;
        ++v18;
        v19 += 10;
        glyph_positions += 5;
        if ( v18 >= _hb_buffer_get_length(*v12) )
          goto LABEL_3;
      }
    }
    *&v2 = (v20 + v7) + v8;
  }
  return v2;
}
// 51F780: conditional instruction was optimized away because w24.4!=0
// 51F78C: variable 'v2' is possibly undefined
