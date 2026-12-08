//
// Group: Geometry
// Total functions: 3
//

//----- (000000000045C208) ----------------------------------------------------
void __fastcall Geometry::read(__int64 a1, __int64 a2, int a3)
{
  __int64 U8; // x24
  unsigned __int64 v7; // x0
  int v8; // w9
  __int64 *v9; // x8
  unsigned __int64 v10; // x21
  __int64 v11; // x10
  __int64 v12; // x11
  _QWORD *v13; // x10
  __int64 v14; // x10
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  int v24; // w25
  __int64 v25; // x8
  __int64 v26; // x22
  int v27; // w27
  int v28; // w28
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int64 *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x23
  __int64 v34; // x11
  int v35; // w9
  _QWORD *v36; // x10
  __int64 v37; // x9
  __int64 v38; // x10
  _OWORD *v39; // x14
  __int64 *v40; // x13
  __int128 *v41; // x8
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // t1
  __int128 v46; // q1
  __int128 v47; // q2
  __int128 v48; // q3
  __int64 v49; // x24
  unsigned __int64 v50; // x0
  int v51; // w9
  __int64 *v52; // x8
  unsigned __int64 v53; // x21
  __int64 v54; // x10
  __int64 v55; // x11
  _QWORD *v56; // x10
  __int64 v57; // x10
  __int64 v58; // x10
  _OWORD *v59; // x14
  __int64 *v60; // x13
  __int128 *v61; // x8
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  __int64 v65; // t1
  __int64 v66; // x25
  __int64 v67; // x22
  __int128 v68; // q0
  __int128 v69; // q2
  __int128 v70; // q3
  int v71; // w27
  int v72; // w28
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 *v75; // x8
  __int64 v76; // x9
  unsigned __int64 v77; // x23
  __int64 v78; // x11
  int v79; // w9
  _QWORD *v80; // x10
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x14
  __int64 *v84; // x13
  __int128 *v85; // x8
  __int64 v86; // x15
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // t1
  __int64 v90; // x9
  _QWORD *v91; // x10
  unsigned int U32; // w21
  unsigned __int64 v93; // x21
  unsigned int v94; // w22
  __int64 v95; // x24
  unsigned __int64 v96; // x0
  int v97; // w9
  __int64 *v98; // x8
  unsigned __int64 v99; // x21
  __int64 v100; // x10
  __int64 v101; // x11
  _QWORD *v102; // x10
  __int64 v103; // x10
  __int64 v104; // x10
  _OWORD *v105; // x14
  __int64 *v106; // x13
  __int128 *v107; // x8
  __int64 v108; // x15
  __int128 v109; // q0
  __int128 v110; // q1
  __int64 v111; // t1
  int v112; // w25
  __int64 v113; // x8
  __int64 v114; // x22
  __int64 v115; // x0
  int v116; // w27
  int v117; // w28
  __int64 v118; // x0
  unsigned __int64 v119; // x0
  __int64 *v120; // x8
  __int64 v121; // x9
  unsigned __int64 v122; // x23
  __int64 v123; // x11
  int v124; // w9
  _QWORD *v125; // x10
  __int64 v126; // x9
  __int64 v127; // x10
  _OWORD *v128; // x14
  __int64 *v129; // x13
  __int128 *v130; // x8
  __int64 v131; // x15
  __int128 v132; // q0
  __int128 v133; // q1
  __int64 v134; // t1
  _OWORD v135[4]; // [xsp+48h] [xbp-158h] BYREF
  int v136[4]; // [xsp+88h] [xbp-118h] BYREF
  _OWORD v137[4]; // [xsp+98h] [xbp-108h] BYREF
  _BYTE v138[16]; // [xsp+D8h] [xbp-C8h] BYREF
  char v139[64]; // [xsp+E8h] [xbp-B8h] BYREF
  int v140[4]; // [xsp+128h] [xbp-78h] BYREF
  int v141[6]; // [xsp+138h] [xbp-68h] BYREF

  SCWFileInput::readUTF(a2, v141);
  String::operator=(a1, v141);
  String::~String(v141);
  SCWFileInput::readUTF(a2, v140);
  String::operator=((a1 + 16), v140);
  String::~String(v140);
  if ( a3 <= 1 )
    SCWFileInput::readMatrix(a2, v139);
  U8 = SCWFileInput::readU8(a2);
  if ( *(a1 + 40) < U8 )
  {
    v7 = ___Znam(8 * U8);
    v8 = *(a1 + 44);
    v9 = *(a1 + 32);
    v10 = v7;
    v11 = (v8 - 1);
    if ( v8 < 1 )
    {
LABEL_14:
      if ( v9 )
        ___ZdaPv(v9);
      *(a1 + 32) = v10;
      *(a1 + 40) = U8;
      goto LABEL_17;
    }
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v9 + v14 || (v15 = v7 + v14 > v9, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v8 -= v12 & 0xFFFFFFFC;
        v18 = &v9[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v9 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v9 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_13;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v9++;
      --v8;
      *v13++ = v23;
    }
    while ( v8 > 0 );
LABEL_13:
    v9 = *(a1 + 32);
    goto LABEL_14;
  }
LABEL_17:
  if ( U8 )
  {
    v24 = 0;
    while ( 1 )
    {
      v26 = ___Znwm(0x38u);
      String::String(v138, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
      SourceArray::SourceArray(v26, 0, v138, 0, 0, 0, 0, 0, 0.0);
      String::~String(v138);
      SourceArray::read(v26, a2);
      v27 = *(a1 + 44);
      if ( v27 == *(a1 + 40) )
      {
        v28 = 2 * v27 ? 2 * v27 : 5;
        if ( v27 < v28 )
          break;
      }
LABEL_20:
      v25 = *(a1 + 32);
      ++v24;
      *(a1 + 44) = v27 + 1;
      *(v25 + 8LL * v27) = v26;
      if ( v24 == U8 )
        goto LABEL_41;
    }
    if ( v28 >> 61 )
      v29 = -1;
    else
      v29 = 8LL * v28;
    v30 = ___Znam(v29);
    v31 = *(a1 + 32);
    v32 = (v27 - 1);
    v33 = v30;
    if ( v27 < 1 )
    {
LABEL_39:
      if ( v31 )
      {
        ___ZdaPv(v31);
        v27 = *(a1 + 44);
      }
      *(a1 + 32) = v33;
      *(a1 + 40) = v28;
      goto LABEL_20;
    }
    v34 = v32 + 1;
    if ( (v32 + 1) >= 4 )
    {
      v37 = v32;
      if ( v30 >= &v31[v37 + 1] || (v15 = v30 + v37 * 8 + 8 > v31, v35 = v27, v36 = v30, !v15) )
      {
        v38 = v34 & 0x1FFFFFFFCLL;
        v39 = (v30 + 16);
        v35 = v27 - (v34 & 0xFFFFFFFC);
        v40 = &v31[v38];
        v36 = (v30 + v38 * 8);
        v41 = (v31 + 2);
        v42 = v34 & 0x1FFFFFFFCLL;
        do
        {
          v43 = *(v41 - 1);
          v44 = *v41;
          v42 -= 4;
          v41 += 2;
          *(v39 - 1) = v43;
          *v39 = v44;
          v39 += 2;
        }
        while ( v42 );
        v31 = v40;
        if ( v34 == (v34 & 0x1FFFFFFFCLL) )
          goto LABEL_38;
      }
    }
    else
    {
      v35 = v27;
      v36 = v30;
    }
    do
    {
      v45 = *v31++;
      --v35;
      *v36++ = v45;
    }
    while ( v35 > 0 );
LABEL_38:
    v31 = *(a1 + 32);
    goto LABEL_39;
  }
LABEL_41:
  if ( SCWFileInput::readU8(a2) )
  {
    SCWFileInput::readMatrix(a2, v137);
    v46 = v137[3];
    v47 = v137[0];
    v48 = v137[1];
    *(a1 + 96) = v137[2];
    *(a1 + 112) = v46;
    *(a1 + 64) = v47;
    *(a1 + 80) = v48;
  }
  v49 = SCWFileInput::readU8(a2);
  if ( *(a1 + 136) < v49 )
  {
    v50 = ___Znam(8 * v49);
    v51 = *(a1 + 140);
    v52 = *(a1 + 128);
    v53 = v50;
    v54 = (v51 - 1);
    if ( v51 < 1 )
    {
LABEL_54:
      if ( v52 )
        ___ZdaPv(v52);
      *(a1 + 128) = v53;
      *(a1 + 136) = v49;
      goto LABEL_57;
    }
    v55 = v54 + 1;
    if ( (v54 + 1) >= 4 )
    {
      v57 = 8 * v54 + 8;
      if ( v50 >= v52 + v57 || (v15 = v50 + v57 > v52, v56 = v50, !v15) )
      {
        v58 = v55 & 0x1FFFFFFFCLL;
        v59 = (v50 + 16);
        v51 -= v55 & 0xFFFFFFFC;
        v60 = &v52[v58];
        v56 = (v50 + v58 * 8);
        v61 = (v52 + 2);
        v62 = v55 & 0x1FFFFFFFCLL;
        do
        {
          v63 = *(v61 - 1);
          v64 = *v61;
          v62 -= 4;
          v61 += 2;
          *(v59 - 1) = v63;
          *v59 = v64;
          v59 += 2;
        }
        while ( v62 );
        v52 = v60;
        if ( v55 == (v55 & 0x1FFFFFFFCLL) )
          goto LABEL_53;
      }
    }
    else
    {
      v56 = v50;
    }
    do
    {
      v65 = *v52++;
      --v51;
      *v56++ = v65;
    }
    while ( v51 > 0 );
LABEL_53:
    v52 = *(a1 + 128);
    goto LABEL_54;
  }
LABEL_57:
  if ( v49 )
  {
    v66 = 0;
    while ( 1 )
    {
      v67 = ___Znwm(0x50u);
      String::String(v67);
      xMatrix44::xMatrix44((v67 + 16));
      String::operator=(v67, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
      *(v67 + 48) = xmmword_BA4ED4;
      *(v67 + 64) = xmmword_BA4EE4;
      *(v67 + 16) = ZN9xMatrix448identityE;
      *(v67 + 32) = xmmword_BA4EC4;
      SCWFileInput::readUTF(a2, v136);
      String::operator=(v67, v136);
      String::~String(v136);
      SCWFileInput::readMatrix(a2, v135);
      v68 = v135[3];
      v69 = v135[1];
      v70 = v135[0];
      *(v67 + 48) = v135[2];
      *(v67 + 64) = v68;
      *(v67 + 16) = v70;
      *(v67 + 32) = v69;
      v71 = *(a1 + 140);
      if ( v71 == *(a1 + 136) )
      {
        v72 = 2 * v71 ? 2 * v71 : 5;
        if ( v71 < v72 )
          break;
      }
LABEL_81:
      if ( v66 < v71 )
      {
        v90 = v71;
        do
        {
          v91 = (*(a1 + 128) + 8 * v90--);
          *v91 = *(v91 - 1);
        }
        while ( v90 > v66 );
      }
      *(*(a1 + 128) + 8 * v66++) = v67;
      *(a1 + 140) = v71 + 1;
      if ( v66 == v49 )
        goto LABEL_85;
    }
    if ( v72 >> 61 )
      v73 = -1;
    else
      v73 = 8LL * v72;
    v74 = ___Znam(v73);
    v75 = *(a1 + 128);
    v76 = (v71 - 1);
    v77 = v74;
    if ( v71 < 1 )
    {
LABEL_78:
      if ( v75 )
      {
        ___ZdaPv(v75);
        v71 = *(a1 + 140);
      }
      *(a1 + 128) = v77;
      *(a1 + 136) = v72;
      goto LABEL_81;
    }
    v78 = v76 + 1;
    if ( (v76 + 1) >= 4 )
    {
      v81 = v76;
      if ( v74 >= &v75[v81 + 1] || (v15 = v74 + v81 * 8 + 8 > v75, v79 = v71, v80 = v74, !v15) )
      {
        v82 = v78 & 0x1FFFFFFFCLL;
        v83 = (v74 + 16);
        v79 = v71 - (v78 & 0xFFFFFFFC);
        v84 = &v75[v82];
        v80 = (v74 + v82 * 8);
        v85 = (v75 + 2);
        v86 = v78 & 0x1FFFFFFFCLL;
        do
        {
          v87 = *(v85 - 1);
          v88 = *v85;
          v86 -= 4;
          v85 += 2;
          *(v83 - 1) = v87;
          *v83 = v88;
          v83 += 2;
        }
        while ( v86 );
        v75 = v84;
        if ( v78 == (v78 & 0x1FFFFFFFCLL) )
          goto LABEL_77;
      }
    }
    else
    {
      v79 = v71;
      v80 = v74;
    }
    do
    {
      v89 = *v75++;
      --v79;
      *v80++ = v89;
    }
    while ( v79 > 0 );
LABEL_77:
    v75 = *(a1 + 128);
    goto LABEL_78;
  }
LABEL_85:
  U32 = SCWFileInput::readU32(a2);
  *(a1 + 144) = U32;
  *(a1 + 152) = ___Znam(4LL * U32);
  *(a1 + 160) = ___Znam(8LL * U32);
  if ( U32 )
  {
    v93 = 0;
    v94 = 3;
    do
    {
      *(*(a1 + 152) + 4 * v93) = SCWFileInput::readU32(a2);
      *(*(a1 + 160) + 2LL * (v94 - 3)) = SCWFileInput::readU16(a2);
      *(*(a1 + 160) + 2LL * (v94 - 2)) = SCWFileInput::readU16(a2);
      *(*(a1 + 160) + 2LL * (v94 - 1)) = SCWFileInput::readU16(a2);
      ++v93;
      *(*(a1 + 160) + 2LL * v94) = SCWFileInput::readU16(a2);
      v94 += 4;
    }
    while ( v93 < *(a1 + 144) );
  }
  v95 = SCWFileInput::readU8(a2);
  if ( *(a1 + 56) < v95 )
  {
    v96 = ___Znam(8 * v95);
    v97 = *(a1 + 60);
    v98 = *(a1 + 48);
    v99 = v96;
    v100 = (v97 - 1);
    if ( v97 < 1 )
    {
LABEL_99:
      if ( v98 )
        ___ZdaPv(v98);
      *(a1 + 48) = v99;
      *(a1 + 56) = v95;
      goto LABEL_102;
    }
    v101 = v100 + 1;
    if ( (v100 + 1) >= 4 )
    {
      v103 = 8 * v100 + 8;
      if ( v96 >= v98 + v103 || (v15 = v96 + v103 > v98, v102 = v96, !v15) )
      {
        v104 = v101 & 0x1FFFFFFFCLL;
        v105 = (v96 + 16);
        v97 -= v101 & 0xFFFFFFFC;
        v106 = &v98[v104];
        v102 = (v96 + v104 * 8);
        v107 = (v98 + 2);
        v108 = v101 & 0x1FFFFFFFCLL;
        do
        {
          v109 = *(v107 - 1);
          v110 = *v107;
          v108 -= 4;
          v107 += 2;
          *(v105 - 1) = v109;
          *v105 = v110;
          v105 += 2;
        }
        while ( v108 );
        v98 = v106;
        if ( v101 == (v101 & 0x1FFFFFFFCLL) )
          goto LABEL_98;
      }
    }
    else
    {
      v102 = v96;
    }
    do
    {
      v111 = *v98++;
      --v97;
      *v102++ = v111;
    }
    while ( v97 > 0 );
LABEL_98:
    v98 = *(a1 + 48);
    goto LABEL_99;
  }
LABEL_102:
  if ( v95 )
  {
    v112 = 0;
    while ( 1 )
    {
      v114 = ___Znwm(0x28u);
      String::String(v114);
      v115 = String::operator=(v114, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
      *(v114 + 16) = 0;
      *(v114 + 24) = 0;
      *(v114 + 32) = 0;
      IndexArray::read(v115, a2);
      v116 = *(a1 + 60);
      if ( v116 != *(a1 + 56) )
        goto LABEL_105;
      v117 = 2 * v116 ? 2 * v116 : 5;
      if ( v116 >= v117 )
        goto LABEL_105;
      v118 = v117 >> 61 ? -1LL : 8LL * v117;
      v119 = ___Znam(v118);
      v120 = *(a1 + 48);
      v121 = (v116 - 1);
      v122 = v119;
      if ( v116 >= 1 )
        break;
LABEL_124:
      if ( v120 )
      {
        ___ZdaPv(v120);
        v116 = *(a1 + 60);
      }
      *(a1 + 48) = v122;
      *(a1 + 56) = v117;
LABEL_105:
      v113 = *(a1 + 48);
      ++v112;
      *(a1 + 60) = v116 + 1;
      *(v113 + 8LL * v116) = v114;
      if ( v112 == v95 )
        return;
    }
    v123 = v121 + 1;
    if ( (v121 + 1) >= 4 )
    {
      v126 = v121;
      if ( v119 >= &v120[v126 + 1] || (v15 = v119 + v126 * 8 + 8 > v120, v124 = v116, v125 = v119, !v15) )
      {
        v127 = v123 & 0x1FFFFFFFCLL;
        v128 = (v119 + 16);
        v124 = v116 - (v123 & 0xFFFFFFFC);
        v129 = &v120[v127];
        v125 = (v119 + v127 * 8);
        v130 = (v120 + 2);
        v131 = v123 & 0x1FFFFFFFCLL;
        do
        {
          v132 = *(v130 - 1);
          v133 = *v130;
          v131 -= 4;
          v130 += 2;
          *(v128 - 1) = v132;
          *v128 = v133;
          v128 += 2;
        }
        while ( v131 );
        v120 = v129;
        if ( v123 == (v123 & 0x1FFFFFFFCLL) )
          goto LABEL_123;
      }
    }
    else
    {
      v124 = v116;
      v125 = v119;
    }
    do
    {
      v134 = *v120++;
      --v124;
      *v125++ = v134;
    }
    while ( v124 > 0 );
LABEL_123:
    v120 = *(a1 + 48);
    goto LABEL_124;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000005003C8) ----------------------------------------------------
// Alternative name is '_ZN8GeometryD1Ev'
void __fastcall Geometry::~Geometry(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x8
  void **v8; // x23
  __int64 v9; // x21
  __int64 v10; // x9
  void *v11; // x20
  __int64 v12; // x26
  _QWORD *v13; // x24
  __int64 v14; // x8
  _OWORD *v15; // x21
  __int64 v16; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0

  v1 = *(a1 + 44);
  v3 = a1 + 32;
  if ( v1 >= 1 )
  {
    do
    {
      v4 = v1 - 1;
      v5 = *v3 + 8 * v1;
      v6 = *(v5 - 8);
      if ( v6 )
      {
        SourceArray::~SourceArray(*(v5 - 8));
        ___ZdlPv(v6);
      }
      v1 = v4;
    }
    while ( v4 > 0 );
  }
  v7 = *(a1 + 60);
  v8 = (a1 + 48);
  if ( v7 >= 1 )
  {
    do
    {
      v9 = v7 - 1;
      v10 = *v8 + 8 * v7;
      v11 = *(v10 - 8);
      if ( v11 )
      {
        IndexArray::~IndexArray(*(v10 - 8));
        ___ZdlPv(v11);
      }
      v7 = v9;
    }
    while ( v9 > 0 );
  }
  v12 = *(a1 + 140);
  v13 = (a1 + 128);
  if ( v12 >= 1 )
  {
    do
    {
      v14 = *v13 + 8 * v12;
      v15 = *(v14 - 8);
      --v12;
      if ( v15 )
      {
        v16 = String::operator=(*(v14 - 8), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
        v15[3] = xmmword_BA4ED4;
        v15[4] = xmmword_BA4EE4;
        v15[1] = ZN9xMatrix448identityE;
        v15[2] = xmmword_BA4EC4;
        String::~String(v16);
        ___ZdlPv(v15);
      }
    }
    while ( v12 > 0 );
  }
  v17 = *(a1 + 152);
  if ( v17 )
    ___ZdaPv(v17);
  v18 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v18 )
    ___ZdaPv(v18);
  *(a1 + 160) = 0;
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13105);
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *(a1 + 96) = xmmword_BA4ED4;
  *(a1 + 112) = xmmword_BA4EE4;
  *(a1 + 64) = ZN9xMatrix448identityE;
  *(a1 + 80) = xmmword_BA4EC4;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  v19 = *(a1 + 128);
  if ( v19 )
    ___ZdaPv(v19);
  *v13 = 0;
  *(a1 + 136) = 0;
  if ( *v8 )
    ___ZdaPv(*v8);
  *v8 = 0;
  *(a1 + 56) = 0;
  if ( *v3 )
    ___ZdaPv(*v3);
  *v3 = 0;
  *(v3 + 8) = 0;
  String::~String(a1 + 16);
  String::~String(a1);
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000940CC8) ----------------------------------------------------
__int64 __fastcall Geometry::isBoneUsed(__int64 a1, int a2)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x11
  _WORD *v4; // x12
  unsigned int v5; // w13

  v2 = *(a1 + 144);
  if ( !v2 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(a1 + 160) + 8 * (v3 & 0x3FFFFFFF));
    if ( *v4 )
    {
      v5 = *(*(a1 + 152) + 4 * v3);
      if ( a2 == HIBYTE(v5)
        || v4[1] && (a2 == BYTE2(v5) || v4[2] && (a2 == BYTE1(v5) || v4[3] && *(*(a1 + 152) + 4 * v3) == a2)) )
      {
        break;
      }
    }
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}
