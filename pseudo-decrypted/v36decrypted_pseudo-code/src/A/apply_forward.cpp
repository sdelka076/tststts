//
// Group: apply_forward
// Total functions: 1
//

//----- (0000000000227724) ----------------------------------------------------
__int64 __fastcall apply_forward(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // x21
  unsigned int v4; // w8
  char v8; // w23
  __int64 v9; // x9
  unsigned __int64 v10; // x2
  __int64 v11; // x10
  unsigned int v12; // w8
  __int16 v13; // w9
  __int64 v14; // x8
  int v15; // w9
  __int128 v16; // q0
  __int64 v17; // x8
  int v18; // w8
  __int64 v19; // x28
  unsigned __int64 v20; // x26
  int v21; // w8
  __int64 v22; // x9
  unsigned __int64 v23; // x11
  void *v24; // x9
  unsigned __int16 *v25; // x0

  v3 = *(a1 + 24);
  v4 = *(v3 + 148);
  if ( v4 < *(v3 + 152) )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( *(v3 + 144) )
        return v8 & 1;
      v9 = *(v3 + 168);
      v10 = *(v9 + 20LL * v4);
      if ( ((1LL << (v10 >> 4)) & *a2) != 0 && (a2[1] & (1LL << v10)) != 0 && (a2[2] & (1LL << (v10 >> 9))) != 0 )
      {
        v11 = v4;
        if ( (*(a1 + 36) & *(v9 + 20LL * v4 + 4)) != 0 )
        {
          v12 = *(a1 + 60);
          v13 = *(v9 + 20 * v11 + 12);
          if ( (v12 & v13 & 0xE) == 0 )
          {
            if ( (v13 & 8) != 0 )
            {
              if ( (v12 & 0x10) != 0 )
              {
                v22 = *(a1 + 64);
                if ( bswap32(*v22) < 0x10002 )
                  goto LABEL_9;
                v23 = *(v22 + 13) | (*(v22 + 12) << 8);
                v24 = (v22 + v23);
                v25 = (v23 ? v24 : &OT::_NullPool);
                if ( bswap32(*v25) >> 16 != 1 || !OT::MarkGlyphSetsFormat1::covers(v25, HIWORD(v12), v10) )
                  goto LABEL_9;
              }
              else
              {
                v21 = *(a1 + 60) & 0xFF00;
                if ( v21 && v21 != (v13 & 0xFF00) )
                  goto LABEL_9;
              }
            }
            if ( *a3 )
            {
              v19 = 0;
              v20 = 0;
              while ( ((*(*(a3 + 1) + v19 + 8))(*(*(a3 + 1) + v19), a1) & 1) == 0 )
              {
                ++v20;
                v19 += 16;
                if ( v20 >= *a3 )
                  goto LABEL_9;
              }
              v8 = 1;
              goto LABEL_16;
            }
          }
        }
      }
LABEL_9:
      if ( !*(v3 + 145) )
        goto LABEL_15;
      if ( *(v3 + 176) == *(v3 + 168) )
      {
        v18 = *(v3 + 156);
        if ( v18 == *(v3 + 148) )
          goto LABEL_14;
      }
      if ( (hb_buffer_t::make_room_for(v3, 1, 1) & 1) != 0 )
      {
        v14 = *(v3 + 168) + 20LL * *(v3 + 148);
        v15 = *(v14 + 16);
        v16 = *v14;
        v17 = *(v3 + 176) + 20LL * *(v3 + 156);
        *(v17 + 16) = v15;
        *v17 = v16;
        v18 = *(v3 + 156);
LABEL_14:
        *(v3 + 156) = v18 + 1;
LABEL_15:
        ++*(v3 + 148);
      }
LABEL_16:
      v4 = *(v3 + 148);
      if ( v4 >= *(v3 + 152) )
        return v8 & 1;
    }
  }
  v8 = 0;
  return v8 & 1;
}
