//
// Group: OThb_apply_context_tskipping_iterator_t
// Total functions: 1
//

//----- (0000000000A5D0A4) ----------------------------------------------------
__int64 __fastcall OT::hb_apply_context_t::skipping_iterator_t::next(int *a1)
{
  int v1; // w8
  __int64 (__fastcall *v3)(_QWORD); // x8
  __int64 v4; // x9
  __int64 v5; // x25
  __int64 v6; // x26
  unsigned int v7; // w8
  unsigned int *v8; // x27
  __int16 v9; // w10
  __int16 v10; // w8
  int v11; // w22
  __int64 v12; // x1
  int v13; // w8
  bool v14; // zf
  int v15; // w8
  __int64 v16; // x9
  unsigned __int64 v17; // x11
  void *v18; // x9
  unsigned __int16 *v19; // x0
  int v21; // w8

  v1 = *a1;
  if ( a1[14] + *a1 >= a1[15] )
    return 0;
  while ( 1 )
  {
    v4 = *(a1 + 1);
    v5 = (v1 + 1);
    *a1 = v5;
    v6 = *(*(v4 + 24) + 168LL);
    v7 = a1[4];
    v8 = (v6 + 20LL * v5);
    v9 = *(v8 + 6);
    if ( (v7 & v9 & 0xE) != 0 )
      goto LABEL_6;
    if ( (v9 & 8) != 0 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v16 = *(v4 + 64);
        if ( bswap32(*v16) < 0x10002 )
          goto LABEL_6;
        v17 = *(v16 + 13) | (*(v16 + 12) << 8);
        v18 = (v16 + v17);
        v19 = (v17 ? v18 : &OT::_NullPool);
        if ( bswap32(*v19) >> 16 != 1 || !OT::MarkGlyphSetsFormat1::covers(v19, HIWORD(v7), *v8) )
          goto LABEL_6;
      }
      else
      {
        v15 = a1[4] & 0xFF00;
        if ( v15 && v15 != (v9 & 0xFF00) )
          goto LABEL_6;
      }
    }
    v10 = *(v6 + 20 * v5 + 16);
    if ( (v10 & 0x60) == 0x20 && (v8[3] & 0x20) == 0 && ((v10 & 0x21F) != 0x201 || *(a1 + 20)) )
    {
      v13 = v10 & 0x11F;
      if ( *(a1 + 21) )
        v14 = 0;
      else
        v14 = v13 == 257;
      if ( v14 )
        v11 = 0;
      else
        v11 = 2;
    }
    else
    {
      v11 = 0;
    }
    if ( (a1[6] & *(v6 + 20 * v5 + 4)) == 0 )
      goto LABEL_5;
    v12 = *(a1 + 6);
    if ( *(a1 + 28) )
    {
      if ( *(a1 + 28) != *(v8 + 15) )
        goto LABEL_5;
    }
    v3 = *(a1 + 4);
    if ( v3 )
      break;
    if ( !v11 )
      goto LABEL_39;
LABEL_6:
    v1 = *a1;
    if ( a1[14] + *a1 >= a1[15] )
      return 0;
  }
  if ( (v3(*v8) & 1) == 0 )
  {
LABEL_5:
    if ( !v11 )
      return 0;
    goto LABEL_6;
  }
  v12 = *(a1 + 6);
LABEL_39:
  v21 = a1[14];
  *(a1 + 6) = v12 + 2;
  a1[14] = v21 - 1;
  return 1;
}
