//
// Group: SBMMesh
// Total functions: 12
//

//----- (000000000018E0B4) ----------------------------------------------------
float *__fastcall SBMMesh::readMatrix(__int64 a1, __int64 a2)
{
  float *v3; // x19

  v3 = ___Znwm(0x40u);
  xMatrix44::xMatrix44(v3);
  *v3 = (*(*a2 + 80LL))(a2);
  v3[1] = (*(*a2 + 80LL))(a2);
  v3[2] = (*(*a2 + 80LL))(a2);
  v3[3] = (*(*a2 + 80LL))(a2);
  v3[4] = (*(*a2 + 80LL))(a2);
  v3[5] = (*(*a2 + 80LL))(a2);
  v3[6] = (*(*a2 + 80LL))(a2);
  v3[7] = (*(*a2 + 80LL))(a2);
  v3[8] = (*(*a2 + 80LL))(a2);
  v3[9] = (*(*a2 + 80LL))(a2);
  v3[10] = (*(*a2 + 80LL))(a2);
  v3[11] = (*(*a2 + 80LL))(a2);
  v3[12] = (*(*a2 + 80LL))(a2);
  v3[13] = (*(*a2 + 80LL))(a2);
  v3[14] = (*(*a2 + 80LL))(a2);
  v3[15] = (*(*a2 + 80LL))(a2);
  xMatrix44::transpose(v3);
  return v3;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000002C748C) ----------------------------------------------------
void __fastcall SBMMesh::read(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w8
  const char *v6; // x0
  float v7; // s8
  int v8; // w0
  int v9; // w0
  int v10; // w8
  __int64 v11; // x23
  int v12; // w21
  unsigned __int64 v13; // x9
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  int v17; // w24
  __int64 v18; // x21
  __int64 v19; // x28
  float v20; // s0
  int v21; // w0
  int v22; // w22
  __int64 v23; // x0
  __int64 v24; // x21
  unsigned __int64 v25; // x21
  __int64 v26; // x0
  unsigned __int64 *v27; // x0
  _OWORD *v28; // x0
  __int64 v29; // x8
  _OWORD *v30; // x9
  int v31; // w8
  __int64 v32; // x24
  __int64 v33; // x25
  __int64 v34; // x22
  float *Matrix; // x0
  __int64 v36; // x21
  _OWORD *v37; // x0
  float *v38; // x0
  int v39; // w8
  __int64 v40; // x24
  int v41; // w22
  float *v42; // x27
  __int64 v43; // x28
  float *v44; // x27
  __int64 v45; // x28
  int v46; // w0
  int v47; // w22
  __int64 v48; // x23
  __int64 v49; // x9
  _BOOL4 v50; // w8
  bool v51; // cf
  __int64 v52; // x9
  int v53; // w10
  __int64 v54; // x0
  _QWORD *v55; // x0
  _QWORD *v56; // x21
  _QWORD *v57; // x9
  int v58; // w8
  __int64 v59; // x20
  _QWORD *v60; // x21
  int v61; // w0
  unsigned __int64 v62; // x9
  int *v63; // x25
  __int64 v64; // x0
  _QWORD *v65; // x26
  __int64 v66; // x0
  _QWORD *v67; // x21
  unsigned __int64 v68; // x27
  unsigned int v69; // w28
  __int64 v70; // x23
  unsigned __int64 v71; // x20
  __int64 v72; // x20
  __int64 v73; // [xsp+20h] [xbp-80h]
  __int64 v74; // [xsp+30h] [xbp-70h]
  int v75; // [xsp+48h] [xbp-58h]

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = (*(*a2 + 88LL))(a2);
  *a1 = v4;
  v5 = *(v4 + 4);
  v6 = (v4 + 8);
  if ( v5 > 7 )
    v6 = *v6;
  if ( __strstr(v6, "Alpha") )
    *(a1 + 72) = 1;
  *(a1 + 8) = (*(*a2 + 56LL))(a2);
  LODWORD(v7) = COERCE_UNSIGNED_INT128((*(*a2 + 80LL))(a2));
  v8 = (*(*a2 + 56LL))(a2);
  *(a1 + 12) = v8;
  v75 = v8;
  v9 = (*(*a2 + 56LL))(a2);
  v10 = *(a1 + 12);
  *(a1 + 48) = v9;
  if ( v9 < 1 )
  {
    v11 = 0;
  }
  else
  {
    v10 += 8;
    v11 = 4;
    *(a1 + 12) = v10;
  }
  v12 = *(a1 + 8);
  v13 = v12 * v10;
  if ( v13 >> 62 )
    v14 = -1;
  else
    v14 = 4 * v13;
  v15 = ___Znam(v14);
  *(a1 + 16) = v15;
  if ( v12 >= 1 && v75 >= 1 )
  {
    v16 = v15;
    v17 = 0;
    do
    {
      v18 = 0;
      v19 = -8LL * v11;
      do
      {
        v20 = (*(*a2 + 48LL))(a2) * 0.000030758;
        if ( v18 < 3 )
          v20 = v20 * v7;
        *(v16 + 4 * v18++) = v20;
        v19 -= 4;
      }
      while ( v75 != v18 );
      ++v17;
      v16 -= v19;
    }
    while ( v17 < *(a1 + 8) );
  }
  v21 = (*(*a2 + 56LL))(a2);
  v22 = v21;
  *(a1 + 24) = v21;
  if ( __CFADD__(v21, v21) )
    v23 = -1;
  else
    v23 = 2LL * v21;
  *(a1 + 32) = ___Znam(v23);
  if ( v22 >= 1 )
  {
    v24 = 0;
    do
      *(*(a1 + 32) + 2 * v24++) = (*(*a2 + 56LL))(a2);
    while ( v24 < *(a1 + 24) );
  }
  v25 = *(a1 + 48);
  if ( v25 )
  {
    if ( is_mul_ok(v25, 0x30u) )
      v26 = (48 * v25) | 8;
    else
      v26 = -1;
    v27 = ___Znam(v26);
    *v27 = v25;
    v28 = v27 + 1;
    v29 = 48 * v25;
    v30 = v28;
    do
    {
      *(v30 + 25) = 0u;
      *v30 = 0u;
      v30[1] = 0u;
      v30 += 3;
      v29 -= 48;
    }
    while ( v29 );
    v31 = *(a1 + 48);
    *(a1 + 56) = v28;
    if ( v31 >= 1 )
    {
      v32 = 0;
      v33 = 0;
      do
      {
        v34 = (*(*a2 + 88LL))(a2);
        Matrix = SBMMesh::readMatrix(v34, a2);
        v36 = *(a1 + 56) + v32;
        *v36 = v34;
        *(v36 + 8) = Matrix;
        v37 = ___Znwm(0x40u);
        v37[2] = xmmword_BA4ED4;
        v37[3] = xmmword_BA4EE4;
        *v37 = ZN9xMatrix448identityE;
        v37[1] = xmmword_BA4EC4;
        *(v36 + 16) = v37;
        v28 = ___Znwm(0x40u);
        ++v33;
        v32 += 48;
        v28[2] = xmmword_BA4ED4;
        v28[3] = xmmword_BA4EE4;
        *v28 = ZN9xMatrix448identityE;
        v28[1] = xmmword_BA4EC4;
        *(v36 + 24) = v28;
        *(v36 + 40) = 0;
      }
      while ( v33 < *(a1 + 48) );
    }
    v38 = SBMMesh::readMatrix(v28, a2);
    v39 = *(a1 + 8);
    *(a1 + 80) = v38;
    if ( v39 >= 1 && v11 )
    {
      v40 = *(a1 + 16);
      v41 = 0;
      do
      {
        v42 = (v40 + 4LL * v75);
        v43 = v11;
        do
        {
          --v43;
          *v42++ = (*(*a2 + 40LL))(a2);
        }
        while ( v43 );
        v44 = (v40 + 4LL * (v11 + v75));
        v45 = v11;
        do
        {
          --v45;
          *v44++ = (*(*a2 + 40LL))(a2) * 0.0039216;
        }
        while ( v45 );
        ++v41;
        v40 += 4LL * *(a1 + 12);
      }
      while ( v41 < *(a1 + 8) );
    }
  }
  v46 = (*(*a2 + 56LL))(a2);
  v47 = v46;
  v48 = v46;
  v49 = 40LL * v46;
  v50 = !is_mul_ok(v46, 0x28u);
  v51 = __CFADD__(v49, 8);
  v52 = v49 + 8;
  v53 = v51;
  *(a1 + 88) = v46;
  if ( v50 | v53 )
    v54 = -1;
  else
    v54 = v52;
  v55 = ___Znam(v54);
  *v55 = v48;
  v56 = v55 + 1;
  if ( v47 )
  {
    v57 = v55 + 1;
    do
    {
      *v57 = 0;
      v57[1] = 0;
      *(v57 + 4) = 0;
      v57[3] = 0;
      v57[4] = 0;
      v57 += 5;
    }
    while ( v57 != &v56[5 * v48] );
    v58 = *(a1 + 88);
    *(a1 + 96) = v56;
    if ( v58 >= 1 )
    {
      v73 = a1;
      v59 = 0;
      while ( 1 )
      {
        v60 = &v56[5 * v59];
        *v60 = (*(*a2 + 88LL))(a2);
        v74 = v59;
        v60[1] = (*(*a2 + 88LL))(a2);
        v61 = (*(*a2 + 56LL))(a2);
        v62 = 4 * v61;
        *(v60 + 4) = v61;
        v63 = (v60 + 2);
        v64 = v62 >> 62 ? -1LL : 4 * v62;
        v60[3] = ___Znam(v64);
        v65 = v60 + 3;
        v66 = (3LL * *v63) >> 62 ? -1LL : 12LL * *v63;
        v60[4] = ___Znam(v66);
        v67 = v60 + 4;
        if ( *v63 >= 1 )
        {
          v68 = 0;
          v69 = 0;
          v70 = 0;
          do
          {
            v71 = v68 >> 2;
            *(*v65 + ((4 * v68) & 0x3FFFFFFF0LL)) = (*(*a2 + 48LL))(a2) * 0.000030758;
            *(*v65 + ((16 * (v71 & 0x3FFFFFFF)) | 4)) = (*(*a2 + 48LL))(a2) * 0.000030758;
            *(*v65 + ((16 * (v71 & 0x3FFFFFFF)) | 8)) = (*(*a2 + 48LL))(a2) * 0.000030758;
            *(*v65 + ((16 * (v71 & 0x3FFFFFFF)) | 0xC)) = (*(*a2 + 48LL))(a2) * 0.000030758;
            v72 = 4LL * v69;
            *(*v67 + v72) = (*(*a2 + 80LL))(a2);
            *(v72 + *v67 + 4) = (*(*a2 + 80LL))(a2);
            ++v70;
            v69 += 3;
            v68 += 4LL;
            *(v72 + *v67 + 8) = (*(*a2 + 80LL))(a2);
          }
          while ( v70 < *v63 );
        }
        v59 = v74 + 1;
        if ( v74 + 1 >= *(v73 + 88) )
          break;
        v56 = *(v73 + 96);
      }
    }
  }
  else
  {
    *(a1 + 96) = v56;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000049EE08) ----------------------------------------------------
__int64 __fastcall SBMMesh::getBoneMatrix(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 48) <= a2 )
    return 0;
  else
    return *(*(a1 + 56) + 48LL * a2 + 24);
}

//----- (00000000005136EC) ----------------------------------------------------
__int64 __fastcall SBMMesh::hasTexCoords(__int64 a1)
{
  return (*(a1 + 12) == 5) | (*(a1 + 12) > 6);
}

//----- (00000000005514F4) ----------------------------------------------------
__int64 __fastcall SBMMesh::getVertexBuffer(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  __int64 v4; // x0
  bool v5; // cc
  __int64 v6; // x20
  unsigned int *v7; // x3
  unsigned int v8; // w4
  __int64 v9; // x1
  int v10; // w2

  result = *(a1 + 40);
  if ( !result )
  {
    v3 = *(a1 + 48);
    v4 = ___Znwm(0x28u);
    v5 = v3 < 1;
    v6 = v4;
    if ( v5 )
    {
      v7 = &ZN17VertexPosNormalUv13attributeInfoE;
      v8 = 3;
    }
    else
    {
      v7 = &ZN21VertexPosNormalUvSkin13attributeInfoE;
      v8 = 5;
    }
    VertexBuffer::VertexBuffer(v4, *(a1 + 16), *(a1 + 8), v7, v8);
    v9 = *(a1 + 32);
    v10 = *(a1 + 24);
    *(a1 + 40) = v6;
    VertexBuffer::createIbo(v6, v9, v10);
    result = *(a1 + 40);
    *(result + 36) = 0;
  }
  return result;
}

//----- (00000000006248A0) ----------------------------------------------------
void __fastcall SBMMesh::unload(__int64 a1)
{
  void *v1; // x20
  void *v3; // x0
  void *v4; // x0
  void *v5; // x20
  void *v6; // x0
  __int64 v7; // x22
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x8
  void *v11; // x21
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x23
  __int64 v18; // x8
  void *v19; // x21
  void *v20; // x21
  void *v21; // x0
  void *v22; // x0

  v1 = *a1;
  if ( *a1 )
  {
    String::~String(*a1);
    ___ZdlPv(v1);
    v3 = *(a1 + 16);
    *a1 = 0;
    if ( v3 )
      ___ZdaPv(v3);
    v4 = *(a1 + 32);
    if ( v4 )
      ___ZdaPv(v4);
    v5 = *(a1 + 40);
    if ( v5 )
    {
      VertexBuffer::~VertexBuffer(*(a1 + 40));
      ___ZdlPv(v5);
    }
    v6 = *(a1 + 80);
    if ( v6 )
      ___ZdlPv(v6);
    v7 = *(a1 + 56);
    if ( v7 )
    {
      v8 = *(v7 - 8);
      if ( v8 )
      {
        v9 = 48 * v8;
        do
        {
          v11 = *(v7 + v9 - 48);
          if ( v11 )
          {
            String::~String(*(v7 + v9 - 48));
            ___ZdlPv(v11);
          }
          v12 = *(v7 + v9 - 40);
          if ( v12 )
            ___ZdlPv(v12);
          v13 = *(v7 + v9 - 32);
          if ( v13 )
            ___ZdlPv(v13);
          v14 = *(v7 + v9 - 24);
          if ( v14 )
            ___ZdlPv(v14);
          v10 = v7 + v9;
          v9 -= 48;
          *(v10 - 23) = 0u;
          *(v10 - 48) = 0u;
          *(v10 - 32) = 0u;
        }
        while ( v9 );
      }
      ___ZdaPv((v7 - 8));
    }
    v15 = *(a1 + 96);
    if ( v15 )
    {
      v16 = *(v15 - 8);
      if ( v16 )
      {
        v17 = 40 * v16;
        do
        {
          v19 = *(v15 + v17 - 40);
          if ( v19 )
          {
            String::~String(*(v15 + v17 - 40));
            ___ZdlPv(v19);
          }
          v20 = *(v15 + v17 - 32);
          if ( v20 )
          {
            String::~String(*(v15 + v17 - 32));
            ___ZdlPv(v20);
          }
          v21 = *(v15 + v17 - 16);
          if ( v21 )
            ___ZdaPv(v21);
          v22 = *(v15 + v17 - 8);
          if ( v22 )
            ___ZdaPv(v22);
          v18 = v15 + v17;
          v17 -= 40;
          *(v18 - 40) = 0;
          *(v18 - 32) = 0;
          *(v18 - 24) = 0;
          *(v18 - 16) = 0;
          *(v18 - 8) = 0;
        }
        while ( v17 );
      }
      ___ZdaPv((v15 - 8));
    }
  }
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
}

//----- (0000000000639138) ----------------------------------------------------
// Alternative name is '_ZN7SBMMeshC1Ev'
__int64 __fastcall SBMMesh::SBMMesh(__int64 result)
{
  *(result + 80) = 0;
  *(result + 88) = 0;
  *(result + 96) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 48) = 0;
  *(result + 56) = 0;
  *(result + 64) = 0;
  *(result + 72) = 0;
  return result;
}

//----- (00000000006C857C) ----------------------------------------------------
__int64 __fastcall SBMMesh::getFrameCount(__int64 a1)
{
  if ( *(a1 + 88) < 1 )
    return 0xFFFFFFFFLL;
  else
    return *(*(a1 + 96) + 16LL);
}

//----- (00000000006D6FE4) ----------------------------------------------------
__int64 __fastcall SBMMesh::hasNormals(__int64 a1)
{
  return (*(a1 + 12) == 6) | (*(a1 + 12) == 8);
}

//----- (000000000076F4F0) ----------------------------------------------------
__int64 __fastcall SBMMesh::getBoneIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x19

  if ( *(a1 + 48) < 1 )
  {
LABEL_5:
    LODWORD(v5) = -1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    while ( !String::equals(*(*(a1 + 56) + v4), a2) )
    {
      ++v5;
      v4 += 48;
      if ( v5 >= *(a1 + 48) )
        goto LABEL_5;
    }
  }
  return v5;
}

//----- (00000000007B4E18) ----------------------------------------------------
__int64 __fastcall SBMMesh::initSkeleton(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 i; // x23
  __int64 v7; // x26
  __int64 v8; // x22
  __int64 v9; // x25
  __int64 v10; // x27
  __int64 v11; // x8
  __int64 v12; // x25
  __int64 *v13; // x26
  __int64 v14; // x26
  __int64 v15; // x22
  __int64 v16; // t1
  __int64 v17; // x27
  __int64 v18; // x28
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22

  if ( *(result + 88) >= 1 )
  {
    v5 = result;
    for ( i = 0; i < *(v5 + 88); ++i )
    {
      v7 = *(v5 + 96);
      if ( *(a2 + 48) < 1 )
      {
        v12 = 0;
        v13 = (v7 + 40 * i + 8);
      }
      else
      {
        v8 = *(v7 + 40 * i);
        v9 = 0;
        v10 = 0;
        while ( !String::equals(*(*(a2 + 56) + v9), v8) )
        {
          v11 = *(a2 + 48);
          ++v10;
          v9 += 48;
          if ( v10 >= v11 )
          {
            v12 = 0;
            goto LABEL_11;
          }
        }
        LODWORD(v11) = *(a2 + 48);
        v12 = *(a2 + 56) + v9;
LABEL_11:
        v14 = v7 + 40 * i;
        v16 = *(v14 + 8);
        v13 = (v14 + 8);
        v15 = v16;
        if ( v11 >= 1 )
        {
          v17 = 0;
          v18 = 0;
          while ( !String::equals(*(*(a2 + 56) + v17), v15) )
          {
            ++v18;
            v17 += 48;
            if ( v18 >= *(a2 + 48) )
              goto LABEL_15;
          }
          v19 = *(a2 + 56) + v17;
          if ( !v12 )
            goto LABEL_17;
LABEL_16:
          *(v12 + 32) = v19;
          goto LABEL_17;
        }
LABEL_15:
        v19 = 0;
        if ( v12 )
          goto LABEL_16;
      }
LABEL_17:
      result = String::equals(*v13, a3);
      if ( (result & 1) != 0 )
        *(a2 + 64) = v12;
    }
  }
  if ( !*(a2 + 64) && *(a2 + 48) >= 1 )
  {
    v20 = 0;
    v21 = 0;
    do
    {
      result = String::equals(*(*(a2 + 56) + v20), a3);
      if ( (result & 1) != 0 )
        *(a2 + 64) = *(a2 + 56) + v20;
      ++v21;
      v20 += 48;
    }
    while ( v21 < *(a2 + 48) );
  }
  return result;
}

//----- (00000000008E4308) ----------------------------------------------------
__int64 __fastcall SBMMesh::findBone(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22

  if ( *(a1 + 48) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(*(a1 + 56) + v4), a2) )
  {
    ++v5;
    v4 += 48;
    if ( v5 >= *(a1 + 48) )
      return 0;
  }
  return *(a1 + 56) + v4;
}
