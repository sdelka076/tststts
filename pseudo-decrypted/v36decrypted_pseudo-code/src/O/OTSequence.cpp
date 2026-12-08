//
// Group: OTSequence
// Total functions: 1
//

//----- (0000000000A0B4DC) ----------------------------------------------------
__int64 __fastcall OT::Sequence::apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v3; // x10
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  unsigned __int64 v7; // x24
  __int64 v8; // x22
  unsigned __int8 *v9; // x25
  int v10; // w20
  int v11; // w21
  int v13; // w20

  v3 = a1[1] | (*a1 << 8);
  if ( v3 == 1 )
  {
    v13 = a1[3] | (a1[2] << 8);
    OT::hb_apply_context_t::_set_glyph_props(a2, v13, 0, 0, 0);
    hb_buffer_t::replace_glyph(*(a2 + 24), v13);
  }
  else
  {
    v4 = *(a2 + 24);
    if ( v3 )
    {
      v5 = *(v4 + 168);
      v6 = *(v4 + 148);
      v7 = v3 - 1;
      v8 = 0;
      v9 = a1 + 3;
      v10 = (*(v5 + 20 * v6 + 12) >> 1) & 2;
      while ( 1 )
      {
        *(v5 + 20LL * v6 + 14) = v8 & 0xF;
        v11 = *v9 | (*(v9 - 1) << 8);
        OT::hb_apply_context_t::_set_glyph_props(a2, v11, v10, 0, 1);
        hb_buffer_t::output_glyph(*(a2 + 24), v11);
        v6 = *(a2 + 24);
        if ( v7 == v8 )
          break;
        v5 = *(v6 + 168);
        LODWORD(v6) = *(v6 + 148);
        ++v8;
        v9 += 2;
      }
      ++*(v6 + 148);
    }
    else
    {
      hb_buffer_t::delete_glyph(*(a2 + 24));
    }
  }
  return 1;
}
