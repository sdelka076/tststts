//
// Group: hb_ot_layout_has_glyph_classes
// Total functions: 1
//

//----- (00000000005DB9B0) ----------------------------------------------------
bool __fastcall _hb_ot_layout_has_glyph_classes(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int16 *v2; // x8
  __int64 v5; // x0

  v1 = *(a1 + 128);
  if ( !v1 )
  {
    while ( 1 )
    {
      v5 = _hb_ot_shaper_face_data_create(a1);
      v1 = *(a1 + 128);
      if ( !v5 )
        v5 = -1;
      if ( !v1 )
        break;
      if ( (v5 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v1 = *(a1 + 128);
      }
      if ( v1 )
        goto LABEL_2;
    }
    *(a1 + 128) = v5;
    v1 = v5;
  }
LABEL_2:
  if ( (v1 + 1) >= 2 )
    v2 = *(v1 + 24);
  else
    v2 = &OT::_NullPool;
  return bswap32(v2[2]) >> 16 != 0;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
