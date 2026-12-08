//
// Group: reorder
// Total functions: 1
//

//----- (0000000000418BB8) ----------------------------------------------------
void __fastcall reorder(__int64 a1, __int64 a2, int32x2_t *a3)
{
  __int64 v3; // x14
  unsigned __int64 v4; // x23
  __int64 v6; // x8
  unsigned __int32 v7; // w10
  unsigned __int32 v8; // w8
  int v9; // w19
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x12
  int v12; // w21
  __int64 v13; // x8
  int v14; // w9
  __int128 v15; // q0
  __int64 v16; // x8
  unsigned __int32 v17; // w9
  __int64 v18; // x11
  __int64 v19; // x8
  int v20; // w9
  __int128 v21; // q0
  __int64 v22; // x8
  unsigned __int32 v23; // w9
  __int64 v24; // x12
  __int64 v25; // x10
  int v26; // w11
  int v27; // w13
  unsigned int v28; // w9
  unsigned int v29; // w25
  bool v30; // cf
  _BYTE *v31; // x21
  unsigned __int64 v32; // x20
  unsigned int v33; // w9
  __int64 v34; // x19
  int v35; // w8
  _BYTE *v36; // x10
  unsigned int v37; // w11
  unsigned __int64 v38; // x12
  unsigned int v39; // w22
  __int128 v40; // q0
  int v41; // w8
  unsigned __int64 v42; // x9
  unsigned __int16 *v43; // x19
  unsigned int v44; // w21
  unsigned int v45; // w8
  int v46; // w9
  unsigned int v47; // w8
  __int128 v48; // q0
  _DWORD *v49; // x22
  int v50; // w8
  unsigned int v51; // w11
  unsigned int v52; // w8
  unsigned int v53; // w10
  __int64 v54; // x9
  _BYTE *v55; // x10
  __int64 v56; // x11
  __int64 v57; // x8
  _BYTE *v58; // x9
  unsigned __int64 v59; // [xsp+8h] [xbp-D8h]
  unsigned int v60; // [xsp+10h] [xbp-D0h]
  __int64 v61; // [xsp+18h] [xbp-C8h]
  __int128 v62; // [xsp+20h] [xbp-C0h] BYREF
  int v63; // [xsp+30h] [xbp-B0h]
  __int128 v64; // [xsp+38h] [xbp-A8h] BYREF
  int v65; // [xsp+48h] [xbp-98h]
  __int128 v66; // [xsp+50h] [xbp-90h]
  int v67; // [xsp+60h] [xbp-80h]
  __int128 v68; // [xsp+70h] [xbp-70h]
  int v69; // [xsp+80h] [xbp-60h]

  v3 = a3[19].n64_u32[0];
  if ( !v3 )
    return;
  v4 = a3[21].n64_u64[0];
  v6 = 0;
  while ( (*(v4 + v6 + 15) & 0xF) != 6 )
  {
    v6 += 20;
    if ( 20 * v3 == v6 )
      goto LABEL_39;
  }
  v64 = 0u;
  v65 = 0;
  if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 9676, &v64, *(*(a2 + 120) + 104LL)) )
  {
    BYTE2(v65) = hb_use_get_categories(0x25CCu);
    hb_buffer_t::clear_output(a3);
    v7 = a3[19].n64_u32[0];
    a3[18].n64_u32[1] = 0;
    if ( v7 )
    {
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        if ( a3[18].n64_u8[0] )
          goto LABEL_37;
        v10 = a3[21].n64_u64[0];
        v11 = v10 + 20LL * v8;
        v12 = *(v11 + 15);
        if ( v9 != v12 && (v12 & 0xF) == 6 )
        {
          v18 = v8;
          v62 = v64;
          v63 = v65;
          *(&v62 + 4) = *(v10 + 20LL * v8 + 4);
          HIBYTE(v62) = *(v11 + 15);
          if ( v8 >= v7 || v12 != *(v11 + 15) )
          {
LABEL_36:
            hb_buffer_t::output_info(a3, &v62);
            v9 = v12;
            goto LABEL_19;
          }
          while ( 2 )
          {
            if ( *(v10 + 20 * v18 + 18) != 18 )
              goto LABEL_36;
            if ( a3[18].n64_u8[1] )
            {
              if ( a3[22].n64_u64[0] == v10 )
              {
                v23 = v8;
                if ( a3[19].n64_u32[1] == v8 )
                {
LABEL_29:
                  a3[19].n64_u32[1] = v23 + 1;
                  goto LABEL_30;
                }
              }
              if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) != 0 )
              {
                v19 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
                v20 = *(v19 + 16);
                v21 = *v19;
                v22 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
                *(v22 + 16) = v20;
                *v22 = v21;
                v23 = a3[19].n64_u32[1];
                v8 = a3[18].n64_u32[1];
                goto LABEL_29;
              }
              v8 = a3[18].n64_u32[1];
            }
            else
            {
LABEL_30:
              a3[18].n64_u32[1] = ++v8;
            }
            if ( v8 >= a3[19].n64_u32[0] )
              goto LABEL_36;
            if ( a3[18].n64_u8[0] )
              goto LABEL_36;
            v10 = a3[21].n64_u64[0];
            v18 = v8;
            if ( v12 != *(v10 + 20LL * v8 + 15) )
              goto LABEL_36;
            continue;
          }
        }
        if ( !a3[18].n64_u8[1] )
          goto LABEL_18;
        if ( a3[22].n64_u64[0] == v10 )
        {
          v17 = v8;
          if ( a3[19].n64_u32[1] == v8 )
            goto LABEL_17;
        }
        if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) != 0 )
          break;
LABEL_19:
        v8 = a3[18].n64_u32[1];
        v7 = a3[19].n64_u32[0];
        if ( v8 >= v7 )
          goto LABEL_37;
      }
      v13 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
      v14 = *(v13 + 16);
      v15 = *v13;
      v16 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
      *(v16 + 16) = v14;
      *v16 = v15;
      v17 = a3[19].n64_u32[1];
      v8 = a3[18].n64_u32[1];
LABEL_17:
      a3[19].n64_u32[1] = v17 + 1;
LABEL_18:
      a3[18].n64_u32[1] = v8 + 1;
      goto LABEL_19;
    }
LABEL_37:
    hb_buffer_t::swap_buffers(a3);
  }
  LODWORD(v3) = a3[19].n64_u32[0];
  v4 = a3[21].n64_u64[0];
  if ( !v3 )
    return;
LABEL_39:
  v24 = 0;
  v25 = 35;
  do
  {
    v26 = v24;
    if ( v3 - 1 == v24 )
      break;
    v27 = *(v4 + v25);
    ++v24;
    v25 += 20;
  }
  while ( *(v4 + 15) == v27 );
  v59 = v4;
  v28 = 0;
  v29 = v26 + 1;
  v60 = v3;
  v61 = a3;
  do
  {
    v31 = (v4 + 20LL * v28);
    if ( ((1 << (v31[15] & 0xF)) & 0x46) != 0 )
    {
      v32 = v28;
      if ( v29 - v28 >= 2 && *(v4 + 20LL * v28 + 18) == 18 )
      {
        v33 = v28 + 1;
        if ( v32 + 1 < v29 )
        {
          v34 = v33;
          v35 = 0;
          v36 = (v4 + 20LL * v33 + 12);
          v37 = v32 + 1;
          while ( 1 )
          {
            v38 = v36[6];
            if ( v38 <= 0x1F && ((1 << v38) & 0x22) != 0 )
              break;
            if ( v38 == 12 && (*v36 & 0x20) == 0 )
              break;
            ++v35;
            ++v37;
            v36 += 20;
            if ( !(v32 - v29 + 1 + v35) )
              goto LABEL_60;
          }
          if ( *(v4 + 20LL * v37 + 18) == 12 )
            v39 = ((*(v4 + 20LL * v37 + 12) >> 5) & 1) + v32 + v35;
          else
            v39 = v32 + v35 + 1;
          if ( v39 + 1 - v32 >= 2 )
            hb_buffer_t::merge_clusters_impl(v61, v32, v39 + 1);
          v40 = *v31;
          v69 = *(v31 + 4);
          v68 = v40;
          __memmove(v31, (v4 + 20 * v34), 20LL * (v39 - v32));
          v41 = v69;
          v42 = v4 + 20LL * v39;
          *v42 = v68;
          *(v42 + 16) = v41;
        }
      }
LABEL_60:
      if ( v29 > v32 )
      {
        v43 = (v4 + 20 * v32 + 12);
        v44 = v29;
        while ( 1 )
        {
          v45 = *(v43 + 6);
          v46 = 1 << v45;
          if ( v45 >= 0x20 )
            v46 = 0;
          if ( (v46 & 0x22) == 0 )
            break;
          if ( v45 == 12 )
          {
            v47 = *v43;
LABEL_71:
            v44 = v32 + (((v47 >> 5) & 1) == 0);
            goto LABEL_63;
          }
          v44 = v32;
LABEL_63:
          ++v32;
          v43 += 10;
          if ( v29 == v32 )
            goto LABEL_78;
        }
        if ( v45 != 12 || (v47 = *v43, (v47 & 0x20) != 0) )
        {
          if ( (v46 & 0xC00000) != 0 && v32 > v44 && ((v43[1] & 0xF) == 0) | ((v43[1] & 0x10) >> 4) )
          {
            if ( v32 - v44 + 1 >= 2 )
              hb_buffer_t::merge_clusters_impl(v61, v44, v32 + 1);
            v48 = *(v43 - 6);
            v49 = (v4 + 20LL * v44);
            v67 = *(v43 + 1);
            v66 = v48;
            __memmove((v4 + 20LL * (v44 + 1)), v49, 20LL * (v32 - v44));
            v50 = v67;
            *v49 = v66;
            v49[4] = v50;
          }
          goto LABEL_63;
        }
        goto LABEL_71;
      }
    }
LABEL_78:
    v51 = v29 + 1;
    v4 = *(v61 + 168);
    v52 = *(v61 + 152);
    do
    {
      v53 = v51;
      if ( v51 >= v52 )
        break;
      ++v51;
    }
    while ( *(v4 + 20LL * v29 + 15) == *(v4 + 20LL * v53 + 15) );
    v28 = v29;
    v30 = v29 >= v60;
    v29 = v53;
  }
  while ( !v30 );
  if ( v52 )
  {
    if ( v52 == 1 )
    {
      v54 = 0;
      goto LABEL_88;
    }
    v54 = v52 & 0xFFFFFFFE;
    v55 = (v59 + 35);
    v56 = v54;
    do
    {
      *(v55 - 20) = 0;
      *v55 = 0;
      v55 += 40;
      v56 -= 2;
    }
    while ( v56 );
    if ( v54 != v52 )
    {
LABEL_88:
      v57 = v52 - v54;
      v58 = (v59 + 20 * v54 + 15);
      do
      {
        --v57;
        *v58 = 0;
        v58 += 20;
      }
      while ( v57 );
    }
  }
}
// 418C14: conditional instruction was optimized away because w14.4!=0
// 418E80: conditional instruction was optimized away because w14.4!=0
