//
// Group: apply_stringGSUBProxy
// Total functions: 1
//

//----- (00000000005FE120) ----------------------------------------------------
void __fastcall apply_string<GSUBProxy>(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  int32x2_t *v3; // x21
  int v4; // w8
  int v8; // w9
  int v9; // w10
  char v10; // w10
  unsigned __int8 v11; // w8
  unsigned __int8 v12; // w9
  int v13; // w23
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x25
  unsigned int v16; // w23
  unsigned __int64 v17; // x26
  char *i; // x27
  unsigned __int8 *v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int16 *v21; // x0
  int v22; // w8
  int v23; // w9
  unsigned __int8 *v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int8 *v26; // x8
  unsigned __int64 v27; // x9
  __int64 v28; // x21
  unsigned int v29; // w8
  __int64 v30; // x9
  unsigned __int64 v31; // x2
  __int64 v32; // x10
  unsigned int v33; // w8
  __int16 v34; // w9
  __int64 v35; // x26
  unsigned __int64 v36; // x27
  int v37; // w8
  __int64 v38; // x9
  unsigned __int64 v39; // x11
  void *v40; // x9
  unsigned __int16 *v41; // x0
  void **v42; // [xsp+0h] [xbp-180h] BYREF
  int v43; // [xsp+8h] [xbp-178h]
  void *p[2]; // [xsp+10h] [xbp-170h] BYREF
  _OWORD v45[16]; // [xsp+20h] [xbp-160h] BYREF

  v3 = *(a1 + 24);
  if ( !v3[19].n64_u32[0] )
    return;
  v4 = *(a1 + 36);
  if ( !v4 )
    return;
  v8 = a2[3] | (a2[2] << 8);
  if ( (a2[3] & 0x10) != 0 )
    v8 = _byteswap_ushort(*(a2 + 1)) | (_byteswap_ushort(*&a2[2 * (a2[5] | (a2[4] << 8)) + 6]) << 16);
  v9 = *a1;
  *(a1 + 60) = v8;
  *(a1 + 88) = a1;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *(a1 + 96) = v8;
  *(a1 + 100) = v9 == 1;
  if ( v9 == 1 )
    v10 = 1;
  else
    v10 = *(a1 + 40);
  *(a1 + 101) = v10;
  *(a1 + 104) = v4;
  *(a1 + 160) = v8;
  *(a1 + 152) = a1;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 176) = 0;
  *(a1 + 164) = 257;
  *(a1 + 168) = -1;
  memset(v45, 0, sizeof(v45));
  *p = 0u;
  v42 = p;
  v43 = 0;
  v11 = a2[5];
  v12 = a2[4];
  v13 = a2[1];
  v14 = v11 | (v12 << 8);
  if ( v14 )
  {
    v15 = 0;
    v16 = v13 & 0xFFFF00FF | (*a2 << 8);
    v17 = v14 - 1;
    for ( i = (a2 + 6); ; i += 2 )
    {
      v19 = ((v11 | (v12 << 8)) <= v15 ? &OT::_NullPool : i);
      v20 = v19[1] | (*v19 << 8);
      v21 = v20 ? &a2[v20] : &OT::_NullPool;
      OT::SubstLookupSubTable::dispatch<hb_get_subtables_context_t>(v21, &v42, v16);
      if ( v17 == v15 )
        break;
      v12 = a2[4];
      v11 = a2[5];
      ++v15;
    }
    v13 = a2[1];
    v22 = *a2 << 8;
  }
  else
  {
    v22 = *a2 << 8;
  }
  v23 = v22 | v13;
  if ( (v22 | v13) == 7 )
  {
    v24 = a2 + 6;
    if ( !(a2[5] | (a2[4] << 8)) )
      v24 = &OT::_NullPool;
    v25 = v24[1] | (*v24 << 8);
    if ( v25 )
      v26 = &a2[v25];
    else
      v26 = &OT::_NullPool;
    while ( bswap32(*v26) >> 16 == 1 )
    {
      v23 = v26[3] | (v26[2] << 8);
      if ( v23 != 7 )
        goto LABEL_21;
      v27 = (v26[4] << 24) | (v26[5] << 16) | (v26[6] << 8) | v26[7];
      v26 += v27;
      if ( !v27 )
        v26 = &OT::_NullPool;
    }
    goto LABEL_22;
  }
LABEL_21:
  if ( v23 == 8 )
  {
    hb_buffer_t::remove_output(v3);
    v3[18].n64_u32[1] = v3[19].n64_u32[0] - 1;
    v28 = *(a1 + 24);
    v29 = *(v28 + 148);
    while ( 1 )
    {
      v30 = *(v28 + 168);
      v31 = *(v30 + 20LL * v29);
      if ( ((1LL << (v31 >> 4)) & *a3) != 0 && (a3[1] & (1LL << v31)) != 0 && (a3[2] & (1LL << (v31 >> 9))) != 0 )
      {
        v32 = v29;
        if ( (*(a1 + 36) & *(v30 + 20LL * v29 + 4)) != 0 )
        {
          v33 = *(a1 + 60);
          v34 = *(v30 + 20 * v32 + 12);
          if ( (v33 & v34 & 0xE) == 0 )
          {
            if ( (v34 & 8) == 0 )
              goto LABEL_45;
            if ( (v33 & 0x10) != 0 )
            {
              v38 = *(a1 + 64);
              if ( bswap32(*v38) >= 0x10002 )
              {
                v39 = *(v38 + 13) | (*(v38 + 12) << 8);
                v40 = (v38 + v39);
                v41 = (v39 ? v40 : &OT::_NullPool);
                if ( bswap32(*v41) >> 16 == 1 && OT::MarkGlyphSetsFormat1::covers(v41, HIWORD(v33), v31) )
                {
LABEL_45:
                  if ( LODWORD(p[0]) )
                  {
                    v35 = 0;
                    v36 = 0;
                    do
                    {
                      if ( ((*(p[1] + v35 + 8))(*(p[1] + v35), a1) & 1) != 0 )
                        break;
                      ++v36;
                      v35 += 16;
                    }
                    while ( v36 < LODWORD(p[0]) );
                  }
                }
              }
            }
            else
            {
              v37 = *(a1 + 60) & 0xFF00;
              if ( !v37 || v37 == (v34 & 0xFF00) )
                goto LABEL_45;
            }
          }
        }
      }
      v29 = *(v28 + 148) - 1;
      *(v28 + 148) = v29;
      if ( (v29 & 0x80000000) != 0 )
        goto LABEL_24;
    }
  }
LABEL_22:
  hb_buffer_t::clear_output(v3);
  v3[18].n64_u32[1] = 0;
  if ( (apply_forward(a1, a3, p) & 1) != 0 )
    hb_buffer_t::swap_buffers(v3);
LABEL_24:
  if ( p[1] != v45 )
    __free(p[1]);
}
