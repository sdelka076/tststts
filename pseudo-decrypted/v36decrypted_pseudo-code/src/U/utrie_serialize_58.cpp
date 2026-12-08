//
// Group: utrie_serialize_58
// Total functions: 1
//

//----- (00000000008B17E0) ----------------------------------------------------
__int64 __fastcall _utrie_serialize_58(
        __int64 a1,
        int16x4_t *a2,
        int a3,
        __int64 (__fastcall *a4)(__int64 a1, unsigned int a2, unsigned int a3),
        char a5,
        int *a6)
{
  unsigned int v7; // w24
  __int64 v9; // x19
  __int64 v13; // x16
  __int64 (__fastcall *v14)(__int64, unsigned int, unsigned int); // x20
  int v15; // w8
  int v16; // w9
  signed int v17; // w9
  char v18; // w10
  int v19; // w10
  int16x4_t *v20; // x0
  __int64 v21; // x10
  __int64 v22; // x11
  int v23; // w10
  __int64 v24; // x14
  _DWORD *v25; // x10
  unsigned int v26; // w9
  unsigned int v27; // w8
  __int64 v28; // x8
  int32x4_t *v29; // x10
  int32x4_t v30; // q0
  int32x4_t v31; // q0
  int v32; // w20
  int v33; // w27
  signed int v34; // w24
  __int64 i; // x28
  __int64 v36; // x9
  __int64 v37; // x10
  int v38; // w0
  __int64 v39; // x9
  int v40; // w11
  int v41; // w10
  _OWORD *v42; // x12
  __int128 *v43; // x9
  __int128 v44; // q1
  __int128 v45; // q2
  __int128 v46; // q3
  __int128 v47; // q1
  __int128 v48; // q2
  __int128 v49; // q3
  int v50; // w11
  unsigned __int64 v51; // x10
  int32x4_t *v52; // x12
  int16x4_t *v53; // x13
  __int64 v54; // x14
  int32x4_t v55; // q0
  int32x4_t v56; // q1
  unsigned int v57; // t1
  __int64 v58; // x20
  int32x4_t v59; // q0
  int32x4_t *v60; // x13
  int16x4_t *v61; // x14
  __int64 v62; // x15
  int32x4_t v63; // q1
  int32x4_t v64; // q2
  unsigned int v65; // t1
  __int64 v66; // x9
  int32x4_t *v67; // x10
  __int64 v68; // x11
  int16x4_t *v69; // x9
  int32x4_t *v70; // x13
  int16x4_t *v71; // x14
  __int64 v72; // x15
  int32x4_t v73; // q0
  int32x4_t v74; // q1
  unsigned __int32 v75; // t1
  __int64 (__fastcall *v76)(__int64, unsigned int, unsigned int); // [xsp+10h] [xbp-F0h]
  __int64 v77; // [xsp+18h] [xbp-E8h]
  __int128 v78; // [xsp+20h] [xbp-E0h]
  __int128 v79; // [xsp+30h] [xbp-D0h]
  __int128 v80; // [xsp+40h] [xbp-C0h]
  __int128 v81; // [xsp+50h] [xbp-B0h]
  __int128 v82; // [xsp+60h] [xbp-A0h]
  __int128 v83; // [xsp+70h] [xbp-90h]
  __int128 v84; // [xsp+80h] [xbp-80h]
  __int128 v85; // [xsp+90h] [xbp-70h]

  _ReadStatusReg(TPIDR_EL0);
  if ( !a6 || *a6 > 0 )
    return 0;
  v9 = a1;
  if ( !a1 || a3 < 0 || !a2 && a3 >= 1 )
  {
    v7 = 0;
    *a6 = 1;
    return v7;
  }
  v13 = a1 + 139264;
  if ( a4 )
    v14 = a4;
  else
    v14 = defaultGetFoldedValue;
  if ( *(a1 + 139291) )
    goto LABEL_14;
  v77 = a1 + 139264;
  utrie_compact(a1, 0, a6);
  v24 = v77;
  v80 = *(v9 + 6944);
  v81 = *(v9 + 6960);
  v78 = *(v9 + 6912);
  v79 = *(v9 + 6928);
  v84 = *(v9 + 7008);
  v85 = *(v9 + 7024);
  v82 = *(v9 + 6976);
  v83 = *(v9 + 6992);
  v25 = *v77;
  v26 = *(v77 + 8);
  v27 = 0;
  if ( v26 != **v77 )
  {
    v28 = *(v77 + 20);
    if ( v28 + 32 > *(v77 + 16) || (*(v77 + 20) = v28 + 32, (v28 & 0x80000000) != 0) )
    {
      *a6 = 7;
      goto LABEL_73;
    }
    v29 = &v25[v28];
    v30 = vdupq_n_s32(v26);
    v27 = -v28;
    *v29 = v30;
    v29[1] = v30;
    v29[2] = v30;
    v29[3] = v30;
    v29[4] = v30;
    v29[5] = v30;
    v29[6] = v30;
    v29[7] = v30;
  }
  v31 = vdupq_n_s32(v27);
  v76 = v14;
  v32 = 0x10000;
  v33 = 2048;
  *(v9 + 6912) = v31;
  *(v9 + 6928) = v31;
  *(v9 + 6944) = v31;
  *(v9 + 6960) = v31;
  *(v9 + 6976) = v31;
  *(v9 + 6992) = v31;
  *(v9 + 7008) = v31;
  *(v9 + 7024) = v31;
  do
  {
    while ( *(v9 + 4LL * (v32 >> 5)) )
    {
      v34 = v32 & 0xFFFFFC00;
      LODWORD(i) = v33;
      if ( v33 >= 2049 )
      {
        v36 = v9 + 0x2000;
        for ( i = 2048; i < v33; i += 32 )
        {
          v37 = 0;
          while ( *(v36 + v37) == *(v9 + 4LL * (v34 >> 5) + v37) )
          {
            v37 += 4;
            if ( v37 == 128 )
              goto LABEL_46;
          }
          v36 += 128;
        }
        LODWORD(i) = v33;
      }
LABEL_46:
      v38 = v76(v9, v34, i + 32);
      v24 = v77;
      v39 = ((v32 >> 10) - 10304) >> 5;
      if ( *(v77 + 27) )
      {
        if ( !v38 )
          goto LABEL_36;
      }
      else
      {
        v50 = *(v9 + 4LL * v39);
        if ( v50 < 0 )
          v50 = -v50;
        if ( v38 == *(*v77 + 4LL * (v50 + (((v32 >> 10) - 64) & 0x1Fu))) )
          goto LABEL_36;
      }
      if ( *(v77 + 27) )
        goto LABEL_71;
      v40 = *(v9 + 4LL * v39);
      v41 = v40;
      if ( v40 <= 0 )
      {
        v41 = *(v77 + 20);
        if ( v41 + 32 > *(v77 + 16) || (*(v77 + 20) = v41 + 32, v41 < 0) )
        {
LABEL_71:
          *a6 = 7;
          goto LABEL_73;
        }
        *(v9 + 4 * v39) = v41;
        v42 = (*v77 + 4LL * v41);
        v43 = (*v77 - 4LL * v40);
        v44 = v43[3];
        v45 = *v43;
        v46 = v43[1];
        v42[2] = v43[2];
        v42[3] = v44;
        *v42 = v45;
        v42[1] = v46;
        v47 = v43[7];
        v48 = v43[4];
        v49 = v43[5];
        v42[6] = v43[6];
        v42[7] = v47;
        v42[4] = v48;
        v42[5] = v49;
      }
      *(*v77 + 4LL * (v41 + (((v32 >> 10) - 64) & 0x1F))) = v38;
      if ( i == v33 )
      {
        __memmove((v9 + 4LL * v33), (v9 + 4LL * (v34 >> 5)), 0x80u);
        v24 = v77;
        v33 += 32;
      }
LABEL_36:
      v32 = v34 + 1024;
      if ( v34 + 1024 >= 1114112 )
        goto LABEL_61;
    }
    v32 += 32;
  }
  while ( v32 < 1114112 );
LABEL_61:
  if ( v33 < 34816 )
  {
    v58 = v24;
    __memmove((v9 + 8320), (v9 + 0x2000), 4 * v33 - 0x2000);
    *(v9 + 0x2000) = v78;
    *(v9 + 8240) = v81;
    *(v9 + 8224) = v80;
    *(v9 + 8208) = v79;
    *(v9 + 8256) = v82;
    *(v9 + 8304) = v85;
    *(v9 + 8288) = v84;
    *(v9 + 8272) = v83;
    *(v58 + 12) = v33 + 32;
  }
  else
  {
    *a6 = 8;
  }
LABEL_73:
  utrie_compact(v9, 1, a6);
  v13 = v77;
  *(v77 + 27) = 1;
  if ( *a6 > 0 )
    return 0;
LABEL_14:
  v15 = *(v13 + 20);
  v16 = v15;
  if ( a5 )
    v16 = *(v13 + 12) + v15;
  if ( v16 >= 0x40000 )
    *a6 = 8;
  v17 = *(v13 + 12);
  if ( a5 )
    v18 = 1;
  else
    v18 = 2;
  v7 = (v15 << v18) + 2 * v17 + 16;
  if ( v7 <= a3 )
  {
    if ( a5 )
      v19 = 37;
    else
      v19 = 293;
    a2->n64_u32[0] = 1416784229;
    a2->n64_u32[1] = v19;
    v20 = a2 + 2;
    if ( *(v13 + 26) )
      a2->n64_u32[1] = v19 | 0x200;
    a2[1].n64_u32[0] = v17;
    a2[1].n64_u32[1] = v15;
    if ( a5 )
    {
      v21 = (v17 - 1);
      if ( v17 >= 1 )
      {
        v22 = v21 + 1;
        if ( (v21 + 1) < 8 )
        {
          v23 = v17;
          goto LABEL_78;
        }
        v59 = vdupq_n_s32(v17);
        v60 = (v9 + 16);
        v23 = v17 - (v22 & 0xFFFFFFF8);
        v20 = (v20 + 2 * (v22 & 0x1FFFFFFF8LL));
        v9 += 4 * (v22 & 0x1FFFFFFF8LL);
        v61 = a2 + 3;
        v62 = v22 & 0x1FFFFFFF8LL;
        do
        {
          v63 = v60[-1];
          v64 = *v60;
          v62 -= 8;
          v60 += 2;
          v61[-1].n64_u64[0] = vshrn_n_s32(vaddq_s32(v63, v59), 2u).n64_u64[0];
          v61->n64_u64[0] = vshrn_n_s32(vaddq_s32(v64, v59), 2u).n64_u64[0];
          v61 += 2;
        }
        while ( v62 );
        if ( v22 != (v22 & 0x1FFFFFFF8LL) )
        {
          do
          {
LABEL_78:
            v65 = *v9;
            v9 += 4;
            --v23;
            v20->n64_u16[0] = (v65 + v17) >> 2;
            v20 = (v20 + 2);
          }
          while ( v23 > 0 );
        }
      }
      v66 = (v15 - 1);
      if ( v15 >= 1 )
      {
        v67 = *v13;
        v68 = v66 + 1;
        if ( (v66 + 1) < 8 )
        {
          v69 = v20;
          goto LABEL_85;
        }
        v70 = v67 + 1;
        v15 -= v68 & 0xFFFFFFF8;
        v69 = (v20 + 2 * (v68 & 0x1FFFFFFF8LL));
        v67 = (v67 + 4 * (v68 & 0x1FFFFFFF8LL));
        v71 = v20 + 1;
        v72 = v68 & 0x1FFFFFFF8LL;
        do
        {
          v73 = v70[-1];
          v74 = *v70;
          v72 -= 8;
          v70 += 2;
          v71[-1].n64_u64[0] = vmovn_s32(v73).n64_u64[0];
          v71->n64_u64[0] = vmovn_s32(v74).n64_u64[0];
          v71 += 2;
        }
        while ( v72 );
        if ( v68 != (v68 & 0x1FFFFFFF8LL) )
        {
          do
          {
LABEL_85:
            v75 = v67->n128_u32[0];
            v67 = (v67 + 4);
            --v15;
            v69->n64_u16[0] = v75;
            v69 = (v69 + 2);
          }
          while ( v15 > 0 );
        }
      }
    }
    else
    {
      if ( v17 >= 1 )
      {
        v51 = (v17 - 1) + 1LL;
        if ( v51 <= 7 )
          goto LABEL_89;
        v52 = (v9 + 16);
        v17 -= v17 & 0xFFFFFFF8;
        v20 = (v20 + 2 * (v51 & 0x1FFFFFFF8LL));
        v9 += 4 * (v51 & 0x1FFFFFFF8LL);
        v53 = a2 + 3;
        v54 = v51 & 0x1FFFFFFF8LL;
        do
        {
          v55 = v52[-1];
          v56 = *v52;
          v54 -= 8;
          v52 += 2;
          v53[-1].n64_u64[0] = vshrn_n_s32(v55, 2u).n64_u64[0];
          v53->n64_u64[0] = vshrn_n_s32(v56, 2u).n64_u64[0];
          v53 += 2;
        }
        while ( v54 );
        if ( v51 != (v51 & 0x1FFFFFFF8LL) )
        {
LABEL_89:
          do
          {
            v57 = *v9;
            v9 += 4;
            --v17;
            v20->n64_u16[0] = v57 >> 2;
            v20 = (v20 + 2);
          }
          while ( v17 > 0 );
        }
      }
      __memcpy(v20, *v13, 4LL * v15);
    }
  }
  return v7;
}
