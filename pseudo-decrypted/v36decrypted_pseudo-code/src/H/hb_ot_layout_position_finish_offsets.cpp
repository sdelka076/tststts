//
// Group: hb_ot_layout_position_finish_offsets
// Total functions: 1
//

//----- (0000000000193038) ----------------------------------------------------
__int64 __fastcall hb_ot_layout_position_finish_offsets(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v4; // w20
  __int64 v5; // x19
  unsigned int i; // w21
  unsigned int v7; // [xsp+Ch] [xbp-14h] BYREF

  result = _hb_buffer_get_glyph_positions(a2, &v7);
  if ( (*(a2 + 100) & 8) != 0 && v7 )
  {
    v4 = *(a2 + 112);
    v5 = result;
    for ( i = 0; i < v7; ++i )
      result = OT::propagate_attachment_offsets(v5, i, v4);
  }
  return result;
}
