//
// Group: Mesh
// Total functions: 19
//

//----- (0000000000222F3C) ----------------------------------------------------
__int64 Mesh::deleteVertexArrays()
{
  return glDeleteVertexArraysOES();
}
// 11F6B00: using guessed type __int64 (*glDeleteVertexArraysOES)(void);

//----- (000000000022C918) ----------------------------------------------------
__int64 __fastcall Mesh::setMaterial(__int64 result, int a2, __int64 a3)
{
  *(*(result + 544) + 16LL * a2 + 8) = a3;
  return result;
}

//----- (000000000028FA24) ----------------------------------------------------
// Alternative name is '_ZN4MeshC1Ev'
long double __fastcall Mesh::Mesh(__int64 a1)
{
  long double result; // q0

  *(a1 + 528) = 0;
  *(a1 + 192) = 0;
  *(a1 + 360) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 580) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000004466E4) ----------------------------------------------------
float32x2_t __fastcall Mesh::setAABB(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // x9
  float32x2_t result; // d0
  float v5; // s1

  v3 = *a2;
  *(a1 + 564) = *(a2 + 2);
  *(a1 + 556) = v3;
  LODWORD(v3) = *(a3 + 8);
  *(a1 + 568) = *a3;
  *(a1 + 576) = v3;
  result.n64_u64[0] = vmul_f32(vadd_f32(*(a1 + 568), *(a1 + 556)), 0x3F0000003F000000LL).n64_u64[0];
  v5 = (*(a1 + 576) + *(a1 + 564)) * 0.5;
  *(a1 + 580) = result;
  *(a1 + 588) = v5;
  return result;
}

//----- (00000000004769DC) ----------------------------------------------------
__int64 __fastcall Mesh::createDynamicMesh(int *a1, _QWORD *a2, __int64 a3)
{
  int v3; // w19
  int v4; // w22
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x20
  __int64 *v10; // x26
  __int64 v11; // x1
  __int64 v12; // x27
  __int64 v13; // x28
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x23
  __int64 v17; // x19
  xMatrix44 *v18; // x24
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x24
  __int64 v22; // x19
  __int64 v23; // x23
  __int64 v24; // x19
  __int64 v25; // x23
  __int64 v26; // x8
  __int128 v27; // q0
  __int128 v28; // q2
  __int128 v29; // q3
  __int64 v30; // x8
  __int64 v31; // x9
  _OWORD *v32; // x8
  _OWORD *v33; // x8
  __int64 v34; // x25
  __int64 v35; // x19
  _OWORD *v36; // x24
  __int64 v37; // x19
  __int64 v38; // x24
  __int128 v39; // q1
  __int128 v40; // q2
  __int128 v41; // q3
  __int64 v42; // x9
  _OWORD *v43; // x8
  _OWORD *v44; // x8
  _OWORD *v45; // x8
  _OWORD *v46; // x25
  __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x9
  const char *v51; // [xsp+0h] [xbp-D0h]
  int *v52; // [xsp+8h] [xbp-C8h]
  __int64 v53; // [xsp+50h] [xbp-80h]
  _QWORD v55[2]; // [xsp+68h] [xbp-68h] BYREF
  unsigned int v56; // [xsp+7Ch] [xbp-54h] BYREF

  v3 = *a1;
  if ( !*a1 )
    return 0;
  v4 = a1[90];
  if ( !v4 )
    return 0;
  v7 = ___Znwm(0x70u);
  v8 = SUPPORTED_GL_OES_mapbuffer;
  v9 = v7;
  *(v7 + 64) = 0;
  *(v7 + 72) = 0;
  *(v7 + 56) = 0;
  v10 = (v7 + 56);
  *(v7 + 80) = 0;
  *v7 = 0u;
  *(v7 + 16) = 0u;
  *(v7 + 32) = 0u;
  *(v7 + 48) = 0;
  *(v7 + 84) = 0;
  *(v7 + 100) = 0;
  *(v7 + 92) = 0;
  *(v7 + 108) = 0;
  if ( !v8 || !SUPPORTED_GL_EXT_map_buffer_range )
    *(v7 + 8) = ___Znam(v4 * v3);
  __glGetIntegerv(34964, &v56);
  __glGenBuffers(1, v9 + 4);
  DebugPerformanceHud::addGenID(2, *(v9 + 4));
  __glBindBuffer(34962, *(v9 + 4));
  v52 = a1;
  __glBufferData(34962, a1[90] * *a1, 0, 35040);
  v11 = v56;
  *(v9 + 80) = 0;
  __glBindBuffer(34962, v11);
  v12 = *(a3 + 140);
  v13 = *(a2 + 4);
  v53 = a2[1];
  if ( is_mul_ok(v12, 0x44u) )
    v14 = 68LL * v12;
  else
    v14 = -1;
  v15 = ___Znam(v14);
  v16 = v15;
  if ( v12 )
  {
    v17 = 68LL * v12;
    v18 = (v15 + 4);
    do
    {
      xMatrix44::xMatrix44(v18);
      v17 -= 68;
      v18 = (v18 + 68);
    }
    while ( v17 );
  }
  v19 = v12 << 6;
  *v10 = v16;
  if ( v12 >> 58 )
    v20 = -1;
  else
    v20 = v12 << 6;
  v21 = ___Znam(v20);
  if ( v12 )
  {
    v22 = 0;
    do
    {
      xMatrix44::xMatrix44((v21 + v22));
      v22 += 64;
    }
    while ( v19 != v22 );
    *(v9 + 64) = v21;
    v23 = ___Znam(v20);
    v24 = 0;
    do
    {
      xMatrix44::xMatrix44((v23 + v24));
      v24 += 64;
    }
    while ( v19 != v24 );
    *(v9 + 72) = v23;
    *(v9 + 84) = v12;
    if ( v12 >= 1 )
    {
      if ( v13 <= 0 )
      {
        v37 = 0;
        v38 = 4;
        do
        {
          v46 = *(*(a3 + 128) + v37);
          SCWFile::getName(*a2);
          String::format(v55, "'%s': Couldn't find a matching bone for joint '%s'", v51, v52);
          Debugger::error(v55);
          String::~String(v55);
          v39 = v46[2];
          v40 = v46[3];
          v41 = v46[4];
          v42 = 8 * v37;
          v43 = (*(v9 + 56) + v38);
          *v43 = v46[1];
          v43[1] = v39;
          v43[2] = v40;
          v43[3] = v41;
          v37 += 8;
          v44 = (*(v9 + 64) + v42);
          *v44 = ZN9xMatrix448identityE;
          v44[1] = xmmword_BA4EC4;
          v38 += 68;
          v44[2] = xmmword_BA4ED4;
          v44[3] = xmmword_BA4EE4;
          v45 = (*(v9 + 72) + v42);
          v45[2] = xmmword_BA4ED4;
          v45[3] = xmmword_BA4EE4;
          *v45 = ZN9xMatrix448identityE;
          v45[1] = xmmword_BA4EC4;
        }
        while ( 8 * v12 != v37 );
      }
      else
      {
        v25 = 0;
        do
        {
          v34 = v53;
          v35 = 0;
          v36 = *(*(a3 + 128) + 8 * v25);
          do
          {
            if ( String::equalsIgnoreCase(v34, v36) )
            {
              v26 = *v10;
              *(*v10 + 68 * v25) = v35;
              goto LABEL_24;
            }
            ++v35;
            v34 += 232;
          }
          while ( v13 != v35 );
          SCWFile::getName(*a2);
          String::format(v55, "'%s': Couldn't find a matching bone for joint '%s'", v51, v52);
          Debugger::error(v55);
          String::~String(v55);
          v26 = *v10;
LABEL_24:
          v27 = v36[3];
          v28 = v36[1];
          v29 = v36[2];
          v30 = v26 + 68 * v25;
          v31 = v25 << 6;
          *(v30 + 52) = v36[4];
          *(v30 + 36) = v27;
          *(v30 + 20) = v29;
          *(v30 + 4) = v28;
          ++v25;
          v32 = (*(v9 + 64) + v31);
          v32[2] = xmmword_BA4ED4;
          v32[3] = xmmword_BA4EE4;
          *v32 = ZN9xMatrix448identityE;
          v32[1] = xmmword_BA4EC4;
          v33 = (*(v9 + 72) + v31);
          v33[2] = xmmword_BA4ED4;
          v33[3] = xmmword_BA4EE4;
          *v33 = ZN9xMatrix448identityE;
          v33[1] = xmmword_BA4EC4;
        }
        while ( v25 != v12 );
      }
    }
  }
  else
  {
    *(v9 + 64) = v21;
    *(v9 + 72) = ___Znam(v20);
    *(v9 + 84) = 0;
  }
  v47 = *(v52 + 139);
  *(v9 + 24) = v52[141];
  *(v9 + 16) = v47;
  v48 = *(v52 + 71);
  *(v9 + 36) = v52[144];
  *(v9 + 28) = v48;
  v49 = *(v52 + 145);
  *(v9 + 48) = v52[147];
  *(v9 + 40) = v49;
  return v9;
}
// 476CB0: variable 'v51' is possibly undefined
// 476CB0: variable 'v52' is possibly undefined
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 86A904: using guessed type __int64 __fastcall SCWFile::getName(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// 11F68E8: using guessed type char SUPPORTED_GL_EXT_map_buffer_range;
// 11F7780: using guessed type char SUPPORTED_GL_OES_mapbuffer;

//----- (00000000005181A8) ----------------------------------------------------
float __fastcall Mesh::computeAABB(__int64 a1, int a2, int a3, float *a4, float *a5)
{
  float result; // s0
  float *v6; // x9
  float v7; // s2
  float v8; // s1
  float v9; // s2
  float v10; // s1
  float v11; // s0

  result = 1.1755e-38;
  a4[2] = 3.4028e38;
  *a4 = vdup_n_s32(0x7F7FFFFFu);
  *a5 = 0x80000000800000LL;
  a5[2] = -3.4028e38;
  if ( a2 >= 1 )
  {
    v6 = (a1 + 8);
    do
    {
      v7 = a4[1];
      --a2;
      *a4 = fminf(*a4, *(v6 - 2));
      v8 = a4[2];
      a4[1] = fminf(v7, *(v6 - 1));
      a4[2] = fminf(v8, *v6);
      v9 = a5[1];
      *a5 = fmaxf(*a5, *(v6 - 2));
      v10 = a5[2];
      a5[1] = fmaxf(v9, *(v6 - 1));
      v11 = *v6;
      v6 = (v6 + a3);
      result = fmaxf(v10, v11);
      a5[2] = result;
    }
    while ( a2 );
  }
  return result;
}

//----- (0000000000537194) ----------------------------------------------------
__int64 __fastcall Mesh::beginDraw(__int64 a1, unsigned int *a2)
{
  unsigned int *v4; // x21
  __int64 v5; // x0
  __int64 v7; // x1
  __int64 v8; // x22
  unsigned int *v9; // x23
  __int64 Index; // x0
  unsigned int v11; // w21
  __int64 v12; // x21
  unsigned int *v13; // x22
  __int64 v14; // x0
  unsigned int v15; // w20

  if ( SUPPORTED_GL_OES_vertex_array_object )
  {
    __glGetIntegerv(34229, a1 + 12);
    if ( a2 )
      v4 = a2;
    else
      v4 = (a1 + 8);
    v5 = *v4;
    if ( v5 )
      return glBindVertexArrayOES(v5);
    glGenVertexArraysOES(1, v4);
    glBindVertexArrayOES(*v4);
  }
  v7 = *(a1 + 16);
  if ( v7 )
  {
    __glBindBuffer(34962, v7);
    if ( *(a1 + 28) >= 1 )
    {
      v8 = 0;
      v9 = (a1 + 48);
      do
      {
        Index = VertexAttr::getIndex(*(v9 - 4));
        v11 = Index;
        __glEnableVertexAttribArray(Index);
        __glVertexAttribPointer(v11, *(v9 - 2), *(v9 - 3), *(v9 - 4), *(a1 + 24), *v9);
        ++v8;
        v9 += 5;
      }
      while ( v8 < *(a1 + 28) );
    }
  }
  if ( a2 )
  {
    __glBindBuffer(34962, a2[1]);
    if ( *(a1 + 364) >= 1 )
    {
      v12 = 0;
      v13 = (a1 + 384);
      do
      {
        v14 = VertexAttr::getIndex(*(v13 - 4));
        v15 = v14;
        __glEnableVertexAttribArray(v14);
        __glVertexAttribPointer(v15, *(v13 - 2), *(v13 - 3), *(v13 - 4), *(a1 + 360), *v13);
        ++v12;
        v13 += 5;
      }
      while ( v12 < *(a1 + 364) );
    }
  }
  return __glBindBuffer(34963, *(a1 + 20));
}
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11EEAB8: using guessed type __int64 (__fastcall *glBindVertexArrayOES)(_QWORD);
// 1201B10: using guessed type __int64 (__fastcall *glGenVertexArraysOES)(_QWORD, _QWORD);

//----- (000000000058E198) ----------------------------------------------------
void __fastcall Mesh::release(_DWORD *a1)
{
  int v2; // w8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1[148] - 1;
  a1[148] = v2;
  if ( a1 && !v2 )
  {
    Mesh::~Mesh(a1);
    ___ZdlPv(a1);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005F4B90) ----------------------------------------------------
__int64 __fastcall Mesh::getMaterial(__int64 a1, int a2)
{
  return *(*(a1 + 544) + 16LL * a2 + 8);
}

//----- (000000000060EE4C) ----------------------------------------------------
// Alternative name is '_ZN4MeshD1Ev'
long double __fastcall Mesh::~Mesh(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x1
  void *v4; // x0
  void *v5; // x0
  long double result; // q0

  if ( SUPPORTED_GL_OES_vertex_array_object && *(a1 + 8) )
    glDeleteVertexArraysOES(1, a1 + 8);
  v2 = *(a1 + 16);
  if ( v2 )
  {
    DebugPerformanceHud::delGenID(2, v2);
    __glDeleteBuffers(1, a1 + 16);
  }
  v3 = *(a1 + 20);
  if ( v3 )
  {
    DebugPerformanceHud::delGenID(2, v3);
    __glDeleteBuffers(1, a1 + 20);
  }
  v4 = *(a1 + 536);
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 544);
  *(a1 + 536) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 528) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 580) = 0u;
  *&result = 0u;
  return result;
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11F6B00: using guessed type __int64 (__fastcall *glDeleteVertexArraysOES)(_QWORD, _QWORD);

//----- (0000000000640398) ----------------------------------------------------
__int64 __fastcall Mesh::draw(__int64 a1, unsigned int *a2)
{
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  int *v7; // x21
  int v8; // t1
  __int64 Index; // x0
  __int64 v10; // x20
  int *v11; // x21
  int v12; // t1
  __int64 v13; // x0

  result = Mesh::beginDraw(a1, a2);
  if ( *(a1 + 552) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      __glDrawElements(4, *(*(a1 + 544) + v4 + 4), *(a1 + 528), *(*(a1 + 544) + v4));
      DebugPerformanceHud::incrementValue(1, 1);
      result = DebugPerformanceHud::incrementValue(4, *(*(a1 + 544) + v4 + 4) / 3);
      ++v5;
      v4 += 16;
    }
    while ( v5 < *(a1 + 552) );
  }
  if ( SUPPORTED_GL_OES_vertex_array_object )
    return glBindVertexArrayOES(*(a1 + 12));
  if ( *(a1 + 28) >= 1 )
  {
    v6 = 0;
    v7 = (a1 + 32);
    do
    {
      v8 = *v7;
      v7 += 5;
      Index = VertexAttr::getIndex(v8);
      result = __glDisableVertexAttribArray(Index);
      ++v6;
    }
    while ( v6 < *(a1 + 28) );
  }
  if ( *(a1 + 364) >= 1 )
  {
    v10 = 0;
    v11 = (a1 + 368);
    do
    {
      v12 = *v11;
      v11 += 5;
      v13 = VertexAttr::getIndex(v12);
      result = __glDisableVertexAttribArray(v13);
      ++v10;
    }
    while ( v10 < *(a1 + 364) );
  }
  return result;
}
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11EEAB8: using guessed type __int64 (__fastcall *glBindVertexArrayOES)(_QWORD);

//----- (0000000000694D38) ----------------------------------------------------
__int64 __fastcall Mesh::setVertices(int *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int128 *a6, char a7)
{
  int v7; // w20
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int128 v19; // q0
  __int128 v20; // q1
  __int128 v21; // q2
  __int64 v22; // x1
  unsigned int *v23; // x26
  __int64 v24; // x8
  int v25; // w10
  unsigned int *v26; // x24
  int v27; // t1
  __int64 v28; // x9
  __int64 v29; // x26
  int v30; // w27
  void *v31; // x0
  __int128 v32; // q0
  __int128 v33; // q1
  __int128 v34; // q1
  __int128 v35; // q2
  __int128 v36; // q3
  __int64 v37; // x8
  __int128 v38; // q0
  __int128 v39; // q2
  __int128 v40; // q1
  __int64 v41; // x25
  __int64 v42; // x28
  int v43; // w1
  float v44; // s0
  float v45; // s1
  float *v46; // x9
  float v47; // s2
  float v48; // s4
  float v49; // s3
  float v50; // s5
  float v51; // s6
  unsigned int v53; // [xsp+Ch] [xbp-54h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v7 = a2;
  *a1 = a2;
  __glGetIntegerv(34964, &v53);
  if ( !a3 )
    goto LABEL_11;
  v14 = a4[1];
  v15 = *a4;
  *(a1 + 14) = a4[2];
  *(a1 + 10) = v14;
  *(a1 + 6) = v15;
  v16 = a4[5];
  v18 = a4[3];
  v17 = a4[4];
  *(a1 + 30) = a4[6];
  *(a1 + 26) = v16;
  *(a1 + 22) = v17;
  *(a1 + 18) = v18;
  v20 = a4[8];
  v19 = a4[9];
  v21 = a4[7];
  *(a1 + 23) = *(a4 + 20);
  *(a1 + 42) = v19;
  *(a1 + 38) = v20;
  *(a1 + 34) = v21;
  v23 = (a1 + 4);
  v22 = a1[4];
  if ( !v22 )
  {
    __glGenBuffers(1, a1 + 4);
    DebugPerformanceHud::addGenID(2, *v23);
    v22 = *v23;
  }
  __glBindBuffer(34962, v22);
  __glBufferData(34962, a1[6] * *a1, a3, 35044);
  v24 = *(a4 + 1);
  if ( v24 >= 1 )
  {
    v27 = *a4;
    v26 = a4 + 6;
    v25 = v27;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( !*(v26 - 4) )
      goto LABEL_10;
    while ( 1 )
    {
      ++v28;
      v26 += 5;
      if ( v28 >= v24 )
        break;
      if ( !*(v26 - 4) )
      {
LABEL_10:
        v30 = v25;
        v29 = a3 + *v26;
      }
    }
  }
  else
  {
LABEL_11:
    v30 = 0;
    v29 = 0;
  }
  if ( a5 )
  {
    v31 = *(a1 + 67);
    if ( v31 )
    {
      ___ZdaPv(v31);
      *(a1 + 67) = 0;
    }
    v32 = a6[2];
    v33 = *a6;
    *(a1 + 13) = a6[1];
    *(a1 + 14) = v32;
    *(a1 + 12) = v33;
    v34 = a6[6];
    v35 = a6[3];
    v36 = a6[4];
    *(a1 + 17) = a6[5];
    *(a1 + 18) = v34;
    *(a1 + 15) = v35;
    *(a1 + 16) = v36;
    v37 = *(a6 + 20);
    v39 = a6[8];
    v38 = a6[9];
    v40 = a6[7];
    *(a1 + 67) = a5;
    *(a1 + 44) = v37;
    *(a1 + 20) = v39;
    *(a1 + 21) = v38;
    *(a1 + 19) = v40;
    if ( *(a6 + 1) >= 1 )
    {
      v41 = 0;
      v42 = a6 + 12;
      do
      {
        v43 = *(v42 - 4);
        if ( (v43 - 5) >= 2 )
        {
          VertexFormat::addAttribute(a1 + 90, v43, *v42, *(v42 + 4), *(v42 + 8));
          if ( !*(v42 - 4) )
          {
            v30 = *a6;
            v29 = a5 + *(v42 + 12);
          }
        }
        ++v41;
        v42 += 20;
      }
      while ( v41 < *(a6 + 1) );
    }
  }
  if ( v29 && (a7 & 1) != 0 )
  {
    *(a1 + 139) = xmmword_B9A450;
    *(a1 + 143) = 0xFF7FFFFFFF7FFFFFLL;
    if ( v7 < 1 )
    {
      v44 = 3.4028e38;
      v45 = -3.4028e38;
      v47 = -3.4028e38;
      v49 = 3.4028e38;
      v48 = -3.4028e38;
      v50 = 3.4028e38;
    }
    else
    {
      v44 = 3.4028e38;
      v45 = -3.4028e38;
      v46 = (v29 + 8);
      v47 = -3.4028e38;
      v48 = -3.4028e38;
      v49 = 3.4028e38;
      v50 = 3.4028e38;
      do
      {
        --v7;
        v50 = fminf(v50, *(v46 - 2));
        *(a1 + 139) = v50;
        v49 = fminf(v49, *(v46 - 1));
        *(a1 + 140) = v49;
        v44 = fminf(v44, *v46);
        *(a1 + 141) = v44;
        v48 = fmaxf(v48, *(v46 - 2));
        *(a1 + 142) = v48;
        v47 = fmaxf(v47, *(v46 - 1));
        *(a1 + 143) = v47;
        v51 = *v46;
        v46 = (v46 + v30);
        v45 = fmaxf(v45, v51);
        *(a1 + 144) = v45;
      }
      while ( v7 );
    }
    *(a1 + 145) = (v48 + v50) * 0.5;
    *(a1 + 146) = (v47 + v49) * 0.5;
    *(a1 + 147) = (v45 + v44) * 0.5;
  }
  return __glBindBuffer(34962, v53);
}
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// B9A450: using guessed type __int128 xmmword_B9A450;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006D0754) ----------------------------------------------------
__int64 __fastcall Mesh::drawChunk(__int64 a1, int a2)
{
  __int64 v2; // x20

  v2 = 16LL * a2;
  __glDrawElements(4, *(*(a1 + 544) + v2 + 4), *(a1 + 528), *(*(a1 + 544) + v2));
  DebugPerformanceHud::incrementValue(1, 1);
  return DebugPerformanceHud::incrementValue(4, *(*(a1 + 544) + v2 + 4) / 3);
}
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000006D67B8) ----------------------------------------------------
void __fastcall Mesh::setIndices(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v11; // x1
  unsigned int *v12; // x24
  __int64 v13; // x24
  __int64 v14; // x8
  void *v15; // x0
  int v16; // [xsp+0h] [xbp-50h]
  unsigned int v17; // [xsp+Ch] [xbp-44h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-40h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a1 + 4) = a2;
  *(a1 + 528) = a3;
  __glGetIntegerv(34965, &v17);
  v12 = (a1 + 20);
  v11 = *(a1 + 20);
  if ( !v11 )
  {
    __glGenBuffers(1, a1 + 20);
    DebugPerformanceHud::addGenID(2, *v12);
    v11 = *v12;
  }
  __glBindBuffer(34963, v11);
  v13 = *(a1 + 4);
  v14 = 1;
  switch ( a3 )
  {
    case 5121:
      goto LABEL_11;
    case 5122:
    case 5124:
    case 5127:
    case 5128:
    case 5129:
    case 5130:
      goto LABEL_10;
    case 5123:
    case 5131:
      v14 = 2;
      goto LABEL_11;
    case 5125:
    case 5126:
      goto LABEL_9;
    default:
      if ( a3 == 36255 || a3 == 33640 )
      {
LABEL_9:
        v14 = 4;
      }
      else
      {
LABEL_10:
        String::format(v18, "Size not implemented: %d", v16);
        Debugger::error(v18);
        String::~String(v18);
        v14 = 0;
      }
LABEL_11:
      __glBufferData(34963, v14 * v13, a4, 35044);
      __glBindBuffer(34963, v17);
      v15 = *(a1 + 544);
      if ( v15 )
        ___ZdaPv(v15);
      *(a1 + 544) = a5;
      *(a1 + 552) = a6;
      return;
  }
}
// 6D68A0: variable 'v16' is possibly undefined
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000860F5C) ----------------------------------------------------
__int64 Mesh::genVertexArrays()
{
  return glGenVertexArraysOES();
}
// 1201B10: using guessed type __int64 (*glGenVertexArraysOES)(void);

//----- (000000000089448C) ----------------------------------------------------
__int64 __fastcall Mesh::addRef(__int64 result)
{
  ++*(result + 592);
  return result;
}

//----- (00000000008C1FF4) ----------------------------------------------------
__int64 Mesh::bindVertexArray()
{
  return glBindVertexArrayOES();
}
// 11EEAB8: using guessed type __int64 (*glBindVertexArrayOES)(void);

//----- (00000000008D0DC0) ----------------------------------------------------
__int64 __fastcall Mesh::endDraw(__int64 result)
{
  int *v1; // x19
  __int64 v2; // x20
  int *v3; // x21
  int v4; // t1
  __int64 Index; // x0
  __int64 v6; // x20
  int *v7; // x21
  int v8; // t1
  __int64 v9; // x0

  v1 = result;
  if ( SUPPORTED_GL_OES_vertex_array_object )
    return glBindVertexArrayOES(*(result + 12));
  if ( *(result + 28) >= 1 )
  {
    v2 = 0;
    v3 = (result + 32);
    do
    {
      v4 = *v3;
      v3 += 5;
      Index = VertexAttr::getIndex(v4);
      result = __glDisableVertexAttribArray(Index);
      ++v2;
    }
    while ( v2 < v1[7] );
  }
  if ( v1[91] >= 1 )
  {
    v6 = 0;
    v7 = v1 + 92;
    do
    {
      v8 = *v7;
      v7 += 5;
      v9 = VertexAttr::getIndex(v8);
      result = __glDisableVertexAttribArray(v9);
      ++v6;
    }
    while ( v6 < v1[91] );
  }
  return result;
}
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11EEAB8: using guessed type __int64 (__fastcall *glBindVertexArrayOES)(_QWORD);

//----- (000000000094AEAC) ----------------------------------------------------
__int64 Mesh::vertexArraysSupported()
{
  return SUPPORTED_GL_OES_vertex_array_object;
}
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
