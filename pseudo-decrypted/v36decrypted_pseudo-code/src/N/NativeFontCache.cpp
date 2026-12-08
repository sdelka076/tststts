//
// Group: NativeFontCache
// Total functions: 1
//

//----- (0000000000A101D8) ----------------------------------------------------
__int64 __fastcall NativeFontCache::findOrAdd(__int64 a1, signed int a2, __int64 a3, _QWORD *a4, _DWORD *a5, float a6)
{
  unsigned int v6; // w22
  FTC_FaceID *v7; // x19
  int v10; // w21
  float v11; // s1
  unsigned int v12; // w8
  unsigned int v13; // w8
  int v14; // w25
  unsigned int v15; // w8
  unsigned int v16; // w8
  int v17; // w27
  unsigned int v18; // w8
  unsigned int v19; // w8
  int v20; // w26
  unsigned int v21; // w8
  unsigned int v22; // w8
  char style; // w0
  unsigned int v24; // w20
  unsigned int v25; // w27
  std::mutex *v26; // x25
  unsigned int v27; // w28
  unsigned int v28; // w26
  unsigned int v29; // w21
  __int64 v30; // x27
  __int64 v31; // x28
  __int64 v32; // x22
  unsigned int v33; // w8
  bool v34; // zf
  __int64 v35; // x8
  unsigned int v36; // w8
  signed int v37; // w8
  unsigned int v38; // w8
  signed int v39; // w8
  __int16 v40; // w27
  __int16 v41; // w26
  __int16 v42; // w23
  _DWORD *v43; // x0
  _WORD *v44; // x20
  __int64 v45; // x8
  __int64 v46; // x0
  int v47; // w8
  int *v48; // x8
  unsigned int v49; // w27
  float v50; // s2
  float v51; // s3
  float v52; // s1
  float v53; // s2
  float v54; // s16
  __int16 v55; // w10
  unsigned int v56; // w26
  int v57; // w22
  int v58; // w28
  FTC_FaceID *v59; // x0
  int v60; // w25
  int v61; // w19
  int v62; // w24
  int v63; // w20
  int v64; // w22
  unsigned int v65; // w24
  int v66; // w8
  int v67; // w8
  int v68; // w9
  __int64 v69; // x8
  __int16 v70; // w8
  __int16 v72; // [xsp+18h] [xbp-138h]
  __int16 v73; // [xsp+1Ch] [xbp-134h]
  int v74; // [xsp+20h] [xbp-130h]
  __int16 v75; // [xsp+24h] [xbp-12Ch]
  __int16 v76; // [xsp+28h] [xbp-128h]
  __int16 v77; // [xsp+2Ch] [xbp-124h]
  __int16 v78; // [xsp+30h] [xbp-120h]
  __int16 v79; // [xsp+34h] [xbp-11Ch]
  __int16 v80; // [xsp+38h] [xbp-118h]
  int v81; // [xsp+3Ch] [xbp-114h]
  unsigned int v82; // [xsp+40h] [xbp-110h]
  unsigned int v83; // [xsp+44h] [xbp-10Ch]
  __int64 v84; // [xsp+48h] [xbp-108h]
  std::mutex *v85; // [xsp+50h] [xbp-100h]
  __int64 **v86; // [xsp+58h] [xbp-F8h]
  unsigned int v87; // [xsp+64h] [xbp-ECh]
  __int16 v90; // [xsp+7Ch] [xbp-D4h]
  __int16 v91; // [xsp+80h] [xbp-D0h]
  __int16 v92; // [xsp+84h] [xbp-CCh]
  __int16 v93; // [xsp+88h] [xbp-C8h]
  unsigned int v94; // [xsp+8Ch] [xbp-C4h]
  unsigned int v95; // [xsp+90h] [xbp-C0h]
  unsigned int v96; // [xsp+94h] [xbp-BCh]
  FTC_ScalerRec_ *v97; // [xsp+98h] [xbp-B8h] BYREF
  FTC_FaceID *v98; // [xsp+A0h] [xbp-B0h]
  __int16 v99; // [xsp+A8h] [xbp-A8h]
  __int16 v100; // [xsp+AAh] [xbp-A6h]
  __int16 v101; // [xsp+ACh] [xbp-A4h]
  __int16 v102; // [xsp+AEh] [xbp-A2h]
  __int16 v103; // [xsp+B0h] [xbp-A0h]
  __int16 v104; // [xsp+B2h] [xbp-9Eh]
  __int16 v105; // [xsp+B4h] [xbp-9Ch]
  __int16 v106; // [xsp+B6h] [xbp-9Ah]
  __int16 v107; // [xsp+B8h] [xbp-98h]
  __int16 v108; // [xsp+BAh] [xbp-96h]
  __int16 v109; // [xsp+BCh] [xbp-94h]
  __int16 v110; // [xsp+BEh] [xbp-92h]
  __int16 v111; // [xsp+C0h] [xbp-90h]
  __int16 v112; // [xsp+C2h] [xbp-8Eh]
  __int16 v113; // [xsp+C4h] [xbp-8Ch]
  __int16 v114; // [xsp+C6h] [xbp-8Ah]
  _BYTE v115[4]; // [xsp+C8h] [xbp-88h] BYREF
  float v116; // [xsp+CCh] [xbp-84h]
  float v117; // [xsp+D0h] [xbp-80h]
  float v118; // [xsp+D4h] [xbp-7Ch]
  float v119; // [xsp+D8h] [xbp-78h]
  float v120; // [xsp+DCh] [xbp-74h]
  float v121; // [xsp+E0h] [xbp-70h]

  v6 = a5[23];
  v7 = a3;
  v10 = 0;
  v11 = v6;
  if ( v6 )
  {
    v12 = a5[19];
    if ( v12 )
    {
      v13 = vcvtps_u32_f32((v12 * a6) / v11);
      if ( v13 )
        v10 = v13;
      else
        v10 = 1;
    }
  }
  v14 = 0;
  if ( v6 )
  {
    v15 = a5[20];
    if ( v15 )
    {
      v16 = vcvtps_u32_f32((v15 * a6) / v11);
      if ( v16 )
        v14 = v16;
      else
        v14 = 1;
    }
  }
  v17 = 0;
  if ( v6 )
  {
    v18 = a5[21];
    if ( v18 )
    {
      v19 = vcvtps_u32_f32((v18 * a6) / v11);
      if ( v19 )
        v17 = v19;
      else
        v17 = 1;
    }
  }
  v20 = 0;
  if ( v6 )
  {
    v21 = a5[22];
    if ( v21 )
    {
      v22 = vcvtps_u32_f32((v21 * a6) / v11);
      if ( v22 )
        v20 = v22;
      else
        v20 = 1;
    }
  }
  style = _nti_font_get_style(a3);
  if ( style < 0 )
    v24 = 0;
  else
    v24 = v17;
  if ( style < 0 )
    v25 = 0;
  else
    v25 = v14;
  v26 = (a1 + 40);
  if ( style < 0 )
    v27 = 0;
  else
    v27 = v20;
  if ( style < 0 )
    v28 = 0;
  else
    v28 = v10;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 40));
  v95 = v25;
  v96 = v24;
  v94 = v27;
  v29 = v28 & 0xF | (v6 << 16) | (16 * (v25 & 0xF)) | ((v24 & 0xF) << 8) & 0xFFF | ((v27 & 0xF) << 12);
  _nti_font_copy(v7);
  v30 = a1 + 88;
  v31 = *(a1 + 88);
  v87 = v28;
  if ( v31 )
  {
    v32 = a1 + 88;
    do
    {
      v36 = *(v31 + 36);
      if ( v36 == v29 )
      {
        v37 = *(v31 + 32);
        if ( v37 == a2 )
          v33 = _nti_compare_font(*(v31 + 40), v7) >> 31;
        else
          v33 = v37 < a2;
      }
      else
      {
        v33 = v36 < v29;
      }
      v34 = v33 == 0;
      if ( v33 )
        v35 = 8;
      else
        v35 = 0;
      if ( v34 )
        v32 = v31;
      v31 = *(v31 + v35);
    }
    while ( v31 );
    v26 = (a1 + 40);
    if ( v32 != v30 )
    {
      v38 = *(v32 + 36);
      if ( v29 == v38 )
      {
        v39 = *(v32 + 32);
        if ( v39 == a2 )
        {
          if ( (_nti_compare_font(v7, *(v32 + 40)) & 0x80000000) == 0 )
          {
LABEL_51:
            v40 = *(v32 + 58);
            v41 = *(v32 + 62);
            v42 = *(v32 + 68);
            v79 = *(v32 + 48);
            v43 = a5;
            v44 = a4;
            v80 = *(v32 + 50);
            v77 = *(v32 + 52);
            v78 = *(v32 + 54);
            v73 = *(v32 + 56);
            v76 = *(v32 + 60);
            v75 = *(v32 + 64);
            LOWORD(v74) = *(v32 + 66);
            v72 = *(v32 + 70);
            v93 = *(v32 + 72);
            v92 = *(v32 + 74);
            v91 = *(v32 + 76);
            v90 = *(v32 + 78);
            goto LABEL_69;
          }
        }
        else if ( v39 <= a2 )
        {
          goto LABEL_51;
        }
      }
      else if ( v29 >= v38 )
      {
        goto LABEL_51;
      }
    }
  }
  v85 = v26;
  v86 = (a1 + 80);
  if ( !_nti_cache_insert_glyph(*(a1 + 104), v7, a2, v115, v28, v95 + 1, v24 + 1, v94, 0.0, 0.0) )
  {
    std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
      v86,
      *(a1 + 88));
    v45 = *(a1 + 104);
    *(a1 + 88) = 0;
    *(a1 + 96) = 0;
    *(a1 + 80) = v30;
    __memset(*(v45 + 8), 0, 4 * *v45 * *(a1 + 124));
    v46 = *(a1 + 104);
    v47 = *(v46 + 4);
    *(v46 + 32) = 0;
    *(v46 + 24) = 0;
    *(a1 + 120) = 0;
    *(a1 + 116) = v47;
    ++NativeFont::s_cacheSerial;
    if ( !_nti_cache_insert_glyph(v46, v7, a2, v115, v28, v95 + 1, v24 + 1, v94, 0.0, 0.0) )
    {
      *a4 = 0;
      a4[1] = 0;
      *(a4 + 14) = 0;
      goto LABEL_73;
    }
  }
  v48 = *(a1 + 104);
  v83 = vcvtms_s32_f32(v121);
  v49 = vcvtms_s32_f32(v120);
  v50 = 1.0 / *v48;
  v51 = 1.0 / v48[1];
  v52 = (((v116 + v118) * 65535.0) + -65535.0) * v50;
  v53 = 65535.0 * v50;
  v54 = v28;
  v93 = v49 + v94;
  v55 = v83 + v28;
  v56 = v49 + vcvtms_s32_f32(v118) - 1;
  v91 = v56 - v95;
  v92 = v55;
  v57 = v52;
  v82 = v83 + vcvtms_s32_f32(v119) - 1;
  v90 = v82 - v24;
  v58 = ((((v117 + v119) * 65535.0) + -65535.0) * v51);
  v59 = v7;
  LODWORD(v48) = a2;
  v84 = a1;
  v60 = (v116 * v53);
  v61 = (v117 * (65535.0 * v51));
  v62 = ((v116 + v94) * v53);
  v81 = ((v117 + v54) * (65535.0 * v51));
  v63 = (((-1.0 - v24) + (v117 + v119)) * (65535.0 * v51));
  v97 = __PAIR64__(v29, v48);
  v73 = v49;
  v74 = (((-1.0 - v95) + (v116 + v118)) * v53);
  v103 = v49;
  v98 = _nti_font_copy(v59);
  v77 = v61;
  v78 = v58;
  v101 = v61;
  v111 = v49 + v94;
  v7 = v98;
  v40 = v83;
  v75 = v62;
  v76 = v56;
  v112 = v92;
  v105 = v56;
  v41 = v82;
  v108 = v74;
  v42 = v81;
  v113 = v91;
  v102 = v58;
  v79 = v60;
  v80 = v57;
  v99 = v60;
  v100 = v57;
  v104 = v83;
  v106 = v82;
  v107 = v62;
  v109 = v81;
  v72 = v63;
  v110 = v63;
  v114 = v82 - v96;
  std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::__emplace_unique_key_args<NativeFontCache::CacheKey,std::pair<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>(
    v86,
    &v97,
    &v97);
  _nti_free_font(v98);
  v64 = v117;
  v65 = v119;
  if ( NativeFont::filterCallBack && (_nti_font_get_style(v7) & 0x80) == 0 )
    NativeFont::filterCallBack(
      v116,
      v64,
      v118,
      v65,
      **(v84 + 104),
      *(*(v84 + 104) + 4LL),
      *(*(v84 + 104) + 8LL),
      v87,
      v95,
      v96,
      v94);
  v26 = v85;
  if ( *(v84 + 116) >= v64 )
  {
    v66 = v64 - 1;
    if ( v64 < 1 )
      v66 = 0;
    *(v84 + 116) = v66;
  }
  v67 = *(v84 + 120);
  v43 = a5;
  v44 = a4;
  v68 = v64 + v65 + 1;
  if ( v68 > v67 )
  {
    v69 = *(v84 + 104);
    *(v84 + 120) = v68;
    v67 = *(v69 + 4);
    if ( v68 <= v67 )
      v67 = v64 + v65 + 1;
    *(v84 + 120) = v67;
  }
  if ( v67 > *(v84 + 124) )
    *(v84 + 124) = v67;
  *(v84 + 112) = 1;
LABEL_69:
  if ( ((*(*v43 + 72LL))(v43) & 1) != 0 )
  {
    v44[5] = v40;
    v44[7] = v41;
    v44[4] = v73;
    v44[6] = v76;
    *v44 = v79;
    v44[2] = v80;
    v44[1] = v77;
    v70 = v78;
  }
  else
  {
    v44[1] = v42;
    v44[4] = v93;
    v44[5] = v92;
    v44[6] = v91;
    v44[7] = v90;
    *v44 = v75;
    v44[2] = v74;
    v70 = v72;
  }
  v44[3] = v70;
LABEL_73:
  _nti_free_font(v7);
  return ___ZNSt6__ndk15mutex6unlockEv(v26);
}
// 11F69B8: invalid function type '?' has been ignored
// E1B69C: using guessed type int NativeFont::s_cacheSerial;
// 11F69B8: using guessed type __int64 (__fastcall *NativeFont::filterCallBack)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD);
