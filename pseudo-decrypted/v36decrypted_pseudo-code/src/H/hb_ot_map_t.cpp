//
// Group: hb_ot_map_t
// Total functions: 6
//

//----- (00000000002D4F60) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::substitute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  _QWORD v8[2]; // [xsp+0h] [xbp-10h] BYREF

  v4 = *(*(a3 + 96) + 128LL);
  v5 = *(v4 + 32);
  v6 = *(v4 + 56);
  v8[0] = v5;
  v8[1] = v6;
  return hb_ot_map_t::apply<GSUBProxy>(a1, v8, a2, a3, a4);
}

//----- (000000000045D124) ----------------------------------------------------
char *__fastcall hb_ot_map_t::add_lookups(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, char a6)
{
  unsigned int lookup_count; // w0
  __int64 v11; // x8
  unsigned int v12; // w23
  unsigned int v13; // w11
  void **v14; // x26
  _DWORD *v15; // x20
  int *v16; // x21
  char *result; // x0
  char *v18; // x12
  unsigned int v19; // w8
  unsigned int v20; // w11
  unsigned __int64 v21; // x24
  char *v22; // x9
  char *v23; // x25
  unsigned int v24; // w8
  __int64 v25; // x22
  unsigned int v26; // w9
  size_t v27; // x2
  char *v28; // x22
  int v29; // [xsp+0h] [xbp-100h]
  int v30; // [xsp+4h] [xbp-FCh]
  char *v33; // [xsp+18h] [xbp-E8h]
  unsigned int v34; // [xsp+20h] [xbp-E0h]
  unsigned int v35; // [xsp+24h] [xbp-DCh] BYREF
  _DWORD v36[34]; // [xsp+28h] [xbp-D8h] BYREF

  v30 = table_tags[a3];
  lookup_count = _hb_ot_layout_table_get_lookup_count(a2, v30);
  v11 = a1 + 272LL * a3;
  v12 = lookup_count;
  v13 = 0;
  v14 = (v11 + 328);
  v15 = (v11 + 320);
  v16 = (v11 + 324);
  v33 = (v11 + 336);
  do
  {
    v34 = v13;
    v35 = 32;
    result = _hb_ot_layout_feature_get_lookups(a2, v30, a4, v13, &v35, v36);
    v18 = v33;
    v20 = v34;
    v19 = v35;
    if ( !v35 )
      break;
    v21 = 0;
    do
    {
      if ( v36[v21] < v12 )
      {
        v23 = *v14;
        if ( *v14 )
        {
          v24 = *v16;
        }
        else
        {
          v24 = 32;
          v23 = v18;
          *v14 = v18;
          *v16 = 32;
        }
        v25 = *v15;
        if ( v25 >= v24 )
        {
          v26 = v24 + (v24 >> 1) + 8;
          if ( v23 == v18 )
          {
            v29 = v24 + (v24 >> 1) + 8;
            result = __calloc(v26, 8u);
            if ( !result )
              return result;
            v27 = 8 * v25;
            v28 = result;
            result = __memcpy(result, v23, v27);
            v23 = v28;
          }
          else
          {
            if ( v26 < v24 || v26 > 0x1FFFFFFE )
              return result;
            v29 = v24 + (v24 >> 1) + 8;
            result = __realloc(v23, 8LL * v26);
            v23 = result;
          }
          v20 = v34;
          v18 = v33;
          if ( !v23 )
            return result;
          *v14 = v23;
          *v16 = v29;
          LODWORD(v25) = *v15;
        }
        *v15 = v25 + 1;
        if ( !&v23[8 * v25] )
          return result;
        v22 = &v23[8 * v25];
        *(v22 + 1) = a5;
        *v22 = v36[v21];
        v22[2] = v22[2] & 0xFE | a6 & 1;
        v19 = v35;
      }
      ++v21;
    }
    while ( v21 < v19 );
    v13 = v19 + v20;
  }
  while ( v19 == 32 );
  return result;
}
// 105B258: using guessed type _DWORD table_tags[2];

//----- (0000000000463F70) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::collect_lookups(__int64 result, unsigned int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int *v4; // x22
  __int64 v6; // x20
  unsigned __int64 v7; // x21
  _QWORD *v8; // x23

  v3 = result + 272LL * a2;
  if ( *(v3 + 320) )
  {
    v4 = (v3 + 320);
    v6 = 0;
    v7 = 0;
    v8 = (result + 272LL * a2 + 328);
    do
    {
      result = _hb_set_add(a3, *(*v8 + v6));
      ++v7;
      v6 += 8;
    }
    while ( v7 < *v4 );
  }
  return result;
}

//----- (0000000000946F20) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::position(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  _QWORD v8[2]; // [xsp+0h] [xbp-10h] BYREF

  v4 = *(*(a3 + 96) + 128LL);
  v5 = *(v4 + 40);
  v6 = *(v4 + 64);
  v8[0] = v5;
  v8[1] = v6;
  return hb_ot_map_t::apply<GPOSProxy>(a1, v8, a2, a3, a4);
}

//----- (00000000009BA058) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::apply<GSUBProxy>(__int64 result, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  int v6; // w10
  unsigned int v7; // w8
  __int64 v10; // x22
  unsigned __int64 v12; // x26
  unsigned __int64 v13; // x28
  unsigned int *v14; // x25
  __int64 v15; // x27
  unsigned __int8 *v16; // x1
  __int64 v17; // x26
  __int64 v18; // x8
  unsigned __int64 v19; // x10
  unsigned __int8 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int8 *v22; // x8
  __int64 (__fastcall **v23)(__int64, __int64, __int64); // x25
  __int64 v24; // t1
  unsigned __int64 v26; // [xsp+8h] [xbp-138h]
  int v27; // [xsp+10h] [xbp-130h] BYREF
  __int64 v28; // [xsp+18h] [xbp-128h]
  __int64 v29; // [xsp+20h] [xbp-120h]
  __int64 v30; // [xsp+28h] [xbp-118h]
  int v31; // [xsp+30h] [xbp-110h]
  int v32; // [xsp+34h] [xbp-10Ch]
  char v33; // [xsp+38h] [xbp-108h]
  __int64 (__fastcall *v34)(__int64, unsigned int); // [xsp+40h] [xbp-100h]
  __int64 v35; // [xsp+48h] [xbp-F8h]
  __int64 v36; // [xsp+50h] [xbp-F0h]
  bool v37; // [xsp+58h] [xbp-E8h]
  __int128 v38; // [xsp+60h] [xbp-E0h]
  __int128 v39; // [xsp+70h] [xbp-D0h]
  __int128 v40; // [xsp+80h] [xbp-C0h]
  __int128 v41; // [xsp+90h] [xbp-B0h]
  __int128 v42; // [xsp+A0h] [xbp-A0h]
  __int128 v43; // [xsp+B0h] [xbp-90h]
  __int128 v44; // [xsp+C0h] [xbp-80h]
  __int128 v45; // [xsp+D0h] [xbp-70h]
  __int64 v46; // [xsp+E0h] [xbp-60h]

  v27 = 0;
  v5 = *(a4 + 96);
  v30 = a5;
  v28 = a4;
  v29 = v5;
  v6 = *(a5 + 112);
  v33 = 1;
  v34 = 0;
  v35 = 6;
  v31 = v6;
  v32 = 1;
  v36 = *(*(v5 + 128) + 24LL);
  v7 = *(v36 + 4);
  v38 = 0u;
  v39 = 0u;
  v42 = 0u;
  v43 = 0u;
  DWORD2(v39) = -1;
  DWORD2(v43) = -1;
  v41 = 0u;
  v45 = 0u;
  BYTE12(v39) = 0;
  v40 = 0u;
  BYTE12(v43) = 0;
  v44 = 0u;
  v46 = 0xFFFFFFFFLL;
  v37 = bswap32(v7) >> 16 != 0;
  v34 = OT::SubstLookup::apply_recurse_func;
  if ( *(result + 864) )
  {
    v10 = result;
    v12 = 0;
    LODWORD(v13) = 0;
    do
    {
      v14 = (*(v10 + 872) + 16 * v12);
      if ( v13 < *v14 )
      {
        v13 = v13;
        v15 = 8LL * v13;
        v26 = v12;
        do
        {
          v17 = *(*(v10 + 328) + v15);
          result = hb_buffer_t::message(a5, a4, "start lookup %d", v17);
          if ( (result & 1) != 0 )
          {
            LODWORD(v46) = v17;
            v18 = *(v10 + 328) + v15;
            v32 = *(v18 + 4);
            v33 = *(v18 + 2) & 1;
            v19 = *(*a2 + 9LL) | (*(*a2 + 8LL) << 8);
            v20 = (*a2 + v19);
            if ( !v19 )
              v20 = &OT::_NullPool;
            if ( (v20[1] | (*v20 << 8)) <= v17 )
            {
              v16 = &OT::_NullPool;
            }
            else
            {
              v21 = v20[2 * v17 + 3] | (v20[2 * v17 + 2] << 8);
              v22 = &v20[v21];
              if ( v21 )
                v16 = v22;
              else
                v16 = &OT::_NullPool;
            }
            apply_string<GSUBProxy>(&v27, v16, (a2[1] + 24 * v17));
            result = hb_buffer_t::message(a5, a4, "end lookup %d", v17);
          }
          ++v13;
          v15 += 8;
        }
        while ( v13 < *v14 );
        v12 = v26;
      }
      v24 = *(v14 + 1);
      v23 = (v14 + 2);
      if ( v24 )
      {
        hb_buffer_t::clear_output(a5);
        result = (*v23)(a3, a4, a5);
      }
      ++v12;
    }
    while ( v12 < *(v10 + 864) );
  }
  return result;
}

//----- (00000000009F6894) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::apply<GPOSProxy>(__int64 result, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  int v6; // w10
  unsigned int v7; // w8
  __int64 v8; // x19
  __int64 v9; // x22
  __int64 v10; // x23
  _QWORD *v11; // x28
  __int64 v12; // x20
  unsigned __int64 v13; // x25
  unsigned int *v14; // x20
  __int64 v15; // x26
  __int64 v16; // x8
  int v17; // w9
  char v18; // w8
  unsigned __int64 v19; // x12
  unsigned __int8 *v20; // x10
  unsigned __int64 v21; // x11
  unsigned __int8 *v22; // x10
  unsigned __int8 *v23; // x24
  __int64 v24; // x20
  int v25; // w11
  unsigned int v26; // w10
  unsigned __int8 v27; // w8
  unsigned __int8 v28; // w9
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x19
  unsigned __int64 v31; // x22
  char *v32; // x23
  int v33; // w28
  unsigned __int8 *v34; // x8
  unsigned __int64 v35; // x8
  unsigned __int16 *v36; // x0
  __int64 v38; // [xsp+8h] [xbp-2A8h]
  __int64 v40; // [xsp+30h] [xbp-280h]
  _QWORD *v43; // [xsp+48h] [xbp-268h]
  __int64 v44; // [xsp+50h] [xbp-260h]
  int v45; // [xsp+58h] [xbp-258h] BYREF
  __int64 v46; // [xsp+60h] [xbp-250h]
  __int64 v47; // [xsp+68h] [xbp-248h]
  __int64 v48; // [xsp+70h] [xbp-240h]
  int v49; // [xsp+78h] [xbp-238h]
  int v50; // [xsp+7Ch] [xbp-234h]
  char v51; // [xsp+80h] [xbp-230h]
  __int64 (__fastcall *v52)(__int64, unsigned int); // [xsp+88h] [xbp-228h]
  __int64 v53; // [xsp+90h] [xbp-220h]
  __int64 v54; // [xsp+98h] [xbp-218h]
  bool v55; // [xsp+A0h] [xbp-210h]
  __int128 v56; // [xsp+A8h] [xbp-208h]
  __int128 v57; // [xsp+B8h] [xbp-1F8h]
  __int128 v58; // [xsp+C8h] [xbp-1E8h]
  __int128 v59; // [xsp+D8h] [xbp-1D8h]
  __int128 v60; // [xsp+E8h] [xbp-1C8h]
  __int128 v61; // [xsp+F8h] [xbp-1B8h]
  __int64 v62; // [xsp+108h] [xbp-1A8h]
  __int64 v63; // [xsp+110h] [xbp-1A0h]
  __int128 v64; // [xsp+118h] [xbp-198h]
  __int64 v65; // [xsp+128h] [xbp-188h]
  unsigned int *v66; // [xsp+130h] [xbp-180h] BYREF
  int v67; // [xsp+138h] [xbp-178h]
  __int128 v68; // [xsp+140h] [xbp-170h] BYREF
  _BYTE v69[256]; // [xsp+150h] [xbp-160h] BYREF

  v45 = 1;
  v5 = *(a4 + 96);
  v48 = a5;
  v46 = a4;
  v47 = v5;
  v6 = *(a5 + 112);
  v51 = 1;
  v52 = 0;
  v53 = 6;
  v49 = v6;
  v50 = 1;
  v54 = *(*(v5 + 128) + 24LL);
  v7 = *(v54 + 4);
  v59 = 0u;
  v57 = 0u;
  v56 = 0u;
  DWORD2(v57) = -1;
  BYTE12(v57) = 0;
  v58 = 0u;
  v64 = 0u;
  v61 = 0u;
  v60 = 0u;
  DWORD2(v61) = -1;
  BYTE12(v61) = 0;
  v62 = 0;
  v63 = 0;
  v65 = 0xFFFFFFFFLL;
  v55 = bswap32(v7) >> 16 != 0;
  v52 = OT::PosLookup::apply_recurse_func;
  if ( !*(result + 944) )
    return result;
  v8 = a5;
  v9 = a4;
  v10 = result;
  v11 = a2;
  v12 = 0;
  LODWORD(v13) = 0;
  v40 = result;
  while ( 2 )
  {
    v44 = *(v10 + 952) + 16 * v12;
    if ( v13 >= *v44 )
      goto LABEL_37;
    v38 = v12;
    v14 = (*(v10 + 952) + 16 * v12);
    v13 = v13;
    do
    {
      v15 = *(*(v10 + 600) + 8 * v13);
      result = hb_buffer_t::message(v8, v9, "start lookup %d", v15);
      if ( (result & 1) != 0 )
      {
        LODWORD(v65) = v15;
        v16 = *(v10 + 600) + 8 * v13;
        v17 = *(v16 + 4);
        v50 = v17;
        v18 = *(v16 + 2) & 1;
        v51 = v18;
        v19 = *(*v11 + 9LL) | (*(*v11 + 8LL) << 8);
        v20 = (*v11 + v19);
        if ( !v19 )
          v20 = &OT::_NullPool;
        if ( (v20[1] | (*v20 << 8)) <= v15 )
        {
          v23 = &OT::_NullPool;
          if ( v17 )
            goto LABEL_17;
        }
        else
        {
          v21 = v20[2 * v15 + 3] | (v20[2 * v15 + 2] << 8);
          v22 = &v20[v21];
          if ( v21 )
            v23 = v22;
          else
            v23 = &OT::_NullPool;
          if ( v17 )
          {
LABEL_17:
            v24 = v48;
            if ( *(v48 + 152) )
            {
              v25 = v23[3];
              v43 = (v11[1] + 24 * v15);
              v26 = v25 & 0xFFFF00FF | (v23[2] << 8);
              if ( (v25 & 0x10) != 0 )
                v26 = _byteswap_ushort(*(v23 + 1)) | (_byteswap_ushort(*&v23[2 * (v23[5] | (v23[4] << 8)) + 6]) << 16);
              HIDWORD(v53) = v26;
              *(&v56 + 1) = &v45;
              v58 = 0u;
              *&v59 = 0;
              DWORD2(v57) = v17;
              LODWORD(v57) = v26;
              *(&v60 + 1) = &v45;
              if ( v45 == 1 )
                v18 = 1;
              BYTE5(v57) = v18;
              BYTE4(v57) = v45 == 1;
              v62 = 0;
              v63 = 0;
              *&v64 = 0;
              WORD2(v61) = 257;
              memset(v69, 0, sizeof(v69));
              v68 = 0u;
              v66 = &v68;
              LODWORD(v61) = v26;
              DWORD2(v61) = -1;
              v67 = 0;
              v27 = v23[5];
              v28 = v23[4];
              v29 = v27 | (v28 << 8);
              if ( v29 )
              {
                v30 = 0;
                v31 = v29 - 1;
                v32 = (v23 + 6);
                v33 = v23[1] | (*v23 << 8);
                while ( 1 )
                {
                  v34 = ((v27 | (v28 << 8)) <= v30 ? &OT::_NullPool : v32);
                  v35 = v34[1] | (*v34 << 8);
                  v36 = v35 ? &v23[v35] : &OT::_NullPool;
                  OT::PosLookupSubTable::dispatch<hb_get_subtables_context_t>(v36, &v66, v33);
                  if ( v31 == v30 )
                    break;
                  v28 = v23[4];
                  v27 = v23[5];
                  ++v30;
                  v32 += 2;
                }
              }
              *(v24 + 148) = 0;
              apply_forward(&v45, v43, &v68);
              if ( *(&v68 + 1) != v69 )
                __free(*(&v68 + 1));
              v9 = a4;
              v8 = a5;
              v11 = a2;
              v10 = v40;
            }
          }
        }
        result = hb_buffer_t::message(v8, v9, "end lookup %d", v15);
        v14 = v44;
      }
      ++v13;
    }
    while ( v13 < *v14 );
    v12 = v38;
LABEL_37:
    if ( *(v44 + 8) )
    {
      hb_buffer_t::clear_output(v8);
      result = (*(v44 + 8))(a3, v9, v8);
    }
    if ( ++v12 < *(v10 + 944) )
      continue;
    return result;
  }
}
