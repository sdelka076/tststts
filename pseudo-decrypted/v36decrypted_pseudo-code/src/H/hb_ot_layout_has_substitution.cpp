//
// Group: hb_ot_layout_has_substitution
// Total functions: 1
//

//----- (0000000000596E1C) ----------------------------------------------------
bool __fastcall _hb_ot_layout_has_substitution(__int64 a1)
{
  __int64 v1; // x8
  void *v2; // x10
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
  v2 = &OT::_NullPool;
  if ( (v1 + 1) >= 2 )
    v2 = *(v1 + 32);
  return v2 != &OT::_NullPool;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
