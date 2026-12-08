//
// Group: std__murmur2_or_cityhashunsignedlong64ul
// Total functions: 1
//

//----- (00000000009D6F18) ----------------------------------------------------
unsigned __int64 __fastcall std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int64 result; // x0
  __int64 v6; // x14
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x12
  __int64 v10; // x15
  __int64 v11; // x8
  __int64 v12; // x16
  __int64 v13; // x12
  __int64 v14; // x13
  __int64 v15; // x10
  __int64 v16; // x9
  __int64 v17; // x14
  __int64 v18; // x16
  __int64 v19; // x8
  __int64 v20; // x14
  __int64 v21; // x9
  unsigned __int64 v22; // x9
  __int64 v23; // x10
  unsigned __int64 v24; // x8
  __int64 v25; // x11
  unsigned __int64 v26; // x9
  __int64 v27; // x10
  unsigned __int64 v28; // x8
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x8
  __int64 v31; // x12
  __int64 v32; // x13
  __int64 v33; // x17
  __int64 v34; // x15
  __int64 v35; // x16
  __int64 v36; // x3
  __int64 v37; // x10
  unsigned __int64 v38; // x14
  unsigned __int64 v39; // x0
  unsigned __int64 v40; // x11
  __int64 v41; // x2
  unsigned __int64 v42; // x0
  unsigned __int64 v43; // x12
  __int64 v44; // x15
  __int64 v45; // x16
  __int64 v46; // x3
  _QWORD *v47; // x1
  __int64 v48; // x17
  __int64 v49; // t1
  __int64 v50; // x10
  unsigned __int64 v51; // x5
  __int64 v52; // x11
  unsigned __int64 v53; // x15
  __int64 v54; // x3
  __int64 v55; // x14
  unsigned __int64 v56; // x16
  unsigned __int64 v57; // x0
  unsigned __int64 v58; // x15
  unsigned __int64 i; // x13
  unsigned __int64 v60; // x2
  __int64 v61; // x4
  __int64 v62; // x15
  unsigned __int64 v63; // x17
  __int64 v64; // t2
  __int64 v65; // x0
  __int64 v66; // x6
  unsigned __int64 v67; // x3
  __int64 v68; // t2
  __int64 v69; // x2
  __int64 v70; // x14
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x2
  __int64 v74; // x7
  __int64 v75; // x10
  unsigned __int64 v76; // x17
  __int64 v77; // x11
  unsigned __int64 v78; // x9
  unsigned __int64 v79; // x10
  __int64 v80; // x9
  unsigned __int64 v81; // x8
  unsigned __int64 v82; // x8

  if ( a3 > 0x20 )
  {
    if ( a3 > 0x40 )
    {
      v31 = *(a2 + a3 - 48);
      v32 = *(a2 + a3 - 40);
      v33 = *(a2 + a3 - 56);
      v34 = *(a2 + a3 - 32);
      v35 = *(a2 + a3 - 24);
      v36 = *(a2 + a3 - 16);
      v37 = *(a2 + a3 - 8);
      v38 = *(a2 + a3 - 64) + a3;
      v39 = v35 ^ (v31 + a3);
      v40 = a3 - 1;
      v41 = v38 + v33 + v31;
      v42 = (0x9DDFEA08EB382D69LL * v39) ^ v35 ^ ((0x9DDFEA08EB382D69LL * v39) >> 47);
      v43 = v33 + v36;
      v44 = v33 + v36 + v34 - 0x4B6D499041670D8DLL;
      v45 = v44 + v35 + v36;
      v46 = v44 + v32 + v37;
      v49 = *a2;
      v47 = a2 + 4;
      v48 = v49;
      v50 = v45 + v37;
      v51 = v40 & 0xFFFFFFFFFFFFFFC0LL;
      v52 = __ROR8__(v45, 44) + v44 + __ROR8__(v46, 21);
      v53 = __ROR8__(v41, 44) + v38;
      v54 = v32 + v38;
      v55 = v41 + v32;
      v56 = v49 - 0x4B6D499041670D8DLL * v32;
      v57 = 0x9DDFEA08EB382D69LL * ((0x9DDFEA08EB382D69LL * v42) ^ ((0x9DDFEA08EB382D69LL * v42) >> 47));
      v58 = v53 + __ROR8__(v54 + v57, 21);
      for ( i = 64 - v51; ; i += 64LL )
      {
        v60 = v43 + v58;
        v61 = v47[1];
        v62 = v48 - 0x4B6D499041670D8DLL * v58;
        v63 = v56 + v55 + v43;
        v64 = __ROR8__(v57 + v50, 33);
        v65 = v47[2];
        v66 = v47[3];
        v56 = 0xB492B66FBE98F273LL * v64;
        v67 = 0xB492B66FBE98F273LL * v64 + v52 + *v47;
        v68 = __ROR8__(v60 + v65, 42);
        v69 = v67 + v61;
        v43 = v61 + v55 - 0x4B6D499041670D8DLL * v68;
        v70 = *(v47 - 3);
        v71 = *(v47 - 2);
        v72 = *(v47 - 1);
        v73 = v69 + v65;
        v74 = v62 + v50 + v72;
        v75 = v62 + v70 + v71;
        v76 = 0xB492B66FBE98F273LL * __ROR8__(v63 + v70, 37);
        v55 = v75 + v72;
        v57 = v76 ^ v52;
        v77 = __ROR8__(v75, 44) + v62;
        v50 = v73 + v66;
        v58 = v77 + __ROR8__(v74 + v57, 21);
        v52 = __ROR8__(v73, 44) + v67 + __ROR8__(v43 + v71 + v67 + v66, 21);
        if ( !i )
          break;
        v48 = v47[4];
        v47 += 8;
      }
      v78 = v57
          - 0x4B6D499041670D8DLL * (v43 ^ (v43 >> 47))
          - 0x622015F714C7D297LL
          * ((0x9DDFEA08EB382D69LL
            * ((0x9DDFEA08EB382D69LL * (v50 ^ v55)) ^ v50 ^ ((0x9DDFEA08EB382D69LL * (v50 ^ v55)) >> 47)))
           ^ ((0x9DDFEA08EB382D69LL
             * ((0x9DDFEA08EB382D69LL * (v50 ^ v55)) ^ v50 ^ ((0x9DDFEA08EB382D69LL * (v50 ^ v55)) >> 47))) >> 47));
      v79 = v56
          - 0x622015F714C7D297LL
          * ((0x9DDFEA08EB382D69LL
            * ((0x9DDFEA08EB382D69LL * (v52 ^ v58)) ^ v52 ^ ((0x9DDFEA08EB382D69LL * (v52 ^ v58)) >> 47)))
           ^ ((0x9DDFEA08EB382D69LL
             * ((0x9DDFEA08EB382D69LL * (v52 ^ v58)) ^ v52 ^ ((0x9DDFEA08EB382D69LL * (v52 ^ v58)) >> 47))) >> 47));
      return 0x9DDFEA08EB382D69LL
           * ((0x9DDFEA08EB382D69LL
             * ((0x9DDFEA08EB382D69LL * (v79 ^ v78)) ^ v79 ^ ((0x9DDFEA08EB382D69LL * (v79 ^ v78)) >> 47)))
            ^ ((0x9DDFEA08EB382D69LL
              * ((0x9DDFEA08EB382D69LL * (v79 ^ v78)) ^ v79 ^ ((0x9DDFEA08EB382D69LL * (v79 ^ v78)) >> 47))) >> 47));
    }
    else
    {
      v6 = *(a2 + a3 - 16);
      v7 = a2[2];
      v8 = a2[3];
      v9 = *a2 - 0x3C5A37A36834CED9LL * (v6 + a3);
      v10 = *(a2 + a3 - 32) + v7;
      v11 = v9 + a2[1] + v7;
      v12 = *(a2 + a3 - 8) + v8;
      v13 = __ROR8__(v9 + a2[1], 7) + __ROR8__(v9, 37) + __ROR8__(v9 + v8, 52);
      v14 = v12 + v10;
      v15 = *(a2 + a3 - 24) + v10;
      v16 = v11 + v8;
      v17 = v15 + v6;
      v18 = v17 + v12;
      v19 = v13 + __ROR8__(v11, 31);
      v20 = __ROR8__(v17, 31);
      v21 = v16 + __ROR8__(v10, 37) + __ROR8__(v15, 7) + __ROR8__(v14, 52);
      v22 = (0xC3A5C85C97CB3127LL * (v18 + v19) - 0x651E95C4D06FBFB1LL * (v21 + v20))
          ^ ((0xC3A5C85C97CB3127LL * (v18 + v19) - 0x651E95C4D06FBFB1LL * (v21 + v20)) >> 47);
      return 0x9AE16A3B2F90404FLL * ((v19 - 0x3C5A37A36834CED9LL * v22) ^ ((v19 - 0x3C5A37A36834CED9LL * v22) >> 47));
    }
  }
  else
  {
    if ( a3 > 0x10 )
    {
      v23 = a2[1];
      v24 = 0xB492B66FBE98F273LL * *a2;
      v25 = *(a2 + a3 - 8);
      v26 = v23 ^ 0xC949D7C7509E6557LL;
      v27 = __ROR8__(v24 - v23, 43);
      v28 = v24 + a3 - 0x9AE16A3B2F90404FLL * v25 + __ROR8__(v26, 20);
      v29 = v27
          - 0x3C5A37A36834CED9LL * *(a2 + a3 - 16)
          + ((0xBE41013C00000000LL * v25) | ((0x9AE16A3B2F90404FLL * v25) >> 30));
      v30 = (0x9DDFEA08EB382D69LL * (v29 ^ v28)) ^ v28 ^ ((0x9DDFEA08EB382D69LL * (v29 ^ v28)) >> 47);
      return 0x9DDFEA08EB382D69LL * ((0x9DDFEA08EB382D69LL * v30) ^ ((0x9DDFEA08EB382D69LL * v30) >> 47));
    }
    if ( a3 >= 9 )
    {
      v3 = *(a2 + a3 - 8);
      v4 = ((v3 + a3) << -a3) | ((v3 + a3) >> a3);
      return (0x9DDFEA08EB382D69LL
            * ((0x9DDFEA08EB382D69LL
              * ((0x9DDFEA08EB382D69LL * (v4 ^ *a2)) ^ v4 ^ ((0x9DDFEA08EB382D69LL * (v4 ^ *a2)) >> 47)))
             ^ ((0x9DDFEA08EB382D69LL
               * ((0x9DDFEA08EB382D69LL * (v4 ^ *a2)) ^ v4 ^ ((0x9DDFEA08EB382D69LL * (v4 ^ *a2)) >> 47))) >> 47)))
           ^ v3;
    }
    if ( a3 >= 4 )
    {
      v80 = *(a2 + a3 - 4);
      v81 = 0x9DDFEA08EB382D69LL * (((8 * *a2) + a3) ^ v80);
      v30 = v81 ^ v80 ^ (v81 >> 47);
      return 0x9DDFEA08EB382D69LL * ((0x9DDFEA08EB382D69LL * v30) ^ ((0x9DDFEA08EB382D69LL * v30) >> 47));
    }
    result = 0x9AE16A3B2F90404FLL;
    if ( a3 )
    {
      v82 = (0xC949D7C7509E6557LL * (a3 + 4 * *(a2 + a3 - 1)))
          ^ (0x9AE16A3B2F90404FLL * (*a2 | (*(a2 + (a3 >> 1)) << 8)));
      return 0x9AE16A3B2F90404FLL * (v82 ^ (v82 >> 47));
    }
  }
  return result;
}
