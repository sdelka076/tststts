//
// Group: OThb_apply_context_tmatcher_t
// Total functions: 1
//

//----- (00000000009BCEF0) ----------------------------------------------------
__int64 __fastcall OT::hb_apply_context_t::matcher_t::may_skip(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // w8
  __int16 v4; // w9
  __int16 v6; // w8
  int v7; // w8
  bool v8; // zf
  int v9; // w8
  __int64 v10; // x9
  unsigned __int64 v11; // x11
  void *v12; // x9
  unsigned __int16 *v13; // x0
  __int64 v14; // x19
  bool v15; // w8
  unsigned int *v16; // [xsp+8h] [xbp-8h]

  v3 = *a1;
  v4 = *(a3 + 12);
  if ( (*a1 & v4 & 0xE) != 0 )
    return 1;
  if ( (v4 & 8) != 0 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      v10 = *(a2 + 64);
      v16 = a1;
      if ( bswap32(*v10) < 0x10002 )
        return 1;
      v11 = *(v10 + 13) | (*(v10 + 12) << 8);
      v12 = (v10 + v11);
      v13 = (v11 ? v12 : &OT::_NullPool);
      if ( bswap32(*v13) >> 16 != 1 )
        return 1;
      v14 = a3;
      v15 = OT::MarkGlyphSetsFormat1::covers(v13, HIWORD(v3), *a3);
      a1 = v16;
      a3 = v14;
      if ( !v15 )
        return 1;
    }
    else
    {
      v9 = *a1 & 0xFF00;
      if ( v9 && v9 != (v4 & 0xFF00) )
        return 1;
    }
  }
  v6 = *(a3 + 16);
  if ( (v6 & 0x60) != 0x20 || (*(a3 + 12) & 0x20) != 0 || (v6 & 0x21F) == 0x201 && !*(a1 + 4) )
    return 0;
  v7 = v6 & 0x11F;
  if ( *(a1 + 5) )
    v8 = 0;
  else
    v8 = v7 == 257;
  if ( v8 )
    return 0;
  else
    return 2;
}
