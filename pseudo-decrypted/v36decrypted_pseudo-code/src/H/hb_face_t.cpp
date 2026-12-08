//
// Group: hb_face_t
// Total functions: 2
//

//----- (0000000000509964) ----------------------------------------------------
void __fastcall hb_face_t::load_upem(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, _QWORD); // x8
  int *empty; // x0
  int *v4; // x20
  __int64 data; // x0
  unsigned __int16 *v6; // x8
  unsigned int v7; // w8

  v1 = *(a1 + 88);
  if ( !v1 || (empty = v1(a1, 1751474532, *(a1 + 96))) == 0 )
    empty = _hb_blob_get_empty();
  v4 = OT::Sanitizer<OT::head>::sanitize(empty);
  _hb_blob_make_immutable(v4);
  data = _hb_blob_get_data(v4, 0);
  v6 = &ZN2OTL9_NullPoolE;
  if ( data )
    v6 = data;
  v7 = bswap32(v6[9]) >> 16;
  if ( (v7 - 16) >= 0x3FF1u )
    v7 = 1000;
  *(a1 + 116) = v7;
  _hb_blob_destroy(v4);
}

//----- (00000000008B5BA8) ----------------------------------------------------
void __fastcall hb_face_t::load_num_glyphs(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, _QWORD); // x8
  int *empty; // x0
  int *v4; // x20
  __int64 data; // x0
  unsigned __int8 *v6; // x8

  v1 = *(a1 + 88);
  if ( !v1 || (empty = v1(a1, 1835104368, *(a1 + 96))) == 0 )
    empty = _hb_blob_get_empty();
  v4 = OT::Sanitizer<OT::maxp>::sanitize(empty);
  _hb_blob_make_immutable(v4);
  data = _hb_blob_get_data(v4, 0);
  v6 = &ZN2OTL9_NullPoolE;
  if ( data )
    v6 = data;
  *(a1 + 120) = v6[5] | (v6[4] << 8);
  _hb_blob_destroy(v4);
}
