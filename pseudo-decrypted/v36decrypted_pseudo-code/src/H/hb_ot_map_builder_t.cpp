//
// Group: hb_ot_map_builder_t
// Total functions: 4
//

//----- (0000000000364D1C) ----------------------------------------------------
_DWORD *__fastcall hb_ot_map_builder_t::add_pause(_DWORD *result, unsigned int a2, __int64 a3)
{
  char *v3; // x8
  char *v4; // x21
  _DWORD *v6; // x19
  __int64 v7; // x22
  _QWORD *v8; // x23
  unsigned int v9; // w8
  char *v10; // x9
  char *v11; // x25
  __int64 v12; // x27
  _DWORD *v13; // x24
  unsigned int v14; // w26
  size_t v15; // x2
  __int64 v16; // x27
  char *v17; // x22

  v3 = &result[36 * a2];
  v4 = *(v3 + 125);
  v6 = result;
  v7 = a2;
  v8 = v3 + 1000;
  if ( v4 )
  {
    v9 = result[36 * a2 + 249];
  }
  else
  {
    v10 = &result[36 * a2];
    v9 = 8;
    v4 = v10 + 1008;
    *v8 = v10 + 1008;
    *(v10 + 249) = 8;
  }
  v11 = &result[36 * a2];
  v12 = *(v11 + 248);
  v13 = v11 + 992;
  if ( v12 >= v9 )
  {
    v14 = v9 + (v9 >> 1) + 8;
    if ( v4 == &result[36 * a2 + 252] )
    {
      result = __calloc(v14, 0x10u);
      if ( !result )
        goto LABEL_7;
      v15 = 16 * v12;
      v16 = v7;
      v17 = result;
      result = __memcpy(result, v4, v15);
      v4 = v17;
      v7 = v16;
    }
    else
    {
      if ( v14 < v9 )
        goto LABEL_7;
      if ( v14 > 0xFFFFFFE )
        goto LABEL_7;
      result = __realloc(v4, 16LL * v14);
      v4 = result;
      if ( !result )
        goto LABEL_7;
    }
    *v8 = v4;
    *(v11 + 249) = v14;
    LODWORD(v12) = *v13;
  }
  *v13 = v12 + 1;
  if ( &v4[16 * v12] )
  {
    *&v4[16 * v12] = v6[v7 + 17];
    *&v4[16 * v12 + 8] = a3;
  }
LABEL_7:
  ++v6[v7 + 17];
  return result;
}
// 364E64: conditional instruction was optimized away because x21.8!=0

//----- (0000000000614BE8) ----------------------------------------------------
// Alternative name is '_ZN19hb_ot_map_builder_tC1EP9hb_face_tPK23hb_segment_properties_t'
__int64 __fastcall hb_ot_map_builder_t::hb_ot_map_builder_t(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int128 v6; // q1
  unsigned int v7; // w20
  bool v8; // zf
  __int64 v9; // x0
  unsigned int v10; // w2
  char v11; // w8
  __int64 v12; // x0
  unsigned int v13; // w2
  char v14; // w8
  __int64 v16; // [xsp+0h] [xbp-30h] BYREF
  int v17; // [xsp+8h] [xbp-28h]

  __memset(a1, 0, 0x500u);
  *a1 = a2;
  v6 = a3[1];
  *(a1 + 1) = *a3;
  *(a1 + 3) = v6;
  v17 = 0;
  v16 = 0;
  _hb_ot_tags_from_script(*(a1 + 3), &v16, &v16 + 1);
  v7 = _hb_ot_tag_from_language(a1[2]);
  v8 = _hb_ot_layout_table_choose_script(*a1, 1196643650, &v16, a1 + 13, a1 + 10) == 0;
  v9 = *a1;
  v10 = *(a1 + 13);
  v11 = !v8;
  *(a1 + 48) = v11;
  _hb_ot_layout_script_find_language(v9, 1196643650, v10, v7, a1 + 15);
  v8 = _hb_ot_layout_table_choose_script(*a1, 1196445523, &v16, a1 + 14, a1 + 11) == 0;
  v12 = *a1;
  v13 = *(a1 + 14);
  v14 = !v8;
  *(a1 + 49) = v14;
  return _hb_ot_layout_script_find_language(v12, 1196445523, v13, v7, a1 + 16);
}

//----- (00000000008C6D4C) ----------------------------------------------------
char *__fastcall hb_ot_map_builder_t::add_feature(char *result, int a2, int a3, int a4)
{
  char *v4; // x23
  char *v7; // x20
  unsigned int v9; // w8
  __int64 v10; // x25
  char *v11; // x9
  char *v12; // x9
  unsigned int v13; // w24
  size_t v14; // x2
  unsigned int v15; // w25
  char *v16; // x24

  v4 = *(result + 11);
  v7 = result;
  if ( v4 )
  {
    v9 = *(result + 21);
  }
  else
  {
    v4 = result + 96;
    v9 = 32;
    *(result + 11) = result + 96;
    *(result + 21) = 32;
  }
  v10 = *(result + 20);
  if ( v10 >= v9 )
  {
    v13 = v9 + (v9 >> 1) + 8;
    if ( v4 == result + 96 )
    {
      result = __calloc(v13, 0x1Cu);
      if ( !result )
        return result;
      v14 = 28 * v10;
      v15 = v13;
      v16 = result;
      result = __memcpy(result, v4, v14);
      v4 = v16;
      v13 = v15;
    }
    else
    {
      if ( v13 < v9 )
        return result;
      if ( v13 > 0x9249248 )
        return result;
      result = __realloc(v4, 28LL * v13);
      v4 = result;
      if ( !result )
        return result;
    }
    LODWORD(v10) = *(v7 + 20);
    *(v7 + 11) = v4;
    *(v7 + 21) = v13;
  }
  *(v7 + 20) = v10 + 1;
  if ( a2 )
  {
    v11 = &v4[28 * v10];
    if ( v11 )
    {
      *v11 = a2;
      v12 = &v4[28 * v10];
      *(v12 + 1) = v10 + 1;
      *(v12 + 2) = a3;
      *(v12 + 3) = a4;
      *(v12 + 4) = (a4 << 31 >> 31) & a3;
      *(v12 + 5) = *(v7 + 17);
      *(v12 + 6) = *(v7 + 18);
    }
  }
  return result;
}
// 8C6E78: conditional instruction was optimized away because x23.8!=0

//----- (000000000097737C) ----------------------------------------------------
void __fastcall hb_ot_map_builder_t::compile(__int64 a1, __int64 a2)
{
  size_t v4; // x1
  unsigned __int64 v5; // x8
  __int64 v6; // x10
  unsigned int v7; // w9
  unsigned __int64 v8; // x11
  __int128 v9; // q1
  _OWORD *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x12
  __int64 v13; // x14
  unsigned int *v14; // x14
  int v15; // w15
  int v16; // t1
  unsigned int v17; // w15
  __int64 v18; // x16
  unsigned int v19; // w17
  __int64 v20; // x0
  __int64 v21; // x13
  __int64 v22; // x8
  unsigned int v23; // w12
  unsigned int v24; // w15
  unsigned int v25; // w8
  unsigned int v26; // w9
  __int64 v27; // x24
  unsigned __int64 v28; // x25
  int v29; // w21
  int v30; // w11
  unsigned int v31; // w10
  char v32; // w12
  char *v33; // x9
  __int64 v34; // x26
  __int64 v35; // x23
  unsigned int v36; // w9
  unsigned int v37; // w10
  int v38; // w28
  int v39; // w4
  int feature; // w0
  int v41; // w4
  char v42; // w16
  char *v43; // x22
  unsigned int v44; // w8
  int v45; // w8
  int v46; // w22
  __int64 v47; // x27
  char *v48; // x10
  char *v49; // x8
  _BYTE *v50; // x8
  int v51; // t1
  int *v52; // x13
  unsigned int v53; // w9
  char *v54; // x0
  size_t v55; // x2
  char *v56; // x27
  __int64 v57; // x25
  __int64 v58; // x21
  __int64 v59; // x8
  __int64 v60; // x9
  unsigned int *v61; // x24
  __int64 *v62; // x26
  __int64 v63; // x10
  int v64; // w22
  unsigned int v65; // w28
  unsigned int v66; // w11
  unsigned int v67; // w3
  unsigned int v68; // w23
  unsigned int v69; // w8
  __int64 v70; // x27
  unsigned __int64 i; // x28
  __int64 v72; // x9
  __int64 v73; // x10
  unsigned int v74; // w8
  __int64 v75; // x9
  __int64 v76; // x10
  __int64 v77; // x10
  __int64 v78; // x11
  __int64 v79; // x12
  _DWORD *v80; // x23
  unsigned int v81; // w8
  __int64 v82; // x27
  unsigned int v83; // w9
  _DWORD *v84; // x0
  size_t v85; // x2
  _DWORD *v86; // x27
  int v87; // [xsp+4h] [xbp-BCh]
  __int64 v88; // [xsp+8h] [xbp-B8h]
  _DWORD *v89; // [xsp+10h] [xbp-B0h]
  int *v90; // [xsp+18h] [xbp-A8h]
  int v91; // [xsp+20h] [xbp-A0h]
  void **v92; // [xsp+20h] [xbp-A0h]
  char v93; // [xsp+28h] [xbp-98h]
  _DWORD *v94; // [xsp+28h] [xbp-98h]
  char *v95; // [xsp+30h] [xbp-90h]
  _QWORD *v96; // [xsp+30h] [xbp-90h]
  unsigned int v97; // [xsp+38h] [xbp-88h]
  unsigned int *v98; // [xsp+38h] [xbp-88h]
  unsigned int v99; // [xsp+40h] [xbp-80h]
  _DWORD *v100; // [xsp+40h] [xbp-80h]
  unsigned int v101; // [xsp+48h] [xbp-78h]
  int v102; // [xsp+50h] [xbp-70h] BYREF
  int v103; // [xsp+54h] [xbp-6Ch] BYREF
  unsigned __int64 v104; // [xsp+58h] [xbp-68h]
  unsigned int v105; // [xsp+60h] [xbp-60h] BYREF
  unsigned int v106; // [xsp+64h] [xbp-5Ch] BYREF
  int v107; // [xsp+68h] [xbp-58h] BYREF
  int v108; // [xsp+6Ch] [xbp-54h] BYREF

  *(a2 + 12) = 1;
  v104 = 0;
  *a2 = *(a1 + 40);
  *(a2 + 8) = *(a1 + 48);
  _hb_ot_layout_language_get_required_feature(*a1, 1196643650, *(a1 + 52), *(a1 + 60), &v107, &v105);
  *(a2 + 4) = *(a1 + 44);
  *(a2 + 9) = *(a1 + 49);
  _hb_ot_layout_language_get_required_feature(*a1, 1196445523, *(a1 + 56), *(a1 + 64), &v108, &v106);
  v4 = *(a1 + 80);
  if ( v4 )
  {
    __qsort(*(a1 + 88), v4, 0x1Cu, hb_ot_map_builder_t::feature_info_t::cmp);
    LODWORD(v5) = *(a1 + 80);
    if ( v5 < 2 )
    {
      v7 = 0;
    }
    else
    {
      v6 = 0;
      v7 = 0;
      v8 = 1;
      do
      {
        v11 = *(a1 + 88);
        v12 = v11 + v6;
        if ( *(v11 + v6 + 28) == *(v11 + 28LL * v7) )
        {
          v13 = v11 + 28LL * v7;
          v16 = *(v13 + 12);
          v14 = (v13 + 12);
          v15 = v16;
          if ( (*(v12 + 40) & 1) != 0 )
          {
            v17 = v15 | 1;
            *v14 = v17;
            v20 = v11 + 28LL * v7;
            *(v20 + 8) = *(v11 + v6 + 36);
            *(v20 + 16) = *(v11 + v6 + 44);
          }
          else
          {
            v17 = v15 & 0xFFFFFFFE;
            v18 = v11 + 28LL * v7;
            *v14 = v17;
            v19 = *(v11 + v6 + 36);
            if ( *(v18 + 8) > v19 )
              v19 = *(v18 + 8);
            *(v18 + 8) = v19;
          }
          v21 = v11 + 28LL * v7;
          v22 = v11 + v6;
          *v14 = v17 | *(v12 + 40) & 2;
          v23 = *(v22 + 48);
          v24 = *(v21 + 24);
          if ( *(v21 + 20) < v23 )
            v23 = *(v21 + 20);
          *(v21 + 20) = v23;
          v25 = *(v22 + 52);
          if ( v24 < v25 )
            v25 = v24;
          *(v21 + 24) = v25;
        }
        else
        {
          v9 = *(v12 + 28);
          v10 = (v11 + 28LL * ++v7);
          *(v10 + 12) = *(v12 + 40);
          *v10 = v9;
        }
        v5 = *(a1 + 80);
        ++v8;
        v6 += 28;
      }
      while ( v8 < v5 );
    }
    v26 = v7 + 1;
    if ( v5 > v26 )
    {
      LODWORD(v5) = v26;
      *(a1 + 80) = v26;
    }
    if ( !v5 )
      goto LABEL_63;
    v95 = (a2 + 32);
    v97 = HIDWORD(v104);
    v27 = 0;
    v28 = 0;
    v29 = 1;
    v99 = v104;
    while ( 1 )
    {
      v34 = *(a1 + 88);
      v35 = v34 + v27;
      v36 = *(v34 + v27 + 8);
      if ( (*(v34 + v27 + 12) & 1) != 0 && v36 == 1 )
      {
        v37 = 0;
      }
      else
      {
        v37 = 32 - __clz(v36);
        if ( !v36 )
          v37 = 0;
        if ( v37 >= 8 )
          v37 = 8;
        if ( !v36 )
          goto LABEL_25;
      }
      v38 = v37 + v29;
      if ( v37 + v29 <= 0x20 )
        break;
LABEL_25:
      ++v28;
      v27 += 28;
      if ( v28 >= v5 )
      {
        v104 = __PAIR64__(v97, v99);
        if ( v5 )
          goto LABEL_62;
        goto LABEL_63;
      }
    }
    v39 = *(v34 + v27);
    if ( v105 == v39 )
      v99 = *(v34 + v27 + 20);
    feature = _hb_ot_layout_language_find_feature(*a1, 1196643650, *(a1 + 52), *(a1 + 60), v39, &v102);
    v41 = *(v34 + v27);
    if ( v106 == v41 )
      v97 = *(v34 + v27 + 24);
    if ( _hb_ot_layout_language_find_feature(*a1, 1196445523, *(a1 + 56), *(a1 + 64), v41, &v103) | feature )
    {
LABEL_40:
      v42 = 0;
      v43 = *(a2 + 24);
      if ( v43 )
      {
LABEL_41:
        v44 = *(a2 + 20);
LABEL_48:
        v47 = *(a2 + 16);
        if ( v47 >= v44 )
        {
          v53 = v44 + (v44 >> 1) + 8;
          if ( v43 == v95 )
          {
            v93 = v42;
            v91 = v44 + (v44 >> 1) + 8;
            v54 = __calloc(v53, 0x24u);
            if ( !v54 )
              goto LABEL_104;
            v55 = 36 * v47;
            v56 = v54;
            __memcpy(v54, v43, v55);
            v43 = v56;
          }
          else
          {
            if ( v53 < v44 || v53 > 0x71C71C6 )
            {
LABEL_104:
              v104 = __PAIR64__(v97, v99);
              if ( !*(a1 + 80) )
                goto LABEL_63;
LABEL_62:
              *(a1 + 80) = 0;
LABEL_63:
              hb_ot_map_builder_t::add_pause(a1, 0, 0);
              hb_ot_map_builder_t::add_pause(a1, 1u, 0);
              v57 = 0;
              v58 = 0;
              while ( 1 )
              {
                v100 = (a1 + 4 * v58 + 68);
                if ( *v100 )
                  break;
LABEL_64:
                ++v58;
                v57 += 4;
                if ( v58 == 2 )
                  return;
              }
              v59 = a2 + 272 * v58;
              v60 = a1 + 144 * v58;
              v61 = (v59 + 320);
              v62 = (v59 + 328);
              v63 = a2 + 80 * v58;
              v98 = (v60 + 992);
              v96 = (v60 + 1000);
              v92 = (v63 + 872);
              v94 = (v63 + 864);
              v64 = 0;
              v65 = 0;
              v66 = 0;
              v90 = (v63 + 868);
              v89 = (v63 + 880);
              while ( 2 )
              {
                v67 = *(&v107 + v58);
                v68 = v65;
                v101 = v66;
                if ( v67 != 0xFFFF && *(&v104 + v58) == v64 )
                  hb_ot_map_t::add_lookups(a2, *a1, v58, v67, 1, 1);
                v69 = *(a2 + 16);
                if ( v69 )
                {
                  v70 = 0;
                  for ( i = 0; i < v69; ++i )
                  {
                    v72 = *(a2 + 24);
                    v73 = v72 + v57 + v70;
                    if ( *(v73 + 12) == v64 )
                    {
                      hb_ot_map_t::add_lookups(
                        a2,
                        *a1,
                        v58,
                        *(v73 + 4),
                        *(v72 + v70 + 24),
                        (*(v72 + v70 + 32) & 2) != 0);
                      v69 = *(a2 + 16);
                    }
                    v70 += 36;
                  }
                }
                v65 = *v61;
                if ( *v61 > v68 )
                {
                  __qsort((*v62 + 8LL * v68), *v61 - v68, 8u, hb_ot_map_t::lookup_map_t::cmp);
                  v65 = *v61;
                  v74 = v68 + 1;
                  if ( v68 + 1 < *v61 )
                  {
                    v75 = 8LL * v68;
                    do
                    {
                      v77 = *v62;
                      v78 = *v62 + v75;
                      if ( *(v78 + 8) == *(*v62 + 8LL * v68) )
                      {
                        v76 = v77 + 8LL * v68;
                        *(v76 + 4) |= *(v78 + 12);
                        *(v76 + 2) &= *(v78 + 10) | 0xFE;
                      }
                      else
                      {
                        *(v77 + 8LL * ++v68) = *(v78 + 8);
                      }
                      v65 = *v61;
                      ++v74;
                      v75 += 8;
                    }
                    while ( v74 < *v61 );
                    v74 = v68 + 1;
                  }
                  if ( v65 > v74 )
                  {
                    v65 = v74;
                    *v61 = v74;
                  }
                }
                v66 = v101;
                if ( v101 < *v98 )
                {
                  v79 = v101;
                  if ( *(*v96 + 16LL * v101) == v64 )
                  {
                    v80 = *v92;
                    if ( *v92 )
                    {
                      v81 = *v90;
                    }
                    else
                    {
                      v80 = v89;
                      *v92 = v89;
                      v81 = 4;
                      *v90 = 4;
                    }
                    v82 = *v94;
                    if ( v82 < v81 )
                    {
LABEL_93:
                      *v94 = v82 + 1;
                      if ( &v80[4 * v82] )
                      {
                        v80[4 * v82] = v65;
                        *&v80[4 * v82 + 2] = *(*v96 + 16 * v79 + 8);
                      }
                      goto LABEL_67;
                    }
                    v83 = v81 + (v81 >> 1) + 8;
                    if ( v80 == v89 )
                    {
                      v88 = v101;
                      v87 = v81 + (v81 >> 1) + 8;
                      v84 = __calloc(v83, 0x10u);
                      v66 = v101;
                      if ( !v84 )
                        goto LABEL_67;
                      v85 = 16 * v82;
                      v86 = v84;
                      __memcpy(v84, v80, v85);
                      v80 = v86;
LABEL_101:
                      v66 = v101;
                      v79 = v88;
                      if ( v80 )
                      {
                        *v92 = v80;
                        *v90 = v87;
                        LODWORD(v82) = *v94;
                        goto LABEL_93;
                      }
                    }
                    else if ( v83 >= v81 && v83 <= 0xFFFFFFE )
                    {
                      v88 = v101;
                      v87 = v81 + (v81 >> 1) + 8;
                      v80 = __realloc(v80, 16LL * v83);
                      goto LABEL_101;
                    }
LABEL_67:
                    ++v66;
                  }
                }
                if ( ++v64 >= *v100 )
                  goto LABEL_64;
                continue;
              }
            }
            v93 = v42;
            v91 = v44 + (v44 >> 1) + 8;
            v43 = __realloc(v43, 36LL * v53);
          }
          v42 = v93;
          if ( !v43 )
            goto LABEL_104;
          LODWORD(v47) = *(a2 + 16);
          *(a2 + 24) = v43;
          *(a2 + 20) = v91;
        }
        v48 = &v43[36 * v47];
        *(a2 + 16) = v47 + 1;
        if ( !v48 )
          goto LABEL_104;
        v49 = &v43[36 * v47];
        *v48 = *(v34 + v27);
        v51 = v49[32];
        v50 = v49 + 32;
        *(v50 - 7) = v102;
        v52 = (v50 - 12);
        *(v50 - 6) = v103;
        *(v50 - 5) = *(v34 + v27 + 20);
        *(v50 - 4) = *(v34 + v27 + 24);
        v31 = (v51 & 0xFFFFFFFD | (2 * ((*(v35 + 12) >> 2) & 1))) ^ 2;
        *v50 = (v51 & 0xFD | (2 * ((*(v35 + 12) & 4) != 0))) ^ 2;
        if ( (*(v35 + 12) & 1) != 0 && *(v34 + v27 + 8) == 1 )
        {
          v32 = 0;
          *v52 = 0;
          v30 = 1;
        }
        else
        {
          *v52 = v29;
          v30 = (1 << v38) - (1 << v29);
          *(a2 + 12) |= (*(v34 + v27 + 16) << v29) & v30;
          LOBYTE(v31) = *v50;
          v32 = v29;
          v29 = v38;
        }
        v33 = &v43[36 * v47];
        *(v33 + 6) = v30;
        *(v33 + 7) = (1 << v32) & v30;
        *v50 = v31 & 0xFE | v42;
        goto LABEL_24;
      }
LABEL_47:
      v43 = (a2 + 32);
      v44 = 8;
      *(a2 + 20) = 8;
      *(a2 + 24) = v95;
      goto LABEL_48;
    }
    v45 = *(v35 + 12);
    if ( (v45 & 8) != 0 )
    {
      v46 = hb_ot_layout_table_find_feature(*a1, 1196643650, *(v34 + v27), &v102);
      if ( hb_ot_layout_table_find_feature(*a1, 1196445523, *(v34 + v27), &v103) | v46 )
        goto LABEL_40;
      v45 = *(v35 + 12);
    }
    if ( (v45 & 2) == 0 )
    {
LABEL_24:
      LODWORD(v5) = *(a1 + 80);
      goto LABEL_25;
    }
    v42 = 1;
    v43 = *(a2 + 24);
    if ( v43 )
      goto LABEL_41;
    goto LABEL_47;
  }
}
