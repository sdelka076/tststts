//
// Group: LogicGameObjectManagerServer
// Total functions: 31
//

//----- (000000000018F13C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::writeGameObjectReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 GlobalID; // x1

  if ( a3 )
    GlobalID = LogicGameObjectServer::getGlobalID(a3);
  else
    GlobalID = 0;
  return ByteStreamHelper::writeGlobalID(a2, GlobalID);
}

//----- (00000000001A3068) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getCharacters(__int64 a1)
{
  return a1 + 32;
}

//----- (00000000001B9398) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectByID(__int64 a1, int a2, int a3)
{
  int v3; // w8
  int v5; // w23
  int v8; // w22
  int v9; // w24
  int GlobalID; // w0
  __int64 v11; // x20

  if ( !a2 )
    return 0;
  v3 = *(a1 + 12);
  if ( !v3 )
    return 0;
  v5 = v3 - 1;
  if ( v3 - 1 < 1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 0;
    do
    {
      v9 = (v8 + v5) >> 1;
      if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v9)) >= a2 )
        v5 = (v8 + v5) >> 1;
      else
        v8 = v9 + 1;
    }
    while ( v5 > v8 );
  }
  GlobalID = LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v8));
  if ( v8 == -1 )
    return 0;
  if ( GlobalID != a2 )
    return 0;
  v11 = *(*a1 + 8LL * v8);
  if ( !v11 || (*(*v11 + 64LL))(v11) != a3 )
    return 0;
  return v11;
}

//----- (0000000000236E98) ----------------------------------------------------
unsigned __int64 __fastcall LogicGameObjectManagerServer::removeGameObjectReferences(
        unsigned __int64 result,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // x22
  unsigned __int64 v4; // x19
  __int64 i; // x23
  int v8; // w13
  __int64 v9; // x9
  int v10; // w10
  int v11; // w8
  __int64 v12; // x11
  int v13; // w12
  __int64 v14; // x17
  int v15; // w15
  _QWORD *v16; // x16
  int v17; // w14
  int v18; // w15
  __int64 v19; // x13
  _OWORD *v20; // x17
  __int128 v21; // q1
  _QWORD *v22; // x13
  int v23; // w13
  __int64 v24; // x9
  int v25; // w10
  int v26; // w8
  __int64 v27; // x11
  int v28; // w12
  __int64 v29; // x17
  int v30; // w15
  _QWORD *v31; // x16
  int v32; // w14
  int v33; // w15
  __int64 v34; // x13
  _OWORD *v35; // x17
  __int128 v36; // q1
  _QWORD *v37; // x13
  int v38; // w13
  __int64 v39; // x9
  int v40; // w10
  int v41; // w8
  __int64 v42; // x11
  int v43; // w12
  __int64 v44; // x17
  int v45; // w15
  _QWORD *v46; // x16
  int v47; // w14
  int v48; // w15
  __int64 v49; // x13
  _OWORD *v50; // x17
  __int128 v51; // q1
  _QWORD *v52; // x13
  int v53; // w13
  __int64 v54; // x9
  int v55; // w10
  int v56; // w8
  __int64 v57; // x11
  int v58; // w12
  __int64 v59; // x17
  int v60; // w15
  _QWORD *v61; // x16
  int v62; // w14
  int v63; // w15
  __int64 v64; // x13
  _OWORD *v65; // x17
  __int128 v66; // q1
  _QWORD *v67; // x13

  v3 = *(result + 12);
  v4 = result;
  if ( v3 >= 1 )
  {
    for ( i = 0; i != v3; ++i )
      result = (*(**(*v4 + 8 * i) + 72LL))(*(*v4 + 8 * i), a2, a3);
  }
  v8 = *(v4 + 44);
  if ( v8 >= 1 )
  {
    v9 = v8;
    v10 = ~v8;
    v11 = 0;
    v12 = v8 + 1LL;
    v13 = ~v8;
    do
    {
      v14 = *(v4 + 32);
      v15 = v9--;
      v16 = (v14 + 8 * v9);
      if ( *v16 == a2 )
      {
        v17 = v8 - 1;
        *(v4 + 44) = v8 - 1;
        if ( v8 > v15 )
        {
          v18 = v17 - v9;
          if ( v17 - v9 >= 1 )
          {
            result = (v8 + v11 + v10) + 1LL;
            if ( result < 4 )
              goto LABEL_15;
            v18 -= result & 0xFFFFFFFC;
            v16 += result & 0x1FFFFFFFCLL;
            v19 = ((v8 + v13) + 1LL) & 0x1FFFFFFFCLL;
            v20 = (v14 + 8 * v12);
            do
            {
              v21 = *(v20 + 8);
              v19 -= 4;
              *(v20 - 1) = *(v20 - 8);
              *v20 = v21;
              v20 += 2;
            }
            while ( v19 );
            if ( result != (result & 0x1FFFFFFFCLL) )
            {
LABEL_15:
              v22 = v16 + 1;
              do
              {
                --v18;
                *(v22 - 1) = *v22;
                ++v22;
              }
              while ( v18 > 0 );
            }
          }
        }
        v8 = v17;
      }
      ++v11;
      ++v13;
      --v12;
    }
    while ( v9 > 0 );
  }
  v23 = *(v4 + 76);
  if ( v23 >= 1 )
  {
    v24 = v23;
    v25 = ~v23;
    v26 = 0;
    v27 = v23 + 1LL;
    v28 = ~v23;
    do
    {
      v29 = *(v4 + 64);
      v30 = v24--;
      v31 = (v29 + 8 * v24);
      if ( *v31 == a2 )
      {
        v32 = v23 - 1;
        *(v4 + 76) = v23 - 1;
        if ( v23 > v30 )
        {
          v33 = v32 - v24;
          if ( v32 - v24 >= 1 )
          {
            result = (v23 + v26 + v25) + 1LL;
            if ( result < 4 )
              goto LABEL_29;
            v33 -= result & 0xFFFFFFFC;
            v31 += result & 0x1FFFFFFFCLL;
            v34 = ((v23 + v28) + 1LL) & 0x1FFFFFFFCLL;
            v35 = (v29 + 8 * v27);
            do
            {
              v36 = *(v35 + 8);
              v34 -= 4;
              *(v35 - 1) = *(v35 - 8);
              *v35 = v36;
              v35 += 2;
            }
            while ( v34 );
            if ( result != (result & 0x1FFFFFFFCLL) )
            {
LABEL_29:
              v37 = v31 + 1;
              do
              {
                --v33;
                *(v37 - 1) = *v37;
                ++v37;
              }
              while ( v33 > 0 );
            }
          }
        }
        v23 = v32;
      }
      ++v26;
      ++v28;
      --v27;
    }
    while ( v24 > 0 );
  }
  v38 = *(v4 + 60);
  if ( v38 >= 1 )
  {
    v39 = v38;
    v40 = ~v38;
    v41 = 0;
    v42 = v38 + 1LL;
    v43 = ~v38;
    do
    {
      v44 = *(v4 + 48);
      v45 = v39--;
      v46 = (v44 + 8 * v39);
      if ( *v46 == a2 )
      {
        v47 = v38 - 1;
        *(v4 + 60) = v38 - 1;
        if ( v38 > v45 )
        {
          v48 = v47 - v39;
          if ( v47 - v39 >= 1 )
          {
            result = (v38 + v41 + v40) + 1LL;
            if ( result < 4 )
              goto LABEL_43;
            v48 -= result & 0xFFFFFFFC;
            v46 += result & 0x1FFFFFFFCLL;
            v49 = ((v38 + v43) + 1LL) & 0x1FFFFFFFCLL;
            v50 = (v44 + 8 * v42);
            do
            {
              v51 = *(v50 + 8);
              v49 -= 4;
              *(v50 - 1) = *(v50 - 8);
              *v50 = v51;
              v50 += 2;
            }
            while ( v49 );
            if ( result != (result & 0x1FFFFFFFCLL) )
            {
LABEL_43:
              v52 = v46 + 1;
              do
              {
                --v48;
                *(v52 - 1) = *v52;
                ++v52;
              }
              while ( v48 > 0 );
            }
          }
        }
        v38 = v47;
      }
      ++v41;
      ++v43;
      --v42;
    }
    while ( v39 > 0 );
  }
  v53 = *(v4 + 92);
  if ( v53 >= 1 )
  {
    v54 = v53;
    v55 = ~v53;
    v56 = 0;
    v57 = v53 + 1LL;
    v58 = ~v53;
    do
    {
      v59 = *(v4 + 80);
      v60 = v54--;
      v61 = (v59 + 8 * v54);
      if ( *v61 == a2 )
      {
        v62 = v53 - 1;
        *(v4 + 92) = v53 - 1;
        if ( v53 > v60 )
        {
          v63 = v62 - v54;
          if ( v62 - v54 >= 1 )
          {
            result = (v53 + v56 + v55) + 1LL;
            if ( result < 4 )
              goto LABEL_57;
            v63 -= result & 0xFFFFFFFC;
            v61 += result & 0x1FFFFFFFCLL;
            v64 = ((v53 + v58) + 1LL) & 0x1FFFFFFFCLL;
            v65 = (v59 + 8 * v57);
            do
            {
              v66 = *(v65 + 8);
              v64 -= 4;
              *(v65 - 1) = *(v65 - 8);
              *v65 = v66;
              v65 += 2;
            }
            while ( v64 );
            if ( result != (result & 0x1FFFFFFFCLL) )
            {
LABEL_57:
              v67 = v61 + 1;
              do
              {
                --v63;
                *(v67 - 1) = *v67;
                ++v67;
              }
              while ( v63 > 0 );
            }
          }
        }
        v53 = v62;
      }
      ++v56;
      ++v58;
      --v57;
    }
    while ( v54 > 0 );
  }
  return result;
}

//----- (000000000028452C) ----------------------------------------------------
void __fastcall LogicGameObjectManagerServer::tick(__int64 a1)
{
  __int64 v1; // x22
  __int64 v3; // x25
  __int64 i; // x23
  __int64 v5; // x20
  int v6; // w26
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 v25; // x8
  int v26; // w25
  int v27; // w26
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x21
  __int64 v33; // x11
  int v34; // w9
  _QWORD *v35; // x10
  int v36; // w26
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x21
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  int v45; // w26
  __int64 v46; // x0
  unsigned __int64 v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x9
  unsigned __int64 v50; // x21
  __int64 v51; // x11
  int v52; // w9
  _QWORD *v53; // x10
  int v54; // w26
  __int64 v55; // x0
  unsigned __int64 v56; // x0
  __int64 *v57; // x8
  __int64 v58; // x9
  unsigned __int64 v59; // x21
  __int64 v60; // x11
  int v61; // w9
  _QWORD *v62; // x10
  __int64 v63; // x9
  __int64 v64; // x10
  _OWORD *v65; // x14
  __int64 *v66; // x13
  __int128 *v67; // x8
  __int64 v68; // x15
  __int128 v69; // q0
  __int128 v70; // q1
  __int64 v71; // t1
  __int64 v72; // x8
  __int64 v73; // x9
  __int64 v74; // x10
  _OWORD *v75; // x14
  __int64 *v76; // x13
  __int128 *v77; // x8
  __int64 v78; // x15
  __int128 v79; // q0
  __int128 v80; // q1
  __int64 v81; // t1
  __int64 v82; // x9
  __int64 v83; // x10
  _OWORD *v84; // x14
  __int64 *v85; // x13
  __int128 *v86; // x8
  __int64 v87; // x15
  __int128 v88; // q0
  __int128 v89; // q1
  __int64 v90; // t1
  __int64 v91; // x9
  __int64 v92; // x10
  _OWORD *v93; // x14
  __int64 *v94; // x13
  __int128 *v95; // x8
  __int64 v96; // x15
  __int128 v97; // q0
  __int128 v98; // q1
  __int64 v99; // t1
  __int64 j; // x20
  __int64 v101; // x0

  v1 = *(a1 + 12);
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
  *(a1 + 92) = 0;
  if ( v1 < 1 )
    return;
  LODWORD(v3) = 0;
  for ( i = 0; i != v1; ++i )
  {
    v5 = *(*a1 + 8 * i);
    if ( v3 != *(a1 + 24) )
      goto LABEL_24;
    v6 = 2 * v3 ? 2 * v3 : 5;
    if ( v3 >= v6 )
      goto LABEL_24;
    if ( v6 >> 61 )
      v7 = -1;
    else
      v7 = 8LL * v6;
    v8 = ___Znam(v7);
    v9 = *(a1 + 16);
    v10 = (v3 - 1);
    v11 = v8;
    if ( v3 >= 1 )
    {
      v12 = v10 + 1;
      if ( (v10 + 1) >= 4 )
      {
        v15 = v10;
        if ( v8 >= &v9[v15 + 1] || (v16 = v8 + v15 * 8 + 8 > v9, v13 = v3, v14 = v8, !v16) )
        {
          v17 = v12 & 0x1FFFFFFFCLL;
          v18 = (v8 + 16);
          v13 = v3 - (v12 & 0xFFFFFFFC);
          v19 = &v9[v17];
          v14 = (v8 + v17 * 8);
          v20 = (v9 + 2);
          v21 = v12 & 0x1FFFFFFFCLL;
          do
          {
            v22 = *(v20 - 1);
            v23 = *v20;
            v21 -= 4;
            v20 += 2;
            *(v18 - 1) = v22;
            *v18 = v23;
            v18 += 2;
          }
          while ( v21 );
          v9 = v19;
          if ( v12 == (v12 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v13 = v3;
        v14 = v8;
      }
      do
      {
        v24 = *v9++;
        --v13;
        *v14++ = v24;
      }
      while ( v13 > 0 );
LABEL_20:
      v9 = *(a1 + 16);
    }
    if ( v9 )
    {
      ___ZdaPv(v9);
      LODWORD(v3) = *(a1 + 28);
    }
    *(a1 + 16) = v11;
    *(a1 + 24) = v6;
LABEL_24:
    v25 = *(a1 + 16);
    *(a1 + 28) = v3 + 1;
    *(v25 + 8LL * v3) = v5;
    if ( (*(*v5 + 64LL))(v5) )
    {
      if ( (*(*v5 + 64LL))(v5) == 3 )
      {
        v26 = *(a1 + 60);
        if ( v26 != *(a1 + 56) || (2 * v26 ? (v27 = 2 * v26) : (v27 = 5), v26 >= v27) )
        {
LABEL_93:
          v72 = *(a1 + 48);
          *(a1 + 60) = v26 + 1;
          goto LABEL_116;
        }
        if ( v27 >> 61 )
          v28 = -1;
        else
          v28 = 8LL * v27;
        v29 = ___Znam(v28);
        v30 = *(a1 + 48);
        v31 = (v26 - 1);
        v32 = v29;
        if ( v26 < 1 )
        {
LABEL_90:
          if ( v30 )
          {
            ___ZdaPv(v30);
            v26 = *(a1 + 60);
          }
          *(a1 + 48) = v32;
          *(a1 + 56) = v27;
          goto LABEL_93;
        }
        v33 = v31 + 1;
        if ( (v31 + 1) >= 4 )
        {
          v73 = v31;
          if ( v29 >= &v30[v73 + 1] || (v16 = v29 + v73 * 8 + 8 > v30, v34 = v26, v35 = v29, !v16) )
          {
            v74 = v33 & 0x1FFFFFFFCLL;
            v75 = (v29 + 16);
            v34 = v26 - (v33 & 0xFFFFFFFC);
            v76 = &v30[v74];
            v35 = (v29 + v74 * 8);
            v77 = (v30 + 2);
            v78 = v33 & 0x1FFFFFFFCLL;
            do
            {
              v79 = *(v77 - 1);
              v80 = *v77;
              v78 -= 4;
              v77 += 2;
              *(v75 - 1) = v79;
              *v75 = v80;
              v75 += 2;
            }
            while ( v78 );
            v30 = v76;
            if ( v33 == (v33 & 0x1FFFFFFFCLL) )
              goto LABEL_89;
          }
        }
        else
        {
          v34 = v26;
          v35 = v29;
        }
        do
        {
          v81 = *v30++;
          --v34;
          *v35++ = v81;
        }
        while ( v34 > 0 );
LABEL_89:
        v30 = *(a1 + 48);
        goto LABEL_90;
      }
      if ( (*(*v5 + 64LL))(v5) == 1 )
      {
        v26 = *(a1 + 76);
        if ( v26 != *(a1 + 72) || (2 * v26 ? (v45 = 2 * v26) : (v45 = 5), v26 >= v45) )
        {
LABEL_104:
          v72 = *(a1 + 64);
          *(a1 + 76) = v26 + 1;
          goto LABEL_116;
        }
        if ( v45 >> 61 )
          v46 = -1;
        else
          v46 = 8LL * v45;
        v47 = ___Znam(v46);
        v48 = *(a1 + 64);
        v49 = (v26 - 1);
        v50 = v47;
        if ( v26 < 1 )
        {
LABEL_101:
          if ( v48 )
          {
            ___ZdaPv(v48);
            v26 = *(a1 + 76);
          }
          *(a1 + 64) = v50;
          *(a1 + 72) = v45;
          goto LABEL_104;
        }
        v51 = v49 + 1;
        if ( (v49 + 1) >= 4 )
        {
          v82 = v49;
          if ( v47 >= &v48[v82 + 1] || (v16 = v47 + v82 * 8 + 8 > v48, v52 = v26, v53 = v47, !v16) )
          {
            v83 = v51 & 0x1FFFFFFFCLL;
            v84 = (v47 + 16);
            v52 = v26 - (v51 & 0xFFFFFFFC);
            v85 = &v48[v83];
            v53 = (v47 + v83 * 8);
            v86 = (v48 + 2);
            v87 = v51 & 0x1FFFFFFFCLL;
            do
            {
              v88 = *(v86 - 1);
              v89 = *v86;
              v87 -= 4;
              v86 += 2;
              *(v84 - 1) = v88;
              *v84 = v89;
              v84 += 2;
            }
            while ( v87 );
            v48 = v85;
            if ( v51 == (v51 & 0x1FFFFFFFCLL) )
              goto LABEL_100;
          }
        }
        else
        {
          v52 = v26;
          v53 = v47;
        }
        do
        {
          v90 = *v48++;
          --v52;
          *v53++ = v90;
        }
        while ( v52 > 0 );
LABEL_100:
        v48 = *(a1 + 64);
        goto LABEL_101;
      }
      if ( (*(*v5 + 64LL))(v5) != 2 )
        goto LABEL_117;
      v26 = *(a1 + 92);
      if ( v26 != *(a1 + 88) || (2 * v26 ? (v54 = 2 * v26) : (v54 = 5), v26 >= v54) )
      {
LABEL_115:
        v72 = *(a1 + 80);
        *(a1 + 92) = v26 + 1;
        goto LABEL_116;
      }
      if ( v54 >> 61 )
        v55 = -1;
      else
        v55 = 8LL * v54;
      v56 = ___Znam(v55);
      v57 = *(a1 + 80);
      v58 = (v26 - 1);
      v59 = v56;
      if ( v26 < 1 )
      {
LABEL_112:
        if ( v57 )
        {
          ___ZdaPv(v57);
          v26 = *(a1 + 92);
        }
        *(a1 + 80) = v59;
        *(a1 + 88) = v54;
        goto LABEL_115;
      }
      v60 = v58 + 1;
      if ( (v58 + 1) >= 4 )
      {
        v91 = v58;
        if ( v56 >= &v57[v91 + 1] || (v16 = v56 + v91 * 8 + 8 > v57, v61 = v26, v62 = v56, !v16) )
        {
          v92 = v60 & 0x1FFFFFFFCLL;
          v93 = (v56 + 16);
          v61 = v26 - (v60 & 0xFFFFFFFC);
          v94 = &v57[v92];
          v62 = (v56 + v92 * 8);
          v95 = (v57 + 2);
          v96 = v60 & 0x1FFFFFFFCLL;
          do
          {
            v97 = *(v95 - 1);
            v98 = *v95;
            v96 -= 4;
            v95 += 2;
            *(v93 - 1) = v97;
            *v93 = v98;
            v93 += 2;
          }
          while ( v96 );
          v57 = v94;
          if ( v60 == (v60 & 0x1FFFFFFFCLL) )
            goto LABEL_111;
        }
      }
      else
      {
        v61 = v26;
        v62 = v56;
      }
      do
      {
        v99 = *v57++;
        --v61;
        *v62++ = v99;
      }
      while ( v61 > 0 );
LABEL_111:
      v57 = *(a1 + 80);
      goto LABEL_112;
    }
    v26 = *(a1 + 44);
    if ( v26 == *(a1 + 40) )
    {
      v36 = 2 * v26 ? 2 * v26 : 5;
      if ( v26 < v36 )
      {
        if ( v36 >> 61 )
          v37 = -1;
        else
          v37 = 8LL * v36;
        v38 = ___Znam(v37);
        v39 = *(a1 + 32);
        v40 = (v26 - 1);
        v41 = v38;
        if ( v26 >= 1 )
        {
          v42 = v40 + 1;
          if ( (v40 + 1) < 4 )
          {
            v43 = v26;
            v44 = v38;
            goto LABEL_77;
          }
          v63 = v40;
          if ( v38 < &v39[v63 + 1] )
          {
            v16 = v38 + v63 * 8 + 8 > v39;
            v43 = v26;
            v44 = v38;
            if ( v16 )
              goto LABEL_123;
          }
          v64 = v42 & 0x1FFFFFFFCLL;
          v65 = (v38 + 16);
          v43 = v26 - (v42 & 0xFFFFFFFC);
          v66 = &v39[v64];
          v44 = (v38 + v64 * 8);
          v67 = (v39 + 2);
          v68 = v42 & 0x1FFFFFFFCLL;
          do
          {
            v69 = *(v67 - 1);
            v70 = *v67;
            v68 -= 4;
            v67 += 2;
            *(v65 - 1) = v69;
            *v65 = v70;
            v65 += 2;
          }
          while ( v68 );
          v39 = v66;
          if ( v42 != (v42 & 0x1FFFFFFFCLL) )
          {
LABEL_123:
            do
            {
LABEL_77:
              v71 = *v39++;
              --v43;
              *v44++ = v71;
            }
            while ( v43 > 0 );
          }
          v39 = *(a1 + 32);
        }
        if ( v39 )
        {
          ___ZdaPv(v39);
          v26 = *(a1 + 44);
        }
        *(a1 + 32) = v41;
        *(a1 + 40) = v36;
      }
    }
    v72 = *(a1 + 32);
    *(a1 + 44) = v26 + 1;
LABEL_116:
    *(v72 + 8LL * v26) = v5;
LABEL_117:
    v3 = *(a1 + 28);
  }
  if ( v3 >= 1 )
  {
    for ( j = 0; j != v3; ++j )
    {
      v101 = *(*(a1 + 16) + 8 * j);
      (*(*v101 + 32LL))(v101);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002CA8A0) ----------------------------------------------------
void __fastcall LogicGameObjectManagerServer::addLogicGameObject(unsigned __int64 *a1, _DWORD *a2)
{
  int v4; // w21
  int GlobalID; // w0
  int v6; // w22
  unsigned int v7; // w22
  __int64 v8; // x8
  int v9; // w1
  int v10; // w24
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  int v19; // w0
  int v20; // w24
  int v21; // w21
  int v22; // w22
  int v23; // w25
  int v24; // w21
  int v25; // w24
  int v26; // w25
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  __int64 v35; // x9
  bool v36; // cc
  __int64 v37; // x10
  _OWORD *v38; // x14
  __int64 *v39; // x13
  __int128 *v40; // x8
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // t1
  unsigned __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1
  __int64 v55; // x8
  _QWORD *v56; // x9
  int v57; // [xsp+0h] [xbp-60h]
  _QWORD v58[3]; // [xsp+8h] [xbp-58h] BYREF

  v58[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
  {
    Debugger::error("LogicGameObjectManager::addGameObject(null)");
    return;
  }
  if ( LogicGameObjectServer::getGlobalID(a2) )
  {
    v4 = *(a1 + 3);
    if ( v4 )
      goto LABEL_4;
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  v7 = (*(*a2 + 64LL))(a2);
  if ( v7 >= 4 )
    Debugger::error("LogicGameObjectManager::generateGameObjectGlobalID(). Index is out of bounds.");
  v8 = a1 + 4 * v7;
  v9 = *(v8 + 144);
  *(v8 + 144) = v9 + 1;
  a2[2] = GlobalID::createGlobalID(v7 + 1, v9);
  v4 = *(a1 + 3);
  if ( !v4 )
    goto LABEL_10;
LABEL_4:
  GlobalID = LogicGameObjectServer::getGlobalID(a2);
  if ( GlobalID <= LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * (v4 - 1))) )
  {
    v19 = LogicGameObjectServer::getGlobalID(a2);
    v20 = *(a1 + 3) - 1;
    if ( v20 < 1 )
    {
      v22 = 0;
    }
    else
    {
      v21 = v19;
      v22 = 0;
      do
      {
        v23 = (v20 + v22) >> 1;
        if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v23)) < v21 )
          v22 = v23 + 1;
        else
          v20 = (v20 + v22) >> 1;
      }
      while ( v20 > v22 );
    }
    v24 = LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v22));
    if ( v24 == LogicGameObjectServer::getGlobalID(a2) )
    {
      LogicGameObjectServer::getGlobalID(a2);
      String::format(v58, "LogicGameObjectManager::addGameObject() Object with ID %d already added ", v57);
      Debugger::error(v58);
      String::~String(v58);
      return;
    }
    v25 = *(a1 + 3);
    if ( v25 != *(a1 + 2) )
      goto LABEL_67;
    v26 = 2 * v25 ? 2 * v25 : 5;
    if ( v25 >= v26 )
      goto LABEL_67;
    if ( v26 >> 61 )
      v27 = -1;
    else
      v27 = 8LL * v26;
    v28 = ___Znam(v27);
    v29 = *a1;
    v30 = (v25 - 1);
    v31 = v28;
    if ( v25 < 1 )
    {
LABEL_64:
      if ( v29 )
      {
        ___ZdaPv(v29);
        v25 = *(a1 + 3);
      }
      *a1 = v31;
      *(a1 + 2) = v26;
LABEL_67:
      if ( v25 > v22 )
      {
        v55 = v25;
        do
        {
          v56 = (*a1 + 8 * v55--);
          *v56 = *(v56 - 1);
        }
        while ( v55 > v22 );
      }
      *(*a1 + 8LL * v22) = a2;
      *(a1 + 3) = v25 + 1;
      goto LABEL_54;
    }
    v32 = v30 + 1;
    if ( (v30 + 1) >= 4 )
    {
      v46 = 8 * v30 + 8;
      if ( v28 >= v29 + v46 || (v36 = v28 + v46 > v29, v33 = v25, v34 = v28, !v36) )
      {
        v47 = v32 & 0x1FFFFFFFCLL;
        v48 = (v28 + 16);
        v33 = v25 - (v32 & 0xFFFFFFFC);
        v49 = &v29[v47];
        v34 = (v28 + v47 * 8);
        v50 = (v29 + 2);
        v51 = v32 & 0x1FFFFFFFCLL;
        do
        {
          v52 = *(v50 - 1);
          v53 = *v50;
          v51 -= 4;
          v50 += 2;
          *(v48 - 1) = v52;
          *v48 = v53;
          v48 += 2;
        }
        while ( v51 );
        v29 = v49;
        if ( v32 == (v32 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v33 = v25;
      v34 = v28;
    }
    do
    {
      v54 = *v29++;
      --v33;
      *v34++ = v54;
    }
    while ( v33 > 0 );
LABEL_63:
    v29 = *a1;
    goto LABEL_64;
  }
  v6 = *(a1 + 3);
LABEL_11:
  if ( v6 == *(a1 + 2) )
  {
    v10 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a1;
      v14 = (v6 - 1);
      v15 = v12;
      if ( v6 < 1 )
      {
LABEL_50:
        if ( v13 )
        {
          ___ZdaPv(v13);
          v6 = *(a1 + 3);
        }
        *a1 = v15;
        *(a1 + 2) = v10;
        goto LABEL_53;
      }
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v35 = 8 * v14 + 8;
        if ( v12 >= v13 + v35 || (v36 = v12 + v35 > v13, v17 = v6, v18 = v12, !v36) )
        {
          v37 = v16 & 0x1FFFFFFFCLL;
          v38 = (v12 + 16);
          v17 = v6 - (v16 & 0xFFFFFFFC);
          v39 = &v13[v37];
          v18 = (v12 + v37 * 8);
          v40 = (v13 + 2);
          v41 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v42 = *(v40 - 1);
            v43 = *v40;
            v41 -= 4;
            v40 += 2;
            *(v38 - 1) = v42;
            *v38 = v43;
            v38 += 2;
          }
          while ( v41 );
          v13 = v39;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_49;
        }
      }
      else
      {
        v17 = v6;
        v18 = v12;
      }
      do
      {
        v44 = *v13++;
        --v17;
        *v18++ = v44;
      }
      while ( v17 > 0 );
LABEL_49:
      v13 = *a1;
      goto LABEL_50;
    }
  }
LABEL_53:
  v45 = *a1;
  *(a1 + 3) = v6 + 1;
  *(v45 + 8LL * v6) = a2;
LABEL_54:
  if ( !LogicGameObjectServer::getLogicGameObjectManager(a2) )
    (*(*a2 + 16LL))(a2, a1);
}
// 2CAA64: variable 'v57' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000329734) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getProjectiles(__int64 a1)
{
  return a1 + 64;
}

//----- (0000000000355258) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::generateGameObjectGlobalID(__int64 a1, __int64 a2)
{
  unsigned int v3; // w21
  __int64 v4; // x8
  int v5; // w1

  v3 = (*(*a2 + 64LL))(a2);
  if ( v3 >= 4 )
    Debugger::error("LogicGameObjectManager::generateGameObjectGlobalID(). Index is out of bounds.");
  v4 = a1 + 4LL * v3;
  v5 = *(v4 + 144);
  *(v4 + 144) = v5 + 1;
  return GlobalID::createGlobalID(v3 + 1, v5);
}

//----- (000000000038CDA4) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getAreaEffects(__int64 a1)
{
  return a1 + 80;
}

//----- (00000000003EE144) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getLogicBattleModeServer(__int64 a1)
{
  return *(a1 + 160);
}

//----- (000000000041FDD0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(a1, a2, a3, a4, a5, a6, a7, a8 & 1) & 1) != 0 )
    return LogicTileMap::isPlayerLineOfSightClear(a2, a3, a4, a6, a7);
  else
    return 0;
}
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000570D28) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectByDataIndex(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x23
  __int64 v7; // x24
  int v8; // w25
  __int64 v9; // x22
  __int64 Data; // x0

  v3 = *(a1 + 12);
  if ( v3 >= 1 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = *(*a1 + 8 * v7);
      Data = LogicGameObjectServer::getData(v9);
      if ( LogicData::equals(Data, a2) )
      {
        if ( v8 == a3 )
          return v9;
        ++v8;
      }
      ++v7;
    }
    while ( v3 != v7 );
  }
  return 0;
}

//----- (00000000005C3584) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::createGameObjectByClassID(__int64 a1, __int64 a2, int a3)
{
  return LogicGameObjectFactoryServer::createGameObjectByClassID(a2, a3);
}

//----- (00000000005C8FB0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::encode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 **a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        int a10)
{
  unsigned int v13; // w26
  unsigned int v14; // w22
  int v15; // w24
  int v16; // w8
  int v17; // w21
  _QWORD *v18; // x28
  int v19; // w20
  int v20; // w27
  int v21; // w26
  _DWORD *v22; // x27
  __int64 v23; // x20
  int v24; // w21
  unsigned int v25; // w27
  __int64 v26; // x28
  char v27; // w0
  unsigned int v28; // w20
  unsigned int v29; // w21
  unsigned int v30; // w24
  unsigned int v31; // w0
  unsigned int v32; // w0
  __int64 v33; // x1
  int v34; // w21
  int v35; // w24
  unsigned int v36; // w0
  _BOOL8 v37; // x1
  __int64 v38; // x8
  __int64 v39; // x10
  __int64 v40; // x11
  __int64 v41; // x0
  int v42; // w0
  __int64 v43; // x0
  __int64 v44; // x21
  unsigned int v45; // w20
  unsigned int v46; // w2
  _DWORD *v47; // x0
  int v48; // w0
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 i; // x20
  __int64 v52; // x1
  unsigned int v53; // w27
  char v54; // w24
  int v55; // w22
  unsigned int v56; // w21
  int v57; // w26
  int v58; // w24
  int v59; // w0
  unsigned int v60; // w21
  unsigned int v61; // w28
  unsigned int v62; // w26
  unsigned int v63; // w24
  unsigned int v64; // w22
  unsigned int v65; // w23
  unsigned int v66; // w26
  unsigned int v67; // w27
  unsigned int v68; // w20
  signed int v69; // w28
  bool v70; // cc
  unsigned int v71; // w24
  __int64 v72; // x20
  _BOOL8 v73; // x1
  __int64 v74; // x0
  __int64 *v75; // x21
  __int64 v76; // x22
  __int64 j; // x20
  __int64 v78; // x21
  unsigned int v79; // w0
  __int64 v80; // x28
  int v81; // w8
  unsigned int v82; // w20
  unsigned int v83; // w22
  __int64 v84; // x24
  __int64 v85; // x8
  __int64 v86; // x27
  unsigned int v87; // w21
  unsigned int v88; // w0
  int v89; // w21
  int v90; // w28
  __int64 v91; // x0
  unsigned __int64 v92; // x0
  __int64 v93; // x9
  unsigned __int64 v94; // x22
  __int64 *v95; // x8
  __int64 v96; // x11
  int v97; // w9
  _QWORD *v98; // x10
  __int64 v99; // x9
  __int64 v100; // x10
  _OWORD *v101; // x14
  __int64 *v102; // x13
  __int128 *v103; // x8
  __int64 v104; // x15
  __int128 v105; // q0
  __int128 v106; // q1
  __int64 v107; // t1
  __int64 v108; // x1
  int v109; // w26
  __int64 v110; // x21
  int v111; // w28
  __int64 v112; // x9
  __int64 v113; // x27
  __int64 v114; // x0
  unsigned __int64 v115; // x0
  __int64 v116; // x9
  unsigned __int64 v117; // x22
  __int64 *v118; // x8
  __int64 v119; // x11
  int v120; // w9
  _QWORD *v121; // x10
  __int64 v122; // x9
  __int64 v123; // x10
  _OWORD *v124; // x14
  __int64 *v125; // x13
  __int128 *v126; // x8
  __int64 v127; // x15
  __int128 v128; // q0
  __int128 v129; // q1
  __int64 v130; // t1
  __int64 v131; // x26
  __int64 v132; // x20
  unsigned int *v133; // x21
  unsigned int v134; // w27
  __int64 v135; // x20
  __int64 v136; // x28
  unsigned int v137; // w22
  __int64 v138; // x24
  char v139; // w0
  _BOOL4 v140; // w26
  __int64 v141; // x0
  unsigned int v142; // w24
  signed int v143; // w27
  char v144; // w21
  __int64 v145; // x0
  __int64 v146; // x8
  char v147; // w0
  __int64 v148; // x28
  int v149; // w8
  __int64 v150; // x1
  __int64 v151; // x20
  unsigned int v152; // w22
  __int64 v153; // x24
  __int64 v154; // x8
  _BYTE *v155; // x8
  int v156; // t1
  unsigned int v157; // w0
  unsigned int v158; // w0
  char v159; // w0
  __int64 v160; // x21
  __int64 v161; // x26
  unsigned int v162; // w22
  __int64 v163; // x21
  __int64 v164; // x26
  unsigned int v165; // w22
  unsigned int v166; // w28
  unsigned int v167; // w27
  int v168; // w20
  unsigned int v169; // w0
  unsigned int v170; // w9
  _DWORD *v171; // x24
  unsigned int v172; // w9
  int v173; // w9
  _DWORD *v174; // x24
  __int64 v175; // x0
  __int64 v176; // x0
  char v177; // w0
  char v178; // w0
  __int64 v179; // x0
  unsigned int v180; // w0
  __int64 v181; // x0
  unsigned int v182; // w0
  __int64 v183; // x26
  _DWORD *v184; // x24
  int v185; // w20
  unsigned int v186; // w0
  unsigned int v187; // w9
  char v188; // w21
  __int64 v189; // x1
  unsigned int v190; // w0
  __int64 v191; // x27
  __int64 v192; // x21
  __int64 v193; // x20
  unsigned int v194; // w0
  __int64 v195; // x22
  __int64 v196; // x24
  __int64 v197; // x22
  __int64 k; // x21
  __int64 v199; // x24
  unsigned int v200; // w8
  unsigned int v201; // w0
  __int64 v202; // x22
  __int64 v203; // x20
  __int64 v204; // x22
  int v205; // w21
  __int64 v206; // x20
  __int64 v207; // x20
  _DWORD *v208; // x22
  __int64 v209; // x0
  __int64 v210; // x8
  __int64 v211; // x28
  int v212; // w21
  __int64 v213; // x8
  __int64 v214; // x23
  __int64 v215; // x0
  int v216; // w21
  __int64 v217; // x0
  int v218; // w0
  __int64 v219; // x0
  int v220; // w26
  _BOOL4 v221; // w22
  _BOOL4 v222; // w26
  _BOOL4 v224; // w21
  __int64 v225; // x0
  int v226; // w8
  unsigned int v227; // w9
  bool v228; // cf
  unsigned int v229; // w9
  int v230; // w11
  int v231; // w24
  int v232; // w22
  __int64 v233; // x21
  _BOOL4 v234; // w24
  char v235; // w27
  __int64 v236; // x0
  char v237; // w0
  int v238; // w12
  int v239; // w11
  char v240; // w10
  _BOOL4 v241; // w21
  __int64 v242; // x0
  __int64 v243; // x0
  __int64 v244; // x0
  __int64 v245; // x0
  int v246; // w8
  int v247; // w9
  int v248; // w22
  int v249; // w27
  _BOOL4 v250; // w20
  int v251; // w0
  bool v252; // zf
  __int64 v253; // x0
  int v254; // w8
  _BOOL4 v255; // w20
  char v256; // w22
  _BOOL4 v257; // w21
  int v258; // w24
  char v259; // w26
  int v260; // w21
  __int64 v261; // x0
  _BOOL4 v262; // w8
  char v263; // w24
  unsigned int v264; // w21
  unsigned int v265; // w0
  int v266; // w22
  __int64 v267; // x2
  int v268; // w21
  int v269; // w24
  __int64 v270; // x0
  unsigned __int64 v271; // x0
  __int64 *v272; // x8
  __int64 v273; // x9
  unsigned __int64 v274; // x26
  __int64 v275; // x11
  int v276; // w9
  _QWORD *v277; // x10
  __int64 v278; // x9
  __int64 v279; // x10
  _OWORD *v280; // x14
  __int64 *v281; // x13
  __int128 *v282; // x8
  __int64 v283; // x15
  __int128 v284; // q0
  __int128 v285; // q1
  __int64 v286; // t1
  __int64 v287; // x8
  int v288; // w24
  __int64 v289; // x0
  unsigned __int64 v290; // x0
  __int128 *v291; // x8
  __int64 v292; // x9
  unsigned __int64 v293; // x23
  __int64 v294; // x11
  int *v295; // x9
  _DWORD *v296; // x10
  __int64 v297; // x9
  __int64 v298; // x10
  _OWORD *v299; // x13
  __int128 *v300; // x14
  __int64 v301; // x15
  __int128 v302; // q0
  __int128 v303; // q1
  int v304; // t1
  unsigned int v305; // w21
  __int64 v306; // x0
  __int64 v307; // x0
  __int64 v308; // x0
  int v309; // w0
  int v310; // w26
  unsigned int v311; // w22
  unsigned int v312; // w24
  __int64 v313; // x0
  unsigned int v314; // w27
  __int64 v315; // x0
  unsigned int v316; // w21
  __int64 v317; // x0
  unsigned int v318; // w0
  unsigned int v319; // w24
  char v320; // w22
  unsigned int v321; // w26
  unsigned int v322; // w20
  int v323; // w21
  int v324; // w0
  unsigned int v325; // w8
  unsigned int v326; // w21
  unsigned int v327; // w27
  unsigned int v328; // w21
  unsigned int v329; // w27
  __int64 v330; // x0
  char v331; // w0
  int v332; // w21
  int v333; // w24
  __int64 v334; // x0
  unsigned __int64 v335; // x0
  __int64 *v336; // x8
  __int64 v337; // x9
  unsigned __int64 v338; // x26
  __int64 v339; // x11
  int v340; // w9
  _QWORD *v341; // x10
  __int64 v342; // x9
  __int64 v343; // x10
  _OWORD *v344; // x14
  __int64 *v345; // x13
  __int128 *v346; // x8
  __int64 v347; // x15
  __int128 v348; // q0
  __int128 v349; // q1
  __int64 v350; // t1
  __int64 v351; // x8
  __int64 v352; // x0
  unsigned __int64 v353; // x0
  __int64 v354; // x9
  __int64 v355; // x11
  int *v356; // x9
  _DWORD *v357; // x10
  __int64 v358; // x9
  __int64 v359; // x10
  _OWORD *v360; // x13
  __int128 *v361; // x14
  __int64 v362; // x15
  __int128 v363; // q0
  __int128 v364; // q1
  int v365; // t1
  __int64 v366; // x22
  __int64 m; // x20
  __int64 v368; // x0
  __int64 n; // x20
  unsigned int v370; // w0
  __int64 v371; // x20
  __int64 ii; // x21
  _DWORD *v373; // x23
  __int64 v374; // x0
  char v375; // w0
  __int64 v376; // x21
  __int64 v378; // x26
  _DWORD *v379; // x24
  __int64 v380; // x0
  __int64 v381; // x0
  int v382; // w8
  __int64 v383; // x26
  _DWORD *v384; // x24
  __int64 v385; // x0
  __int64 v386; // x0
  __int64 v387; // x0
  __int64 v388; // x1
  int v389; // [xsp+0h] [xbp-F0h]
  char v390; // [xsp+18h] [xbp-D8h]
  int v391; // [xsp+1Ch] [xbp-D4h]
  _DWORD *v392; // [xsp+20h] [xbp-D0h]
  int v393; // [xsp+2Ch] [xbp-C4h]
  int v394; // [xsp+30h] [xbp-C0h]
  char v395; // [xsp+34h] [xbp-BCh]
  unsigned int v396; // [xsp+38h] [xbp-B8h]
  _BOOL4 v397; // [xsp+3Ch] [xbp-B4h]
  int v400; // [xsp+54h] [xbp-9Ch]
  int v401; // [xsp+58h] [xbp-98h]
  int v402; // [xsp+5Ch] [xbp-94h]
  __int64 v403; // [xsp+60h] [xbp-90h]
  __int64 v404; // [xsp+60h] [xbp-90h]
  unsigned int v406; // [xsp+6Ch] [xbp-84h]
  unsigned int v407; // [xsp+70h] [xbp-80h]
  unsigned int v408; // [xsp+74h] [xbp-7Ch]
  int v409; // [xsp+74h] [xbp-7Ch]
  unsigned int v410; // [xsp+78h] [xbp-78h]
  int v411; // [xsp+78h] [xbp-78h]
  unsigned int v412; // [xsp+7Ch] [xbp-74h]
  char v413; // [xsp+7Ch] [xbp-74h]
  int v414; // [xsp+7Ch] [xbp-74h]
  __int64 v415; // [xsp+80h] [xbp-70h]
  int *v416; // [xsp+88h] [xbp-68h]
  __int64 v417; // [xsp+88h] [xbp-68h]
  char v419; // [xsp+94h] [xbp-5Ch]

  if ( !a4 )
  {
    v26 = *(a1 + 160);
    v13 = 0;
    v29 = 0;
    v28 = 0;
    v14 = -1;
    v392 = 0;
LABEL_19:
    v391 = -1;
    goto LABEL_20;
  }
  v13 = *(a4 + 16);
  v14 = *(a4 + 196);
  v15 = *(a4 + 216);
  if ( v13 && (v16 = *(a1 + 12)) != 0 )
  {
    v17 = v16 - 1;
    if ( v16 - 1 < 1 )
    {
      v18 = a1;
      v19 = 0;
      v20 = *(a4 + 16);
    }
    else
    {
      v18 = a1;
      v19 = 0;
      v20 = *(a4 + 16);
      do
      {
        v21 = (v19 + v17) >> 1;
        if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v21)) >= v20 )
          v17 = (v19 + v17) >> 1;
        else
          v19 = v21 + 1;
      }
      while ( v17 > v19 );
    }
    v13 = v20;
    v42 = LogicGameObjectServer::getGlobalID(*(*v18 + 8LL * v19));
    v22 = 0;
    if ( v19 != -1 && v42 == v13 )
    {
      v22 = *(*a1 + 8LL * v19);
      if ( v22 )
      {
        v43 = LogicCharacterServer::getControlledProjectile(*(*a1 + 8LL * v19));
        if ( v43 )
        {
          v44 = v43;
          v45 = (LogicGameObjectServer::getX)();
          v46 = LogicGameObjectServer::getY(v44);
          v47 = v22;
          v392 = v22;
          v24 = v45;
          v25 = v46;
          LogicCharacterServer::setVisionOverride(v47, v45);
          v23 = a4;
          goto LABEL_13;
        }
        v382 = v22[297];
        v23 = a4;
        if ( (v382 & 0x80000000) == 0 )
        {
          v392 = v22;
          v25 = v22[298];
          v24 = v382;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    v22 = 0;
  }
  v23 = a4;
  v392 = v22;
  v24 = *(a4 + 32);
  v25 = *(a4 + 36);
LABEL_13:
  v26 = *(a1 + 160);
  v27 = LogicGameModeUtil::spectateAfterDeath(a9);
  if ( v15 || v392 || (v27 & 1) == 0 || (LogicPlayer::canResurrect(v23) & 1) != 0 )
    goto LABEL_17;
  if ( (LogicGameModeUtil::spectateFriendAfterDeath(a9) & 1) != 0 )
  {
    v38 = *(a5 + 3);
    if ( v38 >= 1 )
    {
      v39 = 0;
      v40 = **a5;
      if ( v40 )
        goto LABEL_35;
      while ( ++v39 < v38 )
      {
        v40 = (*a5)[v39];
        if ( v40 )
        {
LABEL_35:
          if ( *(v40 + 12) == *(v23 + 12) && *(v40 + 64) )
          {
            v29 = *(v40 + 36);
            v41 = v23;
            v28 = *(v40 + 32);
            LogicPlayer::setPrevPos(v41, v28, v29);
            goto LABEL_19;
          }
        }
      }
    }
    goto LABEL_17;
  }
  v48 = LogicGamePlayUtil::getKillerIndexToSpectate(v23, a5);
  if ( v48 == -1 )
  {
LABEL_17:
    v391 = -1;
    v28 = v24;
    v29 = v25;
    goto LABEL_20;
  }
  v391 = v48;
  v49 = (*a5)[v48];
  v50 = v23;
  v29 = *(v49 + 36);
  v28 = *(v49 + 32);
  LogicPlayer::setPrevPos(v50, v28, v29);
LABEL_20:
  v407 = v28;
  v402 = LogicTileMap::logicToPathFinderTile(v28);
  v406 = v29;
  v401 = LogicTileMap::logicToPathFinderTile(v29);
  BitStream::writePositiveIntMax2097151(a2, v13);
  switch ( a9 )
  {
    case 0u:
      BitStream::writePositiveVIntMax65535(a2, a8);
      break;
    case 0x11u:
      BitStream::writePositiveIntMax7(a2, *(v26 + 668));
      if ( *(v26 + 668) >= 1 )
      {
        v30 = 0;
        do
        {
          v31 = LogicBattleModeServer::getTeamObjectiveScore(v26, 0, v30);
          BitStream::writePositiveIntMax127(a2, v31);
          v32 = LogicBattleModeServer::getTeamObjectiveScore(v26, 1, v30);
          BitStream::writePositiveIntMax127(a2, v32);
          ++v30;
        }
        while ( v30 < *(v26 + 668) );
      }
      break;
    case 0x13u:
      if ( *(v26 + 668) < 1 )
      {
        BitStream::writePositiveIntMax7(a2, 0);
        v33 = 0;
      }
      else
      {
        BitStream::writePositiveIntMax7(a2, **(v26 + 656));
        v33 = *(*(v26 + 656) + 4LL);
      }
      BitStream::writePositiveIntMax7(a2, v33);
      break;
    case 0x14u:
      v34 = LogicBattleModeServer::getRoundResetTimer(v26);
      BitStream::writePositiveIntMax2047(a2, *(v26 + 308));
      BitStream::writeBoolean(a2, v34 > 0);
      BitStream::writeBoolean(a2, (v34 - 10) > 0xA);
      v35 = LogicGameModeUtil::getNumberOfRounds(20);
      v36 = LogicMath::min((v35 - 1), *(v26 + 304));
      BitStream::writePositiveIntMax3(a2, v36);
      v37 = v34 >= 1 && *(v26 + 312) != 0;
      BitStream::writeBoolean(a2, v37);
      if ( v35 >= 1 )
      {
        for ( i = 0; i != v35; ++i )
        {
          if ( i < *(v26 + 828) )
            v52 = *(*(v26 + 816) + 4 * i);
          else
            v52 = 0xFFFFFFFFLL;
          BitStream::writeIntMax127(a2, v52);
        }
      }
      break;
    default:
      break;
  }
  v415 = v26;
  v396 = v13;
  if ( a4 )
  {
    BitStream::writeBoolean(a2, *(a4 + 8) == a10);
    BitStream::writeIntMax15(a2, v14);
    v53 = a9;
    v54 = LogicBattleModeServer::isPlayFieldMirroredForPlayer(*(a4 + 12), a9);
  }
  else
  {
    BitStream::writeBoolean(a2, 0);
    BitStream::writeIntMax15(a2, v14);
    v53 = a9;
    v54 = 0;
  }
  v55 = LogicTileMap::getVisibilityRadiusSubtilesXLeft(a3, v407);
  v56 = v54 & 1;
  v57 = LogicTileMap::getVisibilityRadiusSubtilesXRight(a3, v407);
  v419 = v54;
  v58 = LogicTileMap::getVisibilityRadiusSubtilesYUp(a3, v406, v54 & 1);
  v59 = LogicTileMap::getVisibilityRadiusSubtilesYDown(a3, v406, v56);
  if ( a4 )
  {
    v60 = v402 / 3 + ~(v55 / 3);
    v61 = v402 / 3 + v57 / 3 + 1;
    v62 = v401 / 3 + ((((1431655765LL * v58) >> 32) - v58) >> 1) + ((((1431655765LL * v58) >> 32) - v58) >> 31) - 3;
    v63 = v401 / 3 + v59 / 3 + 3;
  }
  else
  {
    v62 = 0;
    v60 = 0;
    v61 = *(a3 + 144) - 1;
    v63 = *(a3 + 148) - 1;
  }
  v416 = a5;
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v415) & 1) != 0
    && (LogicGameModeUtil::revealMapWhenGameOver(v53) & 1) != 0 )
  {
    v62 = 0;
    v60 = 0;
    v61 = *(a3 + 144) - 1;
    v63 = *(a3 + 148) - 1;
  }
  v64 = LogicMath::clamp(v60, 0, (*(a3 + 144) - 1));
  v65 = v62;
  v66 = LogicMath::clamp(v62, 0, (*(a3 + 148) - 1));
  v67 = LogicMath::clamp(v61, 0, (*(a3 + 144) - 1));
  v68 = v61;
  v69 = LogicMath::clamp(v63, 0, (*(a3 + 148) - 1));
  BitStream::writeBoolean(a2, v64 != v60);
  BitStream::writeBoolean(a2, v66 != v65);
  BitStream::writeBoolean(a2, v67 != v68);
  BitStream::writeBoolean(a2, v69 != v63);
  if ( *(v415 + 896) )
  {
    BitStream::writePositiveIntMax63(a2, v64);
    BitStream::writePositiveIntMax63(a2, v66);
    BitStream::writePositiveIntMax63(a2, v67);
  }
  else
  {
    BitStream::writePositiveIntMax31(a2, v64);
    BitStream::writePositiveIntMax63(a2, v66);
    BitStream::writePositiveIntMax31(a2, v67);
  }
  BitStream::writePositiveIntMax63(a2, v69);
  if ( v64 <= v67 && v66 <= v69 )
  {
    do
    {
      v71 = v66;
      do
      {
        v74 = LogicTileMap::getTile(a3, v64, v71);
        v75 = v74;
        if ( *(v74 + 58) || (LogicTileData::restoreAfterDynamicOverlap(*(v74 + 8)) & 1) != 0 )
        {
          v72 = *v75;
          v73 = v72 == LogicDataTables::getOpenTileData();
          BitStream::writeBoolean(a2, v73);
        }
        v70 = v71++ < v69;
      }
      while ( v70 );
      v70 = v64++ < v67;
    }
    while ( v70 );
  }
  v76 = *(a3 + 20);
  BitStream::writePositiveVIntMax65535OftenZero(a2, v76);
  if ( v76 >= 1 )
  {
    for ( j = 0; j != v76; ++j )
    {
      v78 = *(*(a3 + 8) + 8 * j);
      BitStream::writePositiveIntMax4095(a2, (*(v78 + 48) + *(a3 + 144) * *(v78 + 52)));
      v79 = LogicTileData::getDynamicCode(*v78);
      BitStream::writePositiveIntMax7(a2, v79);
    }
  }
  v80 = v415;
  *(a1 + 124) = 0;
  if ( *(v415 + 964) >= 1 )
  {
    v81 = a4;
    v83 = v406;
    v82 = v407;
    if ( a4 )
    {
      v84 = 0;
      while ( 1 )
      {
        v86 = *(*(v80 + 952) + 8 * v84);
        v87 = LogicTileMap::tileToLogic(*(v86 + 12));
        v88 = LogicTileMap::tileToLogic(*(v86 + 16));
        LOBYTE(v389) = v419 & 1;
        if ( (LogicTileMap::isInsideVisibilityRect(a3, v82, v83, v87, v88, 300, 300, 300, v389) & 1) == 0 )
          goto LABEL_88;
        v89 = *(a1 + 124);
        if ( v89 == *(a1 + 120) )
          break;
LABEL_87:
        v85 = *(a1 + 112);
        *(a1 + 124) = v89 + 1;
        *(v85 + 8LL * v89) = v86;
LABEL_88:
        if ( ++v84 >= *(v80 + 964) )
        {
          v108 = *(a1 + 124);
          goto LABEL_138;
        }
      }
      if ( 2 * v89 )
        v90 = 2 * v89;
      else
        v90 = 5;
      if ( v89 >= v90 )
      {
LABEL_86:
        v80 = v415;
        goto LABEL_87;
      }
      if ( v90 >> 61 )
        v91 = -1;
      else
        v91 = 8LL * v90;
      v92 = ___Znam(v91);
      v93 = (v89 - 1);
      v94 = v92;
      v95 = *(a1 + 112);
      if ( v89 < 1 )
      {
LABEL_108:
        if ( v95 )
        {
          ___ZdaPv(v95);
          v89 = *(a1 + 124);
        }
        *(a1 + 112) = v94;
        *(a1 + 120) = v90;
        v83 = v406;
        v82 = v407;
        goto LABEL_86;
      }
      v96 = v93 + 1;
      if ( (v93 + 1) >= 4 )
      {
        v99 = v93;
        if ( v92 >= &v95[v99 + 1] || (v70 = v92 + v99 * 8 + 8 > v95, v97 = v89, v98 = v92, !v70) )
        {
          v100 = v96 & 0x1FFFFFFFCLL;
          v101 = (v92 + 16);
          v97 = v89 - (v96 & 0xFFFFFFFC);
          v102 = &v95[v100];
          v98 = (v92 + v100 * 8);
          v103 = (v95 + 2);
          v104 = v96 & 0x1FFFFFFFCLL;
          do
          {
            v105 = *(v103 - 1);
            v106 = *v103;
            v104 -= 4;
            v103 += 2;
            *(v101 - 1) = v105;
            *v101 = v106;
            v101 += 2;
          }
          while ( v104 );
          v95 = v102;
          if ( v96 == (v96 & 0x1FFFFFFFCLL) )
            goto LABEL_107;
        }
      }
      else
      {
        v97 = v89;
        v98 = v92;
      }
      do
      {
        v107 = *v95++;
        --v97;
        *v98++ = v107;
      }
      while ( v97 > 0 );
LABEL_107:
      v95 = *(a1 + 112);
      goto LABEL_108;
    }
    v109 = *(a1 + 120);
    v110 = 0;
    while ( 1 )
    {
      v113 = *(*(v80 + 952) + 8 * v110);
      if ( v81 == v109 )
        break;
      v111 = v109;
LABEL_114:
      v108 = (v81 + 1);
      ++v110;
      v109 = v111;
      v112 = *(a1 + 112);
      *(a1 + 124) = v108;
      *(v112 + 8LL * v81) = v113;
      v80 = v415;
      ++v81;
      if ( v110 >= *(v415 + 964) )
        goto LABEL_138;
    }
    if ( 2 * v109 )
      v111 = 2 * v109;
    else
      v111 = 5;
    if ( v109 >= v111 )
    {
      v111 = v109;
LABEL_137:
      v81 = v109;
      goto LABEL_114;
    }
    if ( v111 >> 61 )
      v114 = -1;
    else
      v114 = 8LL * v111;
    v115 = ___Znam(v114);
    v116 = (v109 - 1);
    v117 = v115;
    v118 = *(a1 + 112);
    if ( v109 < 1 )
    {
LABEL_134:
      if ( v118 )
      {
        ___ZdaPv(v118);
        v109 = *(a1 + 124);
      }
      *(a1 + 112) = v117;
      *(a1 + 120) = v111;
      goto LABEL_137;
    }
    v119 = v116 + 1;
    if ( (v116 + 1) >= 4 )
    {
      v122 = v116;
      if ( v115 >= &v118[v122 + 1] || (v70 = v115 + v122 * 8 + 8 > v118, v120 = v109, v121 = v115, !v70) )
      {
        v123 = v119 & 0x1FFFFFFFCLL;
        v124 = (v115 + 16);
        v120 = v109 - (v119 & 0xFFFFFFFC);
        v125 = &v118[v123];
        v121 = (v115 + v123 * 8);
        v126 = (v118 + 2);
        v127 = v119 & 0x1FFFFFFFCLL;
        do
        {
          v128 = *(v126 - 1);
          v129 = *v126;
          v127 -= 4;
          v126 += 2;
          *(v124 - 1) = v128;
          *v124 = v129;
          v124 += 2;
        }
        while ( v127 );
        v118 = v125;
        if ( v119 == (v119 & 0x1FFFFFFFCLL) )
          goto LABEL_133;
      }
    }
    else
    {
      v120 = v109;
      v121 = v115;
    }
    do
    {
      v130 = *v118++;
      --v120;
      *v121++ = v130;
    }
    while ( v120 > 0 );
LABEL_133:
    v118 = *(a1 + 112);
    goto LABEL_134;
  }
  v108 = 0;
LABEL_138:
  BitStream::writePositiveVIntMax65535OftenZero(a2, v108);
  v131 = a1;
  if ( *(a1 + 124) >= 1 )
  {
    v132 = 0;
    do
    {
      v133 = *(*(a1 + 112) + 8 * v132);
      BitStream::writePositiveIntMax63(a2, v133[3]);
      BitStream::writePositiveIntMax63(a2, v133[4]);
      BitStream::writeIntMax15(a2, v133[1]);
      ++v132;
    }
    while ( v132 < *(a1 + 124) );
  }
  v134 = a9;
  if ( v416[3] >= 1 )
  {
    v135 = a4;
    v136 = 0;
    v137 = 0;
    while ( 1 )
    {
      v138 = *(*v416 + 8 * v136);
      if ( v138 )
        break;
LABEL_144:
      if ( ++v136 >= v416[3] )
        goto LABEL_165;
    }
    BitStream::writeBoolean(a2, *(v138 + 64));
    v139 = LogicPlayer::hasUlti(v138);
    BitStream::writeBoolean(a2, v139 & 1);
    if ( v134 == 6 )
      BitStream::writePositiveIntMax15(a2, *(v138 + 208));
    if ( *(v138 + 64) || (LogicPlayer::canResurrect(v138) & 1) != 0 )
      ++v137;
    if ( a4 )
    {
      v140 = *(a4 + 8) == *(v138 + 8);
      v141 = *(v138 + 264);
      if ( !v141 )
      {
LABEL_154:
        if ( v134 == 3 )
          BitStream::writeBoolean(a2, *(v138 + 272));
        BitStream::writePositiveVIntMax255OftenZero(a2, *(v138 + 80));
        v143 = *(v138 + 220);
        v142 = *(v138 + 224);
        v144 = LogicBattleModeServer::isGameOverSet(v415);
        v145 = LogicDataTables::getGlobals();
        v146 = 236;
        if ( (v144 & 1) != 0 )
          v146 = 240;
        BitStream::writeBoolean(a2, (v142 > 0) & ((*(v145 + v146) + v142) > a7));
        BitStream::writeBoolean(a2, (v143 >= 0) & ((v142 + 20) > a7));
        if ( v143 >= 0 && (v142 + 20) > a7 )
        {
          BitStream::writeIntMax7(a2, v143);
          BitStream::writePositiveIntMax16383(a2, v142);
        }
        if ( v140 )
        {
          BitStream::writePositiveIntMax4095(a2, *(a4 + 72));
          v147 = LogicPlayer::removeDamagedEnemyUltiFullFlag(a4);
          BitStream::writeBoolean(a2, v147 & 1);
          BitStream::writeBoolean(a2, *(a4 + 257));
        }
        v131 = a1;
        v134 = a9;
        goto LABEL_144;
      }
    }
    else
    {
      v140 = 0;
      v141 = *(v138 + 264);
      if ( !v141 )
        goto LABEL_154;
    }
    LogicAccessory::encode(v141, a2, v140);
    goto LABEL_154;
  }
  v135 = a4;
  v137 = 0;
LABEL_165:
  v148 = v415;
  v149 = *(v415 + 904);
  if ( v149 )
    v150 = (v149 + 90);
  else
    v150 = 0;
  BitStream::writePositiveVIntMax255OftenZero(a2, v150);
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(v134) & 1) != 0 )
  {
    BitStream::writeBoolean(a2, *(v415 + 263));
    BitStream::writeIntMax1(a2, *(v415 + 264));
  }
  switch ( v134 )
  {
    case 6u:
      BitStream::writePositiveIntMax15(a2, v137);
      goto LABEL_256;
    case 0x10u:
      v157 = LogicMath::clamp(*(v415 + 292), 0, 0x1FFF);
      BitStream::writePositiveIntMax8191(a2, v157);
      v158 = LogicMath::clamp(*(v415 + 296), 0, 0x1FFF);
      BitStream::writePositiveIntMax8191(a2, v158);
      goto LABEL_256;
    case 9u:
      *(v131 + 180) = 0;
      *(v131 + 176) = 0;
      if ( v416[3] <= 0 )
      {
        v152 = 0;
      }
      else
      {
        v151 = 0;
        v152 = 0;
        do
        {
          v153 = *(*v416 + 8 * v151);
          if ( v153 && (*(v153 + 64) || *(v153 + 216) || (LogicPlayer::canResurrect(*(*v416 + 8 * v151)) & 1) != 0) )
          {
            v154 = v131 + *(v153 + 12);
            v156 = *(v154 + 176);
            v155 = (v154 + 176);
            if ( !v156 )
            {
              ++v152;
              *v155 = 1;
            }
          }
          ++v151;
        }
        while ( v151 < v416[3] );
      }
      BitStream::writePositiveIntMax7(a2, v152);
      goto LABEL_256;
  }
  v159 = LogicGameModeUtil::hasTwoBases(v134);
  if ( v134 == 8 || (v159 & 1) != 0 )
  {
    v163 = *(v131 + 12);
    if ( v163 < 1 )
    {
      v408 = 0;
      v410 = 0;
      v403 = 0;
      v412 = 0;
      v167 = 0;
      v166 = 0;
      v165 = 0;
    }
    else if ( v134 == 11 )
    {
      v164 = 0;
      v165 = 0;
      v166 = 0;
      v167 = 0;
      v412 = 0;
      v403 = 0;
      v408 = 0;
      v410 = 0;
      do
      {
        v171 = *(*a1 + 8 * v164);
        if ( (*(*v171 + 64LL))(v171) )
          break;
        if ( ((*(*v171 + 96LL))(v171) & 1) != 0 && *(LogicCharacterServer::getCharacterData(v171) + 412) == 6 )
        {
          v168 = v171[16];
          v169 = LogicMath::max(1, (100 * v171[44] / v171[45]));
          v170 = v412;
          if ( v168 )
            v166 = v169;
          else
            v167 = v171[157];
          if ( v168 )
            v170 = v171[157];
          else
            v165 = v169;
          v412 = v170;
        }
        else if ( ((*(*v171 + 96LL))(v171) & 1) != 0 && *(LogicCharacterServer::getCharacterData(v171) + 412) == 12 )
        {
          if ( v171[16] )
          {
            ++v408;
            v172 = v410;
            if ( v171[212] > v410 )
              v172 = v171[212];
            v410 = v172;
          }
          else
          {
            LODWORD(v403) = v403 + 1;
            v173 = HIDWORD(v403);
            if ( v171[212] > SHIDWORD(v403) )
              v173 = v171[212];
            HIDWORD(v403) = v173;
          }
        }
        ++v164;
      }
      while ( v163 != v164 );
    }
    else
    {
      v183 = 0;
      v165 = 0;
      v166 = 0;
      v167 = 0;
      v412 = 0;
      do
      {
        v184 = *(*a1 + 8 * v183);
        if ( (*(*v184 + 64LL))(v184) )
          break;
        if ( ((*(*v184 + 96LL))(v184) & 1) != 0 && *(LogicCharacterServer::getCharacterData(v184) + 412) == 6 )
        {
          v185 = v184[16];
          v186 = LogicMath::max(1, (100 * v184[44] / v184[45]));
          v187 = v412;
          if ( v185 )
            v166 = v186;
          else
            v167 = v184[157];
          if ( v185 )
            v187 = v184[157];
          else
            v165 = v186;
          v412 = v187;
        }
        ++v183;
      }
      while ( v163 != v183 );
      v408 = 0;
      v410 = 0;
      v403 = 0;
    }
    v188 = LogicGameModeUtil::hasTwoBases(a9);
    BitStream::writePositiveIntMax127(a2, v165);
    if ( (v188 & 1) != 0 )
    {
      BitStream::writePositiveIntMax127(a2, v166);
      v148 = v415;
      if ( a9 != 11 )
        goto LABEL_256;
      BitStream::writePositiveIntMax255(a2, v167);
      BitStream::writePositiveIntMax255(a2, v412);
      BitStream::writePositiveIntMax7(a2, v403);
      BitStream::writePositiveIntMax7(a2, v408);
      BitStream::writePositiveIntMax63(a2, HIDWORD(v403));
      BitStream::writePositiveIntMax63(a2, v410);
      v189 = LogicBattleModeServer::isRoboWarsNoRobos(v415) & 1;
    }
    else
    {
      v148 = v415;
      BitStream::writePositiveIntMax127(a2, *(v415 + 164));
      v189 = *(v415 + 168);
    }
    BitStream::writeBoolean(a2, v189);
  }
  else
  {
    if ( v134 != 7 )
    {
      v178 = LogicGameModeUtil::isTypeOfBossFight(v134);
      if ( v134 != 14 && (v178 & 1) == 0 )
      {
        if ( v134 != 13 )
        {
          if ( v134 != 21 && a9 != 19 )
            goto LABEL_256;
          v179 = LogicBattleModeServer::getTeamScore(v415, 0, 0);
          v180 = LogicMath::min(v179, 100);
          BitStream::writePositiveIntMax127(a2, v180);
          v181 = LogicBattleModeServer::getTeamScore(v415, 1, 0);
          v182 = LogicMath::min(v181, 100);
LABEL_255:
          BitStream::writePositiveIntMax127(a2, v182);
          goto LABEL_256;
        }
        if ( v135 )
        {
          v387 = v135;
        }
        else if ( v416[3] < 1 || (v387 = **v416) == 0 )
        {
          v388 = 0;
          goto LABEL_574;
        }
        v388 = LogicPlayer::getDPS(v387);
LABEL_574:
        BitStream::writePositiveIntMax131071(a2, v388);
        goto LABEL_256;
      }
    }
    v160 = *(v131 + 12);
    if ( v160 < 1 )
    {
      v162 = 0;
    }
    else if ( v134 == 7 )
    {
      v161 = 0;
      v162 = 0;
      do
      {
        v174 = *(*a1 + 8 * v161);
        if ( (*(*v174 + 64LL))(v174) )
          break;
        if ( ((*(*v174 + 96LL))(v174) & 1) != 0 )
        {
          if ( (v175 = LogicCharacterServer::getCharacterData(v174), (LogicCharacterData::isHero(v175) & 1) != 0)
            && v174[16] == 1
            || (v176 = LogicCharacterServer::getCharacterData(v174), (LogicCharacterData::isBoss(v176) & 1) != 0)
            && ((v177 = LogicGameModeUtil::isTypeOfBossFight(7), a9 == 14) || (v177 & 1) != 0) )
          {
            v162 = LogicMath::max(1, (100 * v174[44] / v174[45]));
          }
        }
        ++v161;
      }
      while ( v160 != v161 );
    }
    else if ( v134 == 14 )
    {
      v378 = 0;
      v162 = 0;
      do
      {
        v379 = *(*a1 + 8 * v378);
        if ( (*(*v379 + 64LL))(v379) )
          break;
        if ( ((*(*v379 + 96LL))(v379) & 1) != 0 )
        {
          v380 = LogicCharacterServer::getCharacterData(v379);
          LogicCharacterData::isHero(v380);
          v381 = LogicCharacterServer::getCharacterData(v379);
          if ( (LogicCharacterData::isBoss(v381) & 1) != 0 )
          {
            LogicGameModeUtil::isTypeOfBossFight(14);
            v162 = LogicMath::max(1, (100 * v379[44] / v379[45]));
          }
        }
        ++v378;
      }
      while ( v160 != v378 );
    }
    else
    {
      v383 = 0;
      v162 = 0;
      do
      {
        v384 = *(*a1 + 8 * v383);
        if ( (*(*v384 + 64LL))(v384) )
          break;
        if ( ((*(*v384 + 96LL))(v384) & 1) != 0 )
        {
          v385 = LogicCharacterServer::getCharacterData(v384);
          LogicCharacterData::isHero(v385);
          v386 = LogicCharacterServer::getCharacterData(v384);
          if ( (LogicCharacterData::isBoss(v386) & 1) != 0 && (LogicGameModeUtil::isTypeOfBossFight(a9) & 1) != 0 )
            v162 = LogicMath::max(1, (100 * v384[44] / v384[45]));
        }
        ++v383;
      }
      while ( v160 != v383 );
    }
    BitStream::writePositiveIntMax127(a2, v162);
    if ( a9 == 18 )
    {
      v182 = LogicBattleModeServer::countBossObjectivesLeft(v415);
      goto LABEL_255;
    }
    if ( a9 == 14 )
    {
      v190 = LogicMath::min(*(v415 + 900), 0x3FFF);
      BitStream::writePositiveIntMax16383(a2, v190);
    }
  }
LABEL_256:
  v191 = a1;
  if ( v416[3] >= 1 )
  {
    if ( a9 == 14 )
    {
      v192 = 0;
      while ( 1 )
      {
        v193 = *(*v416 + 8 * v192);
        if ( v193 )
        {
          if ( *(v193 + 40) )
          {
            BitStream::writeBoolean(a2, 1);
            v194 = LogicMath::min(*(v193 + 40), 0x7FFFF);
            BitStream::writePositiveIntMax524287(a2, v194);
            v195 = *(v193 + 140);
            if ( v195 )
              goto LABEL_266;
          }
          else
          {
            BitStream::writeBoolean(a2, 0);
            v195 = *(v193 + 140);
            if ( v195 )
            {
LABEL_266:
              BitStream::writeBoolean(a2, 1);
              BitStream::writePositiveIntMax15(a2, v195);
              if ( v195 > 0 )
              {
                v196 = 0;
                v197 = 4 * v195;
                do
                {
                  BitStream::writePositiveIntMax15(a2, *(*(v193 + 128) + v196));
                  BitStream::writeIntMax7(a2, *(*(v193 + 144) + v196));
                  v196 += 4;
                }
                while ( v197 != v196 );
              }
              goto LABEL_260;
            }
          }
          BitStream::writeBoolean(a2, 0);
        }
LABEL_260:
        if ( ++v192 >= v416[3] )
          goto LABEL_285;
      }
    }
    for ( k = 0; k < v416[3]; ++k )
    {
      v199 = *(*v416 + 8 * k);
      if ( v199 )
      {
        if ( *(v199 + 40) )
        {
          BitStream::writeBoolean(a2, 1);
          v200 = *(v199 + 40);
          if ( a9 == 15 )
          {
            v201 = LogicMath::min(v200, 0x7FFFFFF);
            BitStream::writePositiveIntMax134217727(a2, v201);
            v202 = *(v199 + 140);
            if ( v202 )
              goto LABEL_281;
          }
          else
          {
            BitStream::writePositiveVIntMax255(a2, v200);
            v202 = *(v199 + 140);
            if ( v202 )
            {
LABEL_281:
              BitStream::writeBoolean(a2, 1);
              BitStream::writePositiveIntMax15(a2, v202);
              if ( v202 >= 1 )
              {
                v203 = 0;
                v204 = 4 * v202;
                do
                {
                  BitStream::writePositiveIntMax15(a2, *(*(v199 + 128) + v203));
                  BitStream::writeIntMax7(a2, *(*(v199 + 144) + v203));
                  v203 += 4;
                }
                while ( v204 != v203 );
              }
              continue;
            }
          }
        }
        else
        {
          BitStream::writeBoolean(a2, 0);
          v202 = *(v199 + 140);
          if ( v202 )
            goto LABEL_281;
        }
        BitStream::writeBoolean(a2, 0);
      }
    }
  }
LABEL_285:
  *(a1 + 108) = 0;
  *(a1 + 140) = 0;
  v205 = LogicBattleModeServer::getTicksGone(v148);
  v394 = 0;
  v417 = *(a1 + 12);
  if ( *(a1 + 12) >= 1 )
  {
    v206 = a4;
    if ( !a4 )
      goto LABEL_298;
    v207 = 0;
    do
    {
      v208 = *(*a1 + 8 * v207);
      if ( !(*(*v208 + 64LL))(v208) )
      {
        v209 = LogicGameObjectServer::getPlayer(v208);
        if ( v209 )
        {
          if ( v208[16] == *(a4 + 12) )
          {
            v210 = *(v209 + 264);
            if ( v210 )
            {
              if ( *(v210 + 20) == 12 && *(v210 + 40) )
              {
                v394 = 1;
                goto LABEL_297;
              }
            }
          }
        }
      }
      ++v207;
    }
    while ( v417 != v207 );
    v394 = 0;
  }
LABEL_297:
  v206 = a4;
LABEL_298:
  if ( v417 >= 1 )
  {
    v211 = 0;
    v393 = v205;
    v390 = 0;
    while ( 1 )
    {
      v214 = *(*v191 + 8 * v211);
      v215 = LogicGameObjectServer::getX(v214);
      v216 = LogicTileMap::logicToPathFinderTile(v215);
      v217 = LogicGameObjectServer::getY(v214);
      v409 = LogicTileMap::logicToPathFinderTile(v217);
      v411 = v216;
      LogicMath::abs((v216 - v402));
      LogicMath::abs((v409 - v401));
      v218 = (*(*v214 + 64LL))(v214);
      if ( !v206 )
      {
        if ( v218 == 3 )
        {
          v221 = 1;
          v413 = 1;
          v222 = *(LogicItemServer::getItemData(v214) + 84) != 4;
          v404 = 0x100000000LL;
          v400 = 0;
        }
        else
        {
          v413 = 1;
          v404 = 0x100000000LL;
          v400 = 0;
          v221 = 1;
          v222 = 1;
        }
        v235 = 1;
        goto LABEL_409;
      }
      if ( v218 == 1 )
      {
        if ( (LogicGameModeUtil::isTypeOfBossFight(a9) & 1) != 0
          && *(LogicProjectileServer::getProjectileData(v214) + 136) )
        {
          v219 = LogicProjectileServer::getProjectileData(v214);
          v220 = LogicProjectileData::isShotByHero(v219) ^ 1;
        }
        else
        {
          v220 = 0;
        }
        v233 = LogicProjectileServer::getProjectileData(v214);
        v234 = LogicProjectileData::getTravelType(v233) == 8 || LogicProjectileData::getTravelType(v233) == 11;
        v236 = LogicProjectileServer::getProjectileData(v214);
        v237 = LogicProjectileData::shouldHideFromEnemies(v236);
        v224 = 0;
        v238 = 0;
        if ( (v237 & 1) != 0 )
        {
          v414 = 0;
          LODWORD(v404) = *(v214 + 64) != *(v206 + 12);
        }
        else
        {
          LODWORD(v404) = 0;
          v414 = 0;
        }
        v400 = 1;
        v239 = v220;
LABEL_328:
        v240 = v220;
        goto LABEL_372;
      }
      if ( !(*(*v214 + 64LL))(v214) )
        break;
      if ( (*(*v214 + 64LL))(v214) == 3 )
      {
        v224 = *(LogicItemServer::getItemData(v214) + 84) == 4;
        v225 = LogicItemServer::getItemData(v214);
        v226 = *(v214 + 64);
        v227 = *(v225 + 84) - 6;
        v228 = v227 >= 0x1C;
        v229 = 0x8080141u >> v227;
        v230 = !v228;
        v231 = v229 & v230;
        if ( v226 == *(v206 + 12) )
        {
LABEL_317:
          v232 = 1;
          goto LABEL_364;
        }
        if ( v231 )
        {
          v232 = 1;
          if ( v226 == -1 || *(v214 + 84) > 0 )
          {
LABEL_364:
            v254 = *(LogicItemServer::getItemData(v214) + 84);
            v220 = v254 == 24;
            if ( *(v214 + 140) == v393 )
            {
              v255 = 1;
            }
            else
            {
              v255 = v254 == 24;
              if ( (LogicItemServer::isSpawnDelayed(v214) & 1) != 0 )
              {
                v191 = a1;
                v206 = a4;
                goto LABEL_302;
              }
            }
            v238 = v231;
            v400 = 0;
            LODWORD(v404) = 0;
            v414 = 0;
            v234 = 0;
            v239 = v232 | v220;
            v252 = !v255;
            goto LABEL_369;
          }
        }
        else if ( v226 == -1 )
        {
          goto LABEL_317;
        }
        v253 = LogicItemServer::getItemData(v214);
        v232 = LogicItemData::showAlways(v253);
        goto LABEL_364;
      }
      if ( (*(*v214 + 64LL))(v214) == 2 )
      {
        v242 = LogicAreaEffectServer::getAreaEffectData(v214);
        LOBYTE(v220) = LogicAreaEffectData::shouldShowEvenIfOutsideScreen(v242);
        v243 = LogicAreaEffectServer::getAreaEffectData(v214);
        if ( (LogicAreaEffectData::dontShowToEnemy(v243) & 1) != 0 && *(v214 + 64) != *(v206 + 12) )
        {
LABEL_494:
          v191 = a1;
          goto LABEL_302;
        }
        v224 = 0;
        v238 = 0;
        v234 = 0;
        v239 = 1;
        v400 = 0;
        LODWORD(v404) = 0;
        v414 = 0;
        goto LABEL_328;
      }
      v224 = 0;
      v238 = 0;
      LOBYTE(v220) = 0;
      v400 = 0;
      v239 = 0;
      LODWORD(v404) = 0;
      v240 = 0;
      v414 = 0;
      v234 = 0;
LABEL_372:
      if ( LogicBattleModeServer::INTRO_TICKS > a7 )
      {
        v235 = 1;
        HIDWORD(v404) = 1;
        v256 = 1;
        if ( !v224 )
          goto LABEL_380;
        goto LABEL_374;
      }
      v395 = v220;
      v397 = v224;
      v257 = v234;
      v258 = v238;
      HIDWORD(v404) = v239;
      v259 = v240;
      if ( ((v414 | LogicBattleModeServer::isGameOverOrRoundResetting(v415)) & 1) != 0 || *(v415 + 236) == 12 )
      {
        v238 = v258;
        v234 = v257;
        HIDWORD(v404) = 1;
        v256 = 1;
        v235 = 1;
        if ( !v397 )
          goto LABEL_380;
        goto LABEL_374;
      }
      if ( a9 == 9 || (LogicGameModeUtil::isTypeOfBossFight(a9) & 1) != 0 )
      {
        v256 = v259;
        if ( !(*(*v214 + 64LL))(v214) && *(v214 + 64) == *(v206 + 12) )
        {
          v261 = LogicCharacterServer::getCharacterData(v214);
          if ( (LogicCharacterData::isHero(v261) & 1) != 0 )
          {
            v238 = v258;
            v234 = v257;
            v262 = *(v214 + 60) != *(v206 + 8);
            v256 = v259 | v262;
            v235 = v395 | v262;
            HIDWORD(v404) |= v262;
            if ( !v397 )
              goto LABEL_380;
            goto LABEL_374;
          }
        }
      }
      else
      {
        v256 = v259;
      }
      v238 = v258;
      v234 = v257;
      v235 = v395;
      if ( !v397 )
      {
LABEL_380:
        v222 = 1;
        v413 = v256;
        if ( !v238 )
          goto LABEL_387;
        goto LABEL_386;
      }
LABEL_374:
      if ( *(v214 + 64) == *(v206 + 12) )
      {
        v222 = 0;
        v413 = v256;
        if ( !v238 )
          goto LABEL_387;
      }
      else
      {
        v260 = v238;
        if ( (LogicPlayer::getCardValueForPassive(v206, 14, 1) & 0x80000000) != 0
          && (LogicPlayer::getCardValueForPassive(v206, 25, 1) & 0x80000000) != 0 )
        {
          v222 = 0;
        }
        else
        {
          v256 = 1;
          v222 = 1;
          HIDWORD(v404) = 1;
        }
        v413 = v256;
        if ( !v260 )
        {
LABEL_387:
          v221 = 1;
          if ( !v234 )
            goto LABEL_409;
          goto LABEL_404;
        }
      }
LABEL_386:
      if ( *(v214 + 64) == *(v206 + 12) )
        goto LABEL_387;
      if ( *(v214 + 76) <= 0 )
      {
        if ( *(v214 + 84) < 1 )
        {
          v221 = 0;
          if ( !v234 )
            goto LABEL_409;
        }
        else
        {
          v221 = *(v214 + 165) == 0;
          if ( !v234 )
            goto LABEL_409;
        }
      }
      else
      {
        v221 = 1;
        if ( !v234 )
          goto LABEL_409;
      }
LABEL_404:
      if ( (LogicGameObjectServer::getX(v214) & 0x80000000) != 0
        || LogicGameObjectServer::getX(v214) > *(a3 + 152)
        || (LogicGameObjectServer::getY(v214) & 0x80000000) != 0
        || LogicGameObjectServer::getY(v214) > *(a3 + 156) )
      {
        v263 = 1;
        goto LABEL_410;
      }
LABEL_409:
      v264 = LogicGameObjectServer::getX(v214);
      v265 = LogicGameObjectServer::getY(v214);
      LOBYTE(v389) = v419 & 1;
      v263 = LogicTileMap::isInsideVisibilityRect(a3, v407, v406, v264, v265, 100, 100, 100, v389);
LABEL_410:
      if ( LogicBattleModeServer::ART_TEST )
        goto LABEL_413;
      if ( LogicGameObjectServer::getGlobalID(v214) == v396 )
      {
        v413 = 1;
LABEL_413:
        v191 = a1;
LABEL_414:
        v266 = 10;
        if ( v206 )
          goto LABEL_415;
        goto LABEL_419;
      }
      if ( ((v404 | (!v221 || !v222)) & 1) == 0 )
      {
        if ( (v235 & 1) != 0
          || (v263 & 1) != 0
          && (((HIDWORD(v404) | v400) & 1) != 0
           || (v305 = LogicGameObjectServer::getX(v214),
               v306 = LogicGameObjectServer::getY(v214),
               (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                  v306,
                  a3,
                  v407,
                  v406,
                  a6,
                  v305,
                  v306,
                  v419 & 1)
              & 1) != 0)) )
        {
          v191 = a1;
          if ( a9 != 7
            || (*(*v214 + 64LL))(v214)
            || *(v214 + 64) != 1
            || *(LogicCharacterServer::getCharacterData(v214) + 412) )
          {
            goto LABEL_414;
          }
          *(a1 + 168) = LogicGameObjectServer::getX(v214);
          *(a1 + 172) = LogicGameObjectServer::getY(v214);
          v390 = 1;
          v266 = 10;
          if ( v206 )
          {
LABEL_415:
            if ( (v413 & 1) != 0 )
              v267 = 10;
            else
              v267 = 1;
            v266 = LogicGameObjectServer::changeFadeCounterServer(v214, *(v206 + 8), v267);
          }
LABEL_419:
          v268 = *(v191 + 108);
          if ( v268 == *(v191 + 104) )
          {
            v269 = 2 * v268 ? 2 * v268 : 5;
            if ( v268 < v269 )
            {
              if ( v269 >> 61 )
                v270 = -1;
              else
                v270 = 8LL * v269;
              v271 = ___Znam(v270);
              v272 = *(v191 + 96);
              v273 = (v268 - 1);
              v274 = v271;
              if ( v268 >= 1 )
              {
                v275 = v273 + 1;
                if ( (v273 + 1) < 4 )
                {
                  v276 = v268;
                  v277 = v271;
                  goto LABEL_443;
                }
                v278 = v273;
                if ( v271 < &v272[v278 + 1] )
                {
                  v70 = v271 + v278 * 8 + 8 > v272;
                  v276 = v268;
                  v277 = v271;
                  if ( v70 )
                    goto LABEL_577;
                }
                v279 = v275 & 0x1FFFFFFFCLL;
                v280 = (v271 + 16);
                v276 = v268 - (v275 & 0xFFFFFFFC);
                v281 = &v272[v279];
                v277 = (v271 + v279 * 8);
                v282 = (v272 + 2);
                v283 = v275 & 0x1FFFFFFFCLL;
                do
                {
                  v284 = *(v282 - 1);
                  v285 = *v282;
                  v283 -= 4;
                  v282 += 2;
                  *(v280 - 1) = v284;
                  *v280 = v285;
                  v280 += 2;
                }
                while ( v283 );
                v272 = v281;
                if ( v275 != (v275 & 0x1FFFFFFFCLL) )
                {
LABEL_577:
                  do
                  {
LABEL_443:
                    v286 = *v272++;
                    --v276;
                    *v277++ = v286;
                  }
                  while ( v276 > 0 );
                }
                v272 = *(v191 + 96);
              }
              if ( v272 )
              {
                ___ZdaPv(v272);
                v268 = *(v191 + 108);
              }
              *(v191 + 96) = v274;
              *(v191 + 104) = v269;
            }
          }
          v287 = *(v191 + 96);
          *(v191 + 108) = v268 + 1;
          *(v287 + 8LL * v268) = v214;
          v212 = *(v191 + 140);
          if ( v212 == *(v191 + 136) )
          {
            v288 = 2 * v212 ? 2 * v212 : 5;
            if ( v212 < v288 )
            {
              if ( v288 >> 62 )
                v289 = -1;
              else
                v289 = 4LL * v288;
              v290 = ___Znam(v289);
              v291 = *(v191 + 128);
              v292 = (v212 - 1);
              v293 = v290;
              if ( v212 < 1 )
                goto LABEL_465;
              v294 = v292 + 1;
              if ( (v292 + 1) >= 8 )
              {
                v297 = 4 * v292;
                if ( v290 >= v291 + v297 + 4 || (v70 = v290 + v297 + 4 > v291, v295 = *(v191 + 128), v296 = v290, !v70) )
                {
                  v298 = 4 * (v294 & 0x1FFFFFFF8LL);
                  v299 = (v290 + 16);
                  v212 -= v294 & 0xFFFFFFF8;
                  v295 = (v291 + v298);
                  v296 = (v290 + v298);
                  v300 = v291 + 1;
                  v301 = v294 & 0x1FFFFFFF8LL;
                  do
                  {
                    v302 = *(v300 - 1);
                    v303 = *v300;
                    v301 -= 8;
                    v300 += 2;
                    *(v299 - 1) = v302;
                    *v299 = v303;
                    v299 += 2;
                  }
                  while ( v301 );
                  if ( v294 == (v294 & 0x1FFFFFFF8LL) )
                    goto LABEL_465;
                }
              }
              else
              {
                v295 = *(v191 + 128);
                v296 = v290;
              }
              do
              {
                v304 = *v295++;
                --v212;
                *v296++ = v304;
              }
              while ( v212 > 0 );
LABEL_465:
              if ( v291 )
                ___ZdaPv(v291);
              v212 = *(v191 + 140);
              *(v191 + 128) = v293;
              *(v191 + 136) = v288;
              goto LABEL_301;
            }
          }
          goto LABEL_301;
        }
      }
      if ( (*(*v214 + 64LL))(v214) == 2 )
      {
        v307 = LogicAreaEffectServer::getAreaEffectData(v214);
        v308 = LogicAreaEffectData::getRadius(v307);
        v309 = LogicTileMap::logicToPathFinderTile(v308);
        if ( v309 >= 1 )
        {
          v310 = v309;
          v311 = LogicGameObjectServer::getX(v214);
          v312 = LogicGameObjectServer::getY(v214);
          v313 = LogicAreaEffectServer::getAreaEffectData(v214);
          v314 = LogicAreaEffectData::getRadius(v313);
          v315 = LogicAreaEffectServer::getAreaEffectData(v214);
          v316 = LogicAreaEffectData::getRadius(v315);
          v317 = LogicAreaEffectServer::getAreaEffectData(v214);
          v318 = LogicAreaEffectData::getRadius(v317);
          LOBYTE(v389) = v419 & 1;
          if ( (LogicTileMap::isInsideVisibilityRect(a3, v407, v406, v311, v312, v314, v316, v318, v389) & 1) != 0 )
          {
            v319 = 0;
            v320 = 0;
            v321 = 2 * v310 / 3;
            v322 = 1;
            do
            {
              v323 = LogicMath::getRotatedX(v321, 0, v319);
              v324 = LogicMath::getRotatedY(v321, 0, v319);
              v325 = v323 + v411;
              v326 = v324 + v409;
              v327 = LogicMath::clamp(v325, 0, (*(a3 + 160) - 1));
              v328 = LogicMath::clamp(v326, 0, (*(a3 + 164) - 1));
              v329 = LogicTileMap::pathFinderTileToLogic(v327, 0);
              v330 = LogicTileMap::pathFinderTileToLogic(v328, 0);
              v331 = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                       v330,
                       a3,
                       v407,
                       v406,
                       a6,
                       v329,
                       v330,
                       v419 & 1);
              if ( (v331 & 1) != 0 )
                v320 = 1;
              if ( v322 > 7 )
                break;
              ++v322;
              v319 += 45;
            }
            while ( (v331 & 1) == 0 );
            v206 = a4;
            if ( (v320 & 1) != 0 )
              goto LABEL_413;
          }
        }
      }
      if ( !v206 )
        goto LABEL_494;
      v266 = LogicGameObjectServer::changeFadeCounterServer(v214, *(v206 + 8), 0xFFFFFFFFLL);
      v191 = a1;
      if ( !(*(*v214 + 64LL))(v214) && *(v214 + 281) )
      {
        LogicGameObjectServer::changeFadeCounterServer(v214, *(v206 + 8), 4294967286LL);
        goto LABEL_302;
      }
      if ( v266 < 1 || (*(*v214 + 64LL))(v214) == 1 )
        goto LABEL_302;
      v332 = *(a1 + 108);
      if ( v332 == *(a1 + 104) )
      {
        v333 = 2 * v332 ? 2 * v332 : 5;
        if ( v332 < v333 )
        {
          if ( v333 >> 61 )
            v334 = -1;
          else
            v334 = 8LL * v333;
          v335 = ___Znam(v334);
          v336 = *(a1 + 96);
          v337 = (v332 - 1);
          v338 = v335;
          if ( v332 >= 1 )
          {
            v339 = v337 + 1;
            if ( (v337 + 1) < 4 )
            {
              v340 = v332;
              v341 = v335;
              goto LABEL_505;
            }
            v342 = v337;
            if ( v335 < &v336[v342 + 1] )
            {
              v70 = v335 + v342 * 8 + 8 > v336;
              v340 = v332;
              v341 = v335;
              if ( v70 )
                goto LABEL_578;
            }
            v343 = v339 & 0x1FFFFFFFCLL;
            v344 = (v335 + 16);
            v340 = v332 - (v339 & 0xFFFFFFFC);
            v345 = &v336[v343];
            v341 = (v335 + v343 * 8);
            v346 = (v336 + 2);
            v347 = v339 & 0x1FFFFFFFCLL;
            do
            {
              v348 = *(v346 - 1);
              v349 = *v346;
              v347 -= 4;
              v346 += 2;
              *(v344 - 1) = v348;
              *v344 = v349;
              v344 += 2;
            }
            while ( v347 );
            v336 = v345;
            if ( v339 != (v339 & 0x1FFFFFFFCLL) )
            {
LABEL_578:
              do
              {
LABEL_505:
                v350 = *v336++;
                --v340;
                *v341++ = v350;
              }
              while ( v340 > 0 );
            }
            v336 = *(a1 + 96);
          }
          if ( v336 )
          {
            ___ZdaPv(v336);
            v332 = *(a1 + 108);
          }
          *(a1 + 96) = v338;
          *(a1 + 104) = v333;
        }
      }
      v351 = *(a1 + 96);
      *(a1 + 108) = v332 + 1;
      *(v351 + 8LL * v332) = v214;
      v212 = *(a1 + 140);
      if ( v212 == *(a1 + 136) )
      {
        v288 = 2 * v212 ? 2 * v212 : 5;
        if ( v212 < v288 )
        {
          if ( v288 >> 62 )
            v352 = -1;
          else
            v352 = 4LL * v288;
          v353 = ___Znam(v352);
          v291 = *(a1 + 128);
          v354 = (v212 - 1);
          v293 = v353;
          if ( v212 >= 1 )
          {
            v355 = v354 + 1;
            if ( (v354 + 1) < 8 )
            {
              v356 = *(a1 + 128);
              v357 = v353;
              goto LABEL_526;
            }
            v358 = 4 * v354;
            if ( v353 < v291 + v358 + 4 )
            {
              v70 = v353 + v358 + 4 > v291;
              v356 = *(a1 + 128);
              v357 = v353;
              if ( v70 )
                goto LABEL_579;
            }
            v359 = 4 * (v355 & 0x1FFFFFFF8LL);
            v360 = (v353 + 16);
            v212 -= v355 & 0xFFFFFFF8;
            v356 = (v291 + v359);
            v357 = (v353 + v359);
            v361 = v291 + 1;
            v362 = v355 & 0x1FFFFFFF8LL;
            do
            {
              v363 = *(v361 - 1);
              v364 = *v361;
              v362 -= 8;
              v361 += 2;
              *(v360 - 1) = v363;
              *v360 = v364;
              v360 += 2;
            }
            while ( v362 );
            if ( v355 != (v355 & 0x1FFFFFFF8LL) )
            {
LABEL_579:
              do
              {
LABEL_526:
                v365 = *v356++;
                --v212;
                *v357++ = v365;
              }
              while ( v212 > 0 );
            }
          }
          goto LABEL_465;
        }
      }
LABEL_301:
      v213 = *(v191 + 128);
      *(v191 + 140) = v212 + 1;
      *(v213 + 4LL * v212) = v266;
LABEL_302:
      if ( ++v211 == v417 )
        goto LABEL_529;
    }
    v241 = *(v214 + 580) && !*(v214 + 581) && *(v214 + 64) != *(v206 + 12);
    v244 = LogicCharacterServer::getCharacterData(v214);
    if ( (LogicCharacterData::isCarryable(v244) & 1) != 0 )
    {
      v414 = 1;
    }
    else
    {
      v245 = LogicCharacterServer::getCharacterData(v214);
      v414 = LogicCharacterData::isBoss(v245);
    }
    v246 = *(v214 + 64);
    v247 = *(v206 + 12);
    if ( *(v214 + 424) == v393 || (v252 = v246 == v247, v247 = *(v214 + 64), v252) )
    {
      v249 = 1;
      v248 = v394 | (v246 == v247);
    }
    else
    {
      v248 = v394;
      v249 = 0;
    }
    if ( (LogicCharacterServer::isForcedVisible(v214) & 1) != 0
      || (LogicCharacterServer::gotDamageThisTick(v214, a7) & 1) != 0
      || (LogicCharacterServer::pickedUpItemThisTick(v214, a7) & 1) != 0
      || (LogicCharacterServer::attackedThisTick(v214, a7) & 1) != 0
      || !v241 && *(v214 + 345) )
    {
      v241 = 0;
      v248 = 1;
      v249 = 1;
    }
    LOBYTE(v220) = v394 | (*(LogicCharacterServer::getCharacterData(v214) + 412) == 12);
    v250 = v241 && v391 != *(v214 + 60) && v241;
    v251 = LogicGameModeUtil::isProtectedKing(v214);
    v224 = 0;
    v238 = 0;
    v234 = 0;
    v239 = (v248 != 0) | v251;
    v252 = v249 == 0;
    v400 = 0;
    LODWORD(v404) = v250;
LABEL_369:
    v206 = a4;
    v240 = !v252;
    goto LABEL_372;
  }
  v390 = 0;
LABEL_529:
  v366 = *(v191 + 108);
  BitStream::writePositiveVIntMax65535(a2, v366);
  if ( v366 >= 1 )
  {
    for ( m = 0; m != v366; ++m )
    {
      v368 = LogicGameObjectServer::getData(*(*(v191 + 96) + 8 * m));
      ByteStreamHelper::writeDataReference(a2, v368);
    }
    for ( n = 0; n != v366; ++n )
    {
      v370 = LogicGameObjectServer::getGlobalID(*(*(v191 + 96) + 8 * n));
      ByteStreamHelper::writeObjectRunningId(a2, v370);
    }
    v371 = a4;
    if ( a4 )
    {
      for ( ii = 0; ii != v366; ++ii )
      {
        v373 = *(*(v191 + 96) + 8 * ii);
        if ( (*(*v373 + 64LL))(v373) )
        {
          if ( (*(*v373 + 64LL))(v373) == 1 )
          {
            if ( *(a4 + 8) == v373[15] )
            {
              v374 = LogicProjectileServer::getProjectileData(v373);
              v375 = LogicProjectileData::isShotByHero(v374);
            }
            else
            {
              v375 = 0;
            }
            (*(*v373 + 128LL))(v373, a2, v375 & 1, *(*(v191 + 128) + 4 * ii), *(a4 + 12));
          }
          else
          {
            (*(*v373 + 56LL))(v373, a2, *(*(v191 + 128) + 4 * ii));
          }
        }
        else
        {
          (*(*v373 + 128LL))(v373, a2, v392 == v373, *(*(v191 + 128) + 4 * ii), *(a4 + 8), *(a4 + 12) == v373[16]);
        }
      }
    }
    else
    {
      do
      {
        v376 = *(*(v191 + 96) + 8 * v371);
        if ( (*(*v376 + 64LL))(v376) )
        {
          if ( (*(*v376 + 64LL))(v376) == 1 )
            (*(*v376 + 128LL))(v376, a2, 0, *(*(v191 + 128) + 4 * v371), 0xFFFFFFFFLL);
          else
            (*(*v376 + 56LL))(v376, a2, *(*(v191 + 128) + 4 * v371));
        }
        else
        {
          (*(*v376 + 128LL))(v376, a2, 0, *(*(v191 + 128) + 4 * v371), 0xFFFFFFFFLL, 0);
        }
        ++v371;
      }
      while ( v366 != v371 );
    }
  }
  return v390 & 1;
}
// 5CB3D0: conditional instruction was optimized away because w22.4>=1
// 5CB404: conditional instruction was optimized away because w22.4>=1
// 5C981C: variable 'v389' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall operator new[](_QWORD);
// 19067C: using guessed type __int64 ZN15LogicDataTables15getOpenTileDataEv(void);
// 192848: using guessed type __int64 __fastcall ZNK21LogicAreaEffectServer17getAreaEffectDataEv(_QWORD);
// 195378: using guessed type __int64 __fastcall ZNK15LogicItemServer14isSpawnDelayedEi(_QWORD);
// 19582C: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer11getGlobalIDEv(_QWORD);
// 195D08: using guessed type __int64 __fastcall ZN9LogicMath3maxEii(_QWORD, _QWORD);
// 19CDD8: using guessed type __int64 ZN15LogicDataTables10getGlobalsEv(void);
// 19D8B4: using guessed type __int64 __fastcall ZN12LogicTileMap21pathFinderTileToLogicEib(_QWORD, _QWORD);
// 1A2828: using guessed type __int64 __fastcall ZNK12LogicTileMap32getVisibilityRadiusSubtilesXLeftEi(_QWORD, _QWORD);
// 1A2FA8: using guessed type __int64 __fastcall ZN16ByteStreamHelper18writeDataReferenceEP9BitStreamPK9LogicData(_QWORD, _QWORD);
// 1A4708: using guessed type __int64 __fastcall ZNK21LogicProjectileServer17getProjectileDataEv(_QWORD);
// 1C914C: using guessed type __int64 __fastcall ZN9BitStream12writeIntMax7Ei(_QWORD, _QWORD);
// 1D0D40: using guessed type __int64 __fastcall ZN17LogicGameModeUtil15isProtectedKingEPK20LogicCharacterServer(_QWORD);
// 233D70: using guessed type __int64 __fastcall ZN9BitStream13writeIntMax15Ei(_QWORD, _QWORD);
// 23CA7C: using guessed type __int64 __fastcall ZN9BitStream12writeBooleanEb(_QWORD, _QWORD);
// 251060: using guessed type __int64 __fastcall ZN9BitStream22writePositiveIntMax127Ei(_QWORD, _QWORD);
// 272C54: using guessed type __int64 __fastcall ZN9BitStream28writePositiveIntMax134217727Ei(_QWORD, _QWORD);
// 27FB48: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer7getDataEv(_QWORD);
// 290114: using guessed type __int64 __fastcall ZN9LogicMath11getRotatedXEiii(_QWORD, _QWORD, _QWORD);
// 2B958C: using guessed type __int64 __fastcall ZNK20LogicCharacterServer23getControlledProjectileEv(_QWORD);
// 2BE908: using guessed type __int64 __fastcall ZNK12LogicTileMap30getVisibilityRadiusSubtilesYUpEib(_QWORD, _QWORD, _QWORD);
// 354CB0: using guessed type __int64 __fastcall ZNK18LogicCharacterData6isBossEv(_QWORD);
// 356418: using guessed type __int64 __fastcall ZN20LogicCharacterServer16attackedThisTickEi(_QWORD, _QWORD);
// 395D94: using guessed type __int64 __fastcall ZNK13LogicTileData26restoreAfterDynamicOverlapEv(_QWORD);
// 3A4D60: using guessed type __int64 __fastcall ZN9BitStream25writePositiveIntMax131071Ei(_QWORD, _QWORD);
// 3A68D0: using guessed type __int64 __fastcall ZNK15LogicItemServer11getItemDataEv(_QWORD);
// 3AA948: using guessed type __int64 __fastcall ZNK12LogicTileMap32getVisibilityRadiusSubtilesYDownEib(_QWORD, _QWORD, _QWORD);
// 3F8918: using guessed type __int64 __fastcall ZN17LogicGameModeUtil18spectateAfterDeathEi(_QWORD);
// 41A428: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer18getRoundResetTimerEv(_QWORD);
// 420E84: using guessed type __int64 __fastcall ZNK11LogicPlayer7hasUltiEv(_QWORD);
// 42CB40: using guessed type __int64 __fastcall ZN9BitStream14writeIntMax127Ei(_QWORD, _QWORD);
// 438ECC: using guessed type __int64 __fastcall ZN9BitStream12writeIntMax1Ei(_QWORD, _QWORD);
// 45B5BC: using guessed type __int64 __fastcall ZN17LogicGameModeUtil17isTypeOfBossFightEi(_QWORD);
// 4657F8: using guessed type __int64 __fastcall ZNK13LogicTileData14getDynamicCodeEv(_QWORD);
// 4666F8: using guessed type __int64 __fastcall ZN9LogicMath11getRotatedYEiii(_QWORD, _QWORD, _QWORD);
// 469CDC: using guessed type __int64 __fastcall ZN9BitStream23writePositiveIntMax2047Ei(_QWORD, _QWORD);
// 511924: using guessed type __int64 __fastcall ZN9BitStream32writePositiveVIntMax255OftenZeroEi(_QWORD, _QWORD);
// 513160: using guessed type __int64 __fastcall ZN9LogicMath3absEi(_QWORD);
// 51E08C: using guessed type __int64 __fastcall ZN17LogicGameModeUtil21revealMapWhenGameOverEi(_QWORD);
// 51FCE0: using guessed type __int64 __fastcall ZN11LogicPlayer10setPrevPosEii(_QWORD, _QWORD, _QWORD);
// 532158: using guessed type __int64 __fastcall ZNK18LogicCharacterData6isHeroEv(_QWORD);
// 540A74: using guessed type __int64 __fastcall ZNK19LogicAreaEffectData29shouldShowEvenIfOutsideScreenEv(_QWORD);
// 55793C: using guessed type __int64 __fastcall ZN21LogicBattleModeServer28isPlayFieldMirroredForPlayerEii(_QWORD, _QWORD);
// 55D7A8: using guessed type __int64 __fastcall ZN9LogicMath5clampEiii(_QWORD, _QWORD, _QWORD);
// 55D8FC: using guessed type __int64 __fastcall ZN21LogicGameObjectServer23changeFadeCounterServerEii(_QWORD, _QWORD, _QWORD);
// 585228: using guessed type __int64 __fastcall ZNK19LogicProjectileData21shouldHideFromEnemiesEv(_QWORD);
// 5C28FC: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer21getTeamObjectiveScoreEii(_QWORD, _QWORD, _QWORD);
// 5C6FE4: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer17isRoboWarsNoRobosEv(_QWORD);
// 5DB03C: using guessed type __int64 __fastcall ZNK12LogicTileMap33getVisibilityRadiusSubtilesXRightEi(_QWORD, _QWORD);
// 5DB878: using guessed type __int64 __fastcall ZN21LogicBattleModeServer23countBossObjectivesLeftEv(_QWORD);
// 5E4088: using guessed type __int64 __fastcall ZN12LogicTileMap11tileToLogicEi(_QWORD);
// 5F3BFC: using guessed type __int64 __fastcall ZN17LogicGameModeUtil17getNumberOfRoundsEi(_QWORD);
// 5FED80: using guessed type __int64 __fastcall ZNK19LogicAreaEffectData15dontShowToEnemyEv(_QWORD);
// 61F544: using guessed type __int64 __fastcall ZN16ByteStreamHelper20writeObjectRunningIdEP9BitStreami(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer4getXEv(_QWORD);
// 62FA1C: using guessed type __int64 __fastcall ZNK11LogicPlayer22getCardValueForPassiveEii(_QWORD, _QWORD, _QWORD);
// 644184: using guessed type __int64 __fastcall ZN21LogicBattleModeServer12getTeamScoreEib(_QWORD, _QWORD, _QWORD);
// 645450: using guessed type __int64 __fastcall ZN9BitStream23writePositiveVIntMax255Ei(_QWORD, _QWORD);
// 648B70: using guessed type __int64 __fastcall ZN11LogicPlayer30removeDamagedEnemyUltiFullFlagEv(_QWORD);
// 653AB0: using guessed type __int64 __fastcall ZN9BitStream21writePositiveIntMax31Ei(_QWORD, _QWORD);
// 66EB28: using guessed type __int64 __fastcall ZN17LogicGamePlayUtil24getKillerIndexToSpectateEP11LogicPlayerP14LogicArrayListIS1_E(_QWORD, _QWORD);
// 67359C: using guessed type __int64 __fastcall ZN12LogicTileMap21logicToPathFinderTileEi(_QWORD);
// 698F9C: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer12getTicksGoneEv(_QWORD);
// 6D0860: using guessed type __int64 __fastcall ZNK12LogicTileMap7getTileEii(_QWORD, _QWORD, _QWORD);
// 6D9278: using guessed type __int64 __fastcall ZN9BitStream25writePositiveIntMax524287Ei(_QWORD, _QWORD);
// 6DB084: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer9getPlayerEv(_QWORD);
// 70F510: using guessed type __int64 __fastcall ZN20LogicCharacterServer20pickedUpItemThisTickEi(_QWORD, _QWORD);
// 724364: using guessed type __int64 __fastcall ZNK19LogicProjectileData13getTravelTypeEv(_QWORD);
// 725C6C: using guessed type __int64 __fastcall ZN9BitStream25writePositiveVIntMax65535Ei(_QWORD, _QWORD);
// 72AA78: using guessed type __int64 __fastcall ZNK11LogicPlayer6getDPSEv(_QWORD);
// 72E950: using guessed type __int64 __fastcall ZNK19LogicAreaEffectData9getRadiusEv(_QWORD);
// 744134: using guessed type __int64 __fastcall ZN20LogicCharacterServer17gotDamageThisTickEi(_QWORD, _QWORD);
// 744F34: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer13isGameOverSetEv(_QWORD);
// 75B020: using guessed type __int64 __fastcall ZNK20LogicCharacterServer15isForcedVisibleEv(_QWORD);
// 75D9F4: using guessed type __int64 __fastcall ZN9BitStream20writePositiveIntMax7Ei(_QWORD, _QWORD);
// 76F0A0: using guessed type __int64 __fastcall ZN9BitStream23writePositiveIntMax4095Ei(_QWORD, _QWORD);
// 771434: using guessed type __int64 __fastcall ZN17LogicGameModeUtil24spectateFriendAfterDeathEi(_QWORD);
// 7B9100: using guessed type __int64 __fastcall ZN9BitStream24writePositiveIntMax16383Ei(_QWORD, _QWORD);
// 7BD790: using guessed type __int64 __fastcall ZNK11LogicPlayer12canResurrectEv(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall ZNK20LogicCharacterServer16getCharacterDataEv(_QWORD);
// 7F7F7C: using guessed type __int64 __fastcall ZN17LogicGameModeUtil11hasTwoBasesEi(_QWORD);
// 86EA0C: using guessed type __int64 __fastcall ZN9BitStream21writePositiveIntMax63Ei(_QWORD, _QWORD);
// 88A4E4: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer26isGameOverOrRoundResettingEv(_QWORD);
// 88A724: using guessed type __int64 __fastcall ZNK13LogicItemData10showAlwaysEv(_QWORD);
// 8C0B70: using guessed type __int64 __fastcall ZNK18LogicCharacterData11isCarryableEv(_QWORD);
// 8C1B74: using guessed type __int64 __fastcall ZNK12LogicTileMap22isInsideVisibilityRectEiiiiiiib(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD);
// 8C291C: using guessed type __int64 __fastcall ZN9BitStream23writePositiveIntMax8191Ei(_QWORD, _QWORD);
// 8D9044: using guessed type __int64 __fastcall ZN20LogicCharacterServer17setVisionOverrideEiii(_QWORD, _QWORD);
// 8DAC64: using guessed type __int64 __fastcall ZN17LogicGameModeUtil33roundResetsWhenObjectiveIsMissingEi(_QWORD);
// 8F4EBC: using guessed type __int64 __fastcall ZNK14LogicAccessory6encodeEP9BitStreamb(_QWORD, _QWORD, _QWORD);
// 9345B0: using guessed type __int64 __fastcall ZNK28LogicGameObjectManagerServer29isPositionVisibleToPlayerTeamEPK12LogicTileMapiiP14LogicArrayListIP22LogicTeamMemberElementEiib(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 940D98: using guessed type __int64 __fastcall ZN9LogicMath3minEii(_QWORD, _QWORD);
// 945598: using guessed type __int64 __fastcall ZN9BitStream34writePositiveVIntMax65535OftenZeroEi(_QWORD, _QWORD);
// 94BE58: using guessed type __int64 __fastcall ZNK19LogicProjectileData12isShotByHeroEv(_QWORD);
// 956A24: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer4getYEv(_QWORD);
// 957458: using guessed type __int64 __fastcall ZN9BitStream22writePositiveIntMax255Ei(_QWORD, _QWORD);
// 95B928: using guessed type __int64 __fastcall ZN9BitStream26writePositiveIntMax2097151Ei(_QWORD, _QWORD);
// 97A6FC: using guessed type __int64 __fastcall ZN9BitStream20writePositiveIntMax3Ei(_QWORD, _QWORD);
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (00000000005FD644) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::preTick(__int64 result, __int64 a2)
{
  int v2; // w8
  unsigned __int64 v3; // x19
  int v5; // w22
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x11
  int v9; // w10
  __int64 *v10; // x9
  int v11; // w8
  unsigned __int64 v12; // x10
  _OWORD *v13; // x11
  __int64 v14; // x13
  __int128 v15; // q1
  _QWORD *v16; // x9
  unsigned int GlobalID; // w0
  int v18; // w9
  __int64 i; // x21
  __int64 v20; // x20
  __int64 v21; // x21

  v2 = *(result + 12);
  v3 = result;
  if ( v2 >= 1 )
  {
    do
    {
      v5 = 0;
      LOBYTE(v6) = 1;
      do
      {
        v7 = *(*v3 + 8LL * v5);
        result = (*(*v7 + 40LL))(v7);
        if ( (result & 1) != 0 )
        {
          v8 = *v3;
          v9 = *(v3 + 12);
          v10 = (*v3 + 8LL * v5);
          v6 = *v10;
          v11 = v9 - 1 - v5;
          *(v3 + 12) = v9 - 1;
          if ( v9 - 1 > v5 && v11 >= 1 )
          {
            v12 = (v9 - v5 - 2) + 1LL;
            if ( v12 < 4 )
              goto LABEL_15;
            v11 -= v12 & 0xFFFFFFFC;
            v10 += v12 & 0x1FFFFFFFCLL;
            v13 = (v8 + 8LL * v5 + 16);
            v14 = v12 & 0x1FFFFFFFCLL;
            do
            {
              v15 = *(v13 + 8);
              v14 -= 4;
              *(v13 - 1) = *(v13 - 8);
              *v13 = v15;
              v13 += 2;
            }
            while ( v14 );
            if ( v12 != (v12 & 0x1FFFFFFFCLL) )
            {
LABEL_15:
              v16 = v10 + 1;
              do
              {
                --v11;
                *(v16 - 1) = *v16;
                ++v16;
              }
              while ( v11 > 0 );
            }
          }
          GlobalID = LogicGameObjectServer::getGlobalID(v6);
          result = LogicGameObjectManagerServer::removeGameObjectReferences(v3, v6, GlobalID);
          if ( v6 )
          {
            (*(*v6 + 24LL))(v6);
            result = (*(*v6 + 8LL))(v6);
            LOBYTE(v6) = 0;
          }
        }
        else
        {
          ++v5;
        }
        v2 = *(v3 + 12);
      }
      while ( v5 < v2 );
    }
    while ( (v6 & 1) == 0 && v2 >= 1 );
  }
  v18 = *(a2 + 12);
  if ( v18 >= 1 )
  {
    for ( i = 0; i < v18; ++i )
    {
      result = *(*a2 + 8 * i);
      if ( result )
      {
        result = LogicPlayer::resetEventsOnTick(result);
        v18 = *(a2 + 12);
      }
    }
    v2 = *(v3 + 12);
  }
  if ( v2 >= 1 )
  {
    v20 = 0;
    v21 = v2;
    do
    {
      result = (*(**(*v3 + 8 * v20) + 120LL))(*(*v3 + 8 * v20));
      ++v20;
    }
    while ( v21 != v20 );
  }
  return result;
}

//----- (0000000000623A2C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectByID(__int64 a1, int a2, __int64 a3)
{
  int v3; // w8
  int v5; // w23
  int v8; // w22
  int v9; // w24
  int GlobalID; // w0
  __int64 v11; // x20
  __int64 Data; // x0

  if ( !a2 )
    return 0;
  v3 = *(a1 + 12);
  if ( !v3 )
    return 0;
  v5 = v3 - 1;
  if ( v3 - 1 < 1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 0;
    do
    {
      v9 = (v8 + v5) >> 1;
      if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v9)) >= a2 )
        v5 = (v8 + v5) >> 1;
      else
        v8 = v9 + 1;
    }
    while ( v5 > v8 );
  }
  GlobalID = LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v8));
  if ( v8 == -1 )
    return 0;
  if ( GlobalID != a2 )
    return 0;
  v11 = *(*a1 + 8LL * v8);
  if ( !v11 )
    return 0;
  Data = LogicGameObjectServer::getData(v11);
  if ( !LogicData::equals(Data, a3) )
    return 0;
  return v11;
}

//----- (000000000068CC0C) ----------------------------------------------------
unsigned __int64 __fastcall LogicGameObjectManagerServer::doDestructing(unsigned __int64 result)
{
  unsigned __int64 v1; // x19
  int v2; // w21
  __int64 v3; // x20
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x11
  int v7; // w10
  __int64 *v8; // x9
  int v9; // w8
  unsigned __int64 v10; // x10
  _OWORD *v11; // x11
  __int64 v12; // x13
  __int128 v13; // q1
  _QWORD *v14; // x9
  unsigned int GlobalID; // w0

  v1 = result;
  if ( *(result + 12) >= 1 )
  {
    do
    {
      v2 = 0;
      LOBYTE(v3) = 1;
      do
      {
        v5 = *(*v1 + 8LL * v2);
        result = (*(*v5 + 40LL))(v5);
        if ( (result & 1) != 0 )
        {
          v6 = *v1;
          v7 = *(v1 + 12);
          v8 = (*v1 + 8LL * v2);
          v3 = *v8;
          v9 = v7 - 1 - v2;
          *(v1 + 12) = v7 - 1;
          if ( v7 - 1 > v2 && v9 >= 1 )
          {
            v10 = (v7 - v2 - 2) + 1LL;
            if ( v10 < 4 )
              goto LABEL_15;
            v9 -= v10 & 0xFFFFFFFC;
            v8 += v10 & 0x1FFFFFFFCLL;
            v11 = (v6 + 8LL * v2 + 16);
            v12 = v10 & 0x1FFFFFFFCLL;
            do
            {
              v13 = *(v11 + 8);
              v12 -= 4;
              *(v11 - 1) = *(v11 - 8);
              *v11 = v13;
              v11 += 2;
            }
            while ( v12 );
            if ( v10 != (v10 & 0x1FFFFFFFCLL) )
            {
LABEL_15:
              v14 = v8 + 1;
              do
              {
                --v9;
                *(v14 - 1) = *v14;
                ++v14;
              }
              while ( v9 > 0 );
            }
          }
          GlobalID = LogicGameObjectServer::getGlobalID(v3);
          result = LogicGameObjectManagerServer::removeGameObjectReferences(v1, v3, GlobalID);
          if ( v3 )
          {
            (*(*v3 + 24LL))(v3);
            result = (*(*v3 + 8LL))(v3);
            LOBYTE(v3) = 0;
          }
        }
        else
        {
          ++v2;
        }
        v4 = *(v1 + 12);
      }
      while ( v2 < v4 );
    }
    while ( (v3 & 1) == 0 && v4 >= 1 );
  }
  return result;
}

//----- (000000000069A078) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectCountByData(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  unsigned int v6; // w21
  __int64 Data; // x0

  if ( a2 && (v2 = *(a1 + 12), v2 >= 1) )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      Data = LogicGameObjectServer::getData(*(*a1 + 8 * v5++));
      v6 += LogicData::equals(a2, Data);
    }
    while ( v2 != v5 );
  }
  else
  {
    return 0;
  }
  return v6;
}

//----- (000000000069C5C0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectIndex(__int64 a1, int a2)
{
  int v2; // w8
  int v4; // w22
  int v6; // w21
  int v7; // w23

  if ( !a2 )
    return 0xFFFFFFFFLL;
  v2 = *(a1 + 12);
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v4 = v2 - 1;
  if ( v2 - 1 < 1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 0;
    do
    {
      v7 = (v4 + v6) >> 1;
      if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v7)) >= a2 )
        v4 = (v4 + v6) >> 1;
      else
        v6 = v7 + 1;
    }
    while ( v4 > v6 );
  }
  if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v6)) == a2 )
    return v6;
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000007B9B50) ----------------------------------------------------
// Alternative name is '_ZN28LogicGameObjectManagerServerC1Ev'
long double __fastcall LogicGameObjectManagerServer::LogicGameObjectManagerServer(__int64 a1)
{
  long double result; // q0

  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 176) = 16843009;
  *(a1 + 180) = 1;
  *&result = 0u;
  return result;
}

//----- (0000000000899D04) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectStartIndex(__int64 a1, int a2)
{
  int v2; // w22
  int v5; // w21
  int v6; // w23

  v2 = *(a1 + 12) - 1;
  if ( v2 < 1 )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    do
    {
      v6 = (v5 + v2) >> 1;
      if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v6)) < a2 )
        v5 = v6 + 1;
      else
        v2 = (v5 + v2) >> 1;
    }
    while ( v2 > v5 );
  }
  return v5;
}

//----- (000000000089F880) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getNumGameObjects(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000008B3050) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::setLogicBattleModeServer(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000008B86E4) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::destructGameObjects(__int64 result)
{
  int v1; // w9
  __int64 v2; // x22
  int v3; // w23
  __int64 v4; // x19
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9

  v1 = *(result + 12);
  if ( v1 >= 1 )
  {
    v2 = v1;
    v3 = ~v1;
    v4 = result;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *v4;
      v9 = v2--;
      v10 = (*v4 + 8 * v2);
      v11 = *v10;
      *(v4 + 12) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v2;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v3) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        (*(*v11 + 24LL))(v11);
        result = (*(*v11 + 8LL))(v11);
      }
      if ( v2 < 1 )
        break;
      v1 = *(v4 + 12);
      ++v5;
      --v6;
    }
  }
  return result;
}

//----- (00000000008DC510) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::createGameObjectByData(__int64 a1, __int64 a2)
{
  return LogicGameObjectFactoryServer::createGameObjectByData(a2);
}

//----- (0000000000916420) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getItems(__int64 a1)
{
  return a1 + 48;
}

//----- (00000000009345B0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  __int64 v14; // x26
  __int64 v16; // x27

  if ( a5 )
  {
    v14 = *(a5 + 12);
    if ( v14 >= 1 )
    {
      v16 = 0;
      while ( (LogicTileMap::isInsideVisibilityRect(
                 a2,
                 **(*a5 + 8 * v16),
                 *(*(*a5 + 8 * v16) + 4LL),
                 a6,
                 a7,
                 100,
                 100,
                 100,
                 a8 & 1)
             & 1) == 0
           || (LogicTileMap::canPlayerSeeFromToNoLOS(
                 a2,
                 **(*a5 + 8 * v16),
                 *(*(*a5 + 8 * v16) + 4LL),
                 a6,
                 a7,
                 *(*(*a5 + 8 * v16) + 12LL),
                 *(*(*a5 + 8 * v16) + 8LL))
             & 1) == 0 )
      {
        if ( v14 == ++v16 )
          return (LogicTileMap::isInsideVisibilityRect(a2, a3, a4, a6, a7, 100, 100, 100, a8 & 1) & 1) != 0
              && (LogicTileMap::canPlayerSeeFromToNoLOS(a2, a3, a4, a6, a7, 2, 0) & 1) != 0;
      }
      return 1;
    }
  }
  return (LogicTileMap::isInsideVisibilityRect(a2, a3, a4, a6, a7, 100, 100, 100, a8 & 1) & 1) != 0
      && (LogicTileMap::canPlayerSeeFromToNoLOS(a2, a3, a4, a6, a7, 2, 0) & 1) != 0;
}
// 510550: using guessed type __int64 __fastcall LogicTileMap::canPlayerSeeFromToNoLOS(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000094597C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getTypeIndexByData(__int64 a1, __int64 a2)
{
  int GlobalID; // w0
  int v5; // w8
  int v6; // w21
  int v7; // w22
  int v8; // w23
  int v9; // w24
  unsigned int v10; // w21
  int v12; // w0
  __int64 Data; // x0
  __int64 v14; // x20
  __int64 v15; // x22
  __int64 v16; // x0

  GlobalID = LogicGameObjectServer::getGlobalID(a2);
  if ( GlobalID && (v5 = *(a1 + 12)) != 0 )
  {
    v6 = v5 - 1;
    v7 = GlobalID;
    if ( v5 - 1 < 1 )
    {
      v8 = 0;
    }
    else
    {
      v8 = 0;
      do
      {
        v9 = (v8 + v6) >> 1;
        if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v9)) >= v7 )
          v6 = (v8 + v6) >> 1;
        else
          v8 = v9 + 1;
      }
      while ( v6 > v8 );
    }
    v12 = LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v8));
    v10 = -1;
    if ( v8 != -1 && v12 == v7 )
    {
      Data = LogicGameObjectServer::getData(a2);
      if ( v8 < 1 )
      {
        return 0;
      }
      else
      {
        v14 = Data;
        v15 = 0;
        v10 = 0;
        do
        {
          v16 = LogicGameObjectServer::getData(*(*a1 + 8 * v15++));
          v10 += LogicData::equals(v16, v14);
        }
        while ( v8 != v15 );
      }
    }
  }
  else
  {
    return -1;
  }
  return v10;
}

//----- (000000000095F78C) ----------------------------------------------------
long double __fastcall LogicGameObjectManagerServer::destruct(__int64 *a1)
{
  int v1; // w9
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  long double result; // q0

  v1 = *(a1 + 3);
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *a1;
      v9 = v3--;
      v10 = (*a1 + 8 * v3);
      v11 = *v10;
      *(a1 + 3) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        (*(*v11 + 24LL))(v11);
        (*(*v11 + 8LL))(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(a1 + 3);
      ++v5;
      --v6;
    }
  }
  *(a1 + 3) = 0;
  *(a1 + 7) = 0;
  *(a1 + 27) = 0;
  *(a1 + 11) = 0;
  *(a1 + 15) = 0;
  *(a1 + 19) = 0;
  *(a1 + 23) = 0;
  *(a1 + 140) = 0u;
  *(a1 + 156) = 0u;
  *(a1 + 172) = 0x101010100000000LL;
  *(a1 + 180) = 1;
  *&result = 0u;
  return result;
}

//----- (00000000009644F4) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerServer::getGameObjectByID(__int64 a1, int a2)
{
  int v2; // w8
  int v4; // w22
  int v6; // w21
  int v7; // w23
  __int64 result; // x0
  int GlobalID; // w8

  if ( !a2 )
    return 0;
  v2 = *(a1 + 12);
  if ( !v2 )
    return 0;
  v4 = v2 - 1;
  if ( v2 - 1 < 1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 0;
    do
    {
      v7 = (v6 + v4) >> 1;
      if ( LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v7)) >= a2 )
        v4 = (v6 + v4) >> 1;
      else
        v6 = v7 + 1;
    }
    while ( v4 > v6 );
  }
  GlobalID = LogicGameObjectServer::getGlobalID(*(*a1 + 8LL * v6));
  result = 0;
  if ( v6 != -1 && GlobalID == a2 )
    return *(*a1 + 8LL * v6);
  return result;
}

//----- (00000000009DC100) ----------------------------------------------------
void __fastcall LogicGameObjectManagerServer::~LogicGameObjectManagerServer(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0

  v3 = (a1 + 128);
  v2 = *(a1 + 128);
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = *(a1 + 112);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  v5 = *(a1 + 96);
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  v6 = *(a1 + 80);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  v7 = *(a1 + 64);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  v8 = *(a1 + 48);
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  v9 = *(a1 + 32);
  if ( v9 )
    ___ZdaPv(v9);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  v10 = *(a1 + 16);
  if ( v10 )
    ___ZdaPv(v10);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}
