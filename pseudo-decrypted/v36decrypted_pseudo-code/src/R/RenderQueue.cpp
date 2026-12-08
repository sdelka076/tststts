//
// Group: RenderQueue
// Total functions: 28
//

//----- (00000000001A7A44) ----------------------------------------------------
__int64 __fastcall RenderQueue::setTransparentSorting(__int64 result, int a2)
{
  *(result + 88) = a2;
  return result;
}

//----- (000000000021EEB4) ----------------------------------------------------
void __fastcall RenderQueue::flushWithoutRestoringRenderState(__int64 a1, _DWORD *a2, _DWORD *a3, __n128 a4)
{
  int v5; // w2
  __n128 v8; // q0
  int v9; // w2
  __n128 v10; // q0

  v5 = *(a1 + 36);
  if ( v5 > 0 || *(a1 + 192) )
  {
    if ( a2 )
    {
      __glColorMask(0, 0, 0, 0);
      RenderQueue::flushChunks(a1, a1, *(a1 + 36), 0, a2, 0, *(a1 + 308), 0, v8);
      __glDepthFunc(515);
      __glColorMask(1, 1, 1, 1);
      v5 = *(a1 + 36);
    }
    RenderQueue::flushChunks(a1, a1, v5, *(a1 + 128), *(a1 + 96), *(a1 + 112), *(a1 + 308), *(a1 + 192), a4);
    *(a1 + 36) = 0;
    if ( a2 )
      __glDepthFunc(513);
  }
  v9 = *(a1 + 76);
  if ( v9 > 0 || *(a1 + 200) )
  {
    if ( a3 )
    {
      __glColorMask(0, 0, 0, 0);
      RenderQueue::flushChunks(a1, (a1 + 40), *(a1 + 76), 0, a3, 0, *(a1 + 312), 0, v10);
      __glDepthFunc(515);
      __glColorMask(1, 1, 1, 1);
      v9 = *(a1 + 76);
    }
    RenderQueue::flushChunks(a1, (a1 + 40), v9, *(a1 + 132), *(a1 + 104), *(a1 + 116), *(a1 + 312), *(a1 + 200), a4);
    *(a1 + 76) = 0;
    if ( a3 )
      __glDepthFunc(513);
  }
}
// 21EF1C: variable 'v8' is possibly undefined
// 21EF5C: variable 'a4' is possibly undefined
// 21EFBC: variable 'v10' is possibly undefined
// 17E5E0: using guessed type __int64 __fastcall __glDepthFunc(_QWORD);
// 180F70: using guessed type __int64 __fastcall __glColorMask(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000243760) ----------------------------------------------------
__int64 __fastcall RenderQueue::setTransparentMaterial(__int64 result, __int64 a2, int a3)
{
  *(result + 104) = a2;
  *(result + 116) = a3;
  return result;
}

//----- (000000000027AD68) ----------------------------------------------------
__int64 __fastcall RenderQueue::resetBindings(_QWORD *a1)
{
  __int64 result; // x0
  _QWORD *v3; // x20

  v3 = a1 + 17;
  result = a1[17];
  if ( result )
  {
    result = Mesh::endDraw(result);
    *v3 = 0;
    v3[1] = 0;
  }
  a1[19] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[21] = 0;
  return result;
}

//----- (000000000039FAFC) ----------------------------------------------------
void __fastcall RenderQueue::renderChunkRange(__int64 a1, _QWORD *a2, int a3, int a4, _DWORD *a5, int a6, int a7)
{
  int v11; // w21
  __int64 v12; // x22
  __int64 v13; // x23
  int v14; // w20
  __int64 v15; // x21
  __int64 v16; // x22

  RenderQueue::prepareChunk(a1, *a2 + 80LL * a3, a5, a6, a7);
  if ( a3 < a4 )
  {
    if ( a5 )
    {
      v11 = a4 - a3;
      v12 = 80LL * a3;
      do
      {
        v13 = *a2 + v12;
        (*(*a5 + 328LL))(a5, *(v13 + 40));
        Mesh::drawChunk(*v13, *(v13 + 16));
        --v11;
        v12 += 80;
      }
      while ( v11 );
    }
    else
    {
      v14 = a4 - a3;
      v15 = 80LL * a3;
      do
      {
        v16 = *a2 + v15;
        (*(**(v16 + 24) + 328LL))(*(v16 + 24), *(v16 + 40));
        Mesh::drawChunk(*v16, *(v16 + 16));
        --v14;
        v15 += 80;
      }
      while ( v14 );
    }
  }
}

//----- (0000000000405F30) ----------------------------------------------------
__int64 __fastcall RenderQueue::sortOpaque(__int64 result)
{
  unsigned int v1; // w9
  __int64 v2; // x8
  __int64 v3; // x0
  bool (__fastcall **v4)(__int64, __int64); // x2
  bool (__fastcall *v5)(__int64, __int64); // [xsp+0h] [xbp-10h] BYREF
  bool (__fastcall *v6)(__int64, __int64); // [xsp+8h] [xbp-8h] BYREF

  v1 = *(result + 84);
  if ( v1 <= 5 )
  {
    v2 = *(result + 36);
    v3 = *result;
    if ( ((1 << v1) & 0x3A) != 0 )
    {
      v4 = &v5;
      v5 = RenderQueue::byTwoSortKeys;
    }
    else
    {
      v6 = RenderQueue::byOneSortKey;
      v4 = &v6;
    }
    return std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
             v3,
             (v3 + 80 * v2),
             v4);
  }
  return result;
}

//----- (00000000004538AC) ----------------------------------------------------
__int64 __fastcall RenderQueue::setOpaqueSorting(__int64 result, int a2)
{
  *(result + 84) = a2;
  return result;
}

//----- (000000000048040C) ----------------------------------------------------
__n128 __fastcall RenderQueue::end(__int64 a1)
{
  __n128 v2; // q0

  RenderQueue::sort(a1);
  return RenderQueue::flush(a1, v2);
}
// 48042C: variable 'v2' is possibly undefined

//----- (00000000005015CC) ----------------------------------------------------
__int64 __fastcall RenderQueue::setSceneUniformOverride(__int64 result, __int64 a2)
{
  *(result + 120) = a2;
  return result;
}

//----- (00000000005292B0) ----------------------------------------------------
void __fastcall RenderQueue::sortChunks(__int64 a1, __int64 *a2, int a3, unsigned int a4)
{
  __int64 v4; // x29
  __int64 v5; // x30
  __int64 v6; // x0
  __int128 *v7; // x1
  __int64 (__fastcall **v8)(__int128 *, __int128 *); // x2
  bool (__fastcall *v9)(__int64, __int64); // [xsp+0h] [xbp-20h] BYREF
  _QWORD v10[3]; // [xsp+8h] [xbp-18h] BYREF

  if ( a4 <= 5 )
  {
    v10[1] = v4;
    v10[2] = v5;
    v6 = *a2;
    v7 = (*a2 + 80LL * a3);
    if ( ((1 << a4) & 0x3A) != 0 )
    {
      v8 = &v9;
      v9 = RenderQueue::byTwoSortKeys;
    }
    else
    {
      v10[0] = RenderQueue::byOneSortKey;
      v8 = v10;
    }
    std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(v6, v7, v8);
  }
}
// 5292BC: variable 'v4' is possibly undefined
// 5292BC: variable 'v5' is possibly undefined

//----- (00000000005318C0) ----------------------------------------------------
void __fastcall RenderQueue::flushChunks(
        __int64 a1,
        unsigned __int8 **a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        __n128 a9)
{
  unsigned __int8 *v13; // x13
  int v14; // w14
  __int64 v15; // x8
  int v16; // w2
  unsigned __int8 *v17; // x19
  int v18; // w25
  __int64 v19; // x21
  unsigned __int8 *v20; // x24
  _BOOL4 v21; // w8
  __int64 v22; // x0
  _BOOL4 v23; // w25
  __int64 v24; // x23
  __int64 v25; // x26
  __int64 v26; // x22
  __int64 v27; // x28
  __int64 v28; // x27
  __int64 v29; // x20
  char *v30; // x1
  char *v31; // x1
  char *v32; // x1
  char *v33; // x1
  char *v34; // x1
  int v35; // w8
  int v36; // w23
  _QWORD *v37; // x9
  int v38; // w26
  __int64 v39; // x19
  __int64 v40; // x23
  __int64 v41; // x20
  __int64 v42; // x21
  __int64 v43; // x23
  __int64 v44; // x20
  __int64 v45; // x21
  const void *v46; // [xsp+0h] [xbp-210h]
  __int64 v47; // [xsp+20h] [xbp-1F0h]
  int v48; // [xsp+28h] [xbp-1E8h]
  int v50; // [xsp+3Ch] [xbp-1D4h]
  int v51; // [xsp+5Ch] [xbp-1B4h]
  int v55; // [xsp+78h] [xbp-198h]
  int v56; // [xsp+7Ch] [xbp-194h]
  int v57; // [xsp+80h] [xbp-190h]
  unsigned __int8 *v58; // [xsp+88h] [xbp-188h]
  _BOOL4 v59; // [xsp+90h] [xbp-180h]
  int v60; // [xsp+90h] [xbp-180h]
  _QWORD v61[2]; // [xsp+98h] [xbp-178h] BYREF
  __int64 v62; // [xsp+A8h] [xbp-168h] BYREF
  int v63; // [xsp+B8h] [xbp-158h] BYREF
  _QWORD v64[2]; // [xsp+C8h] [xbp-148h] BYREF
  __int64 v65; // [xsp+D8h] [xbp-138h] BYREF
  __int64 v66; // [xsp+E0h] [xbp-130h] BYREF
  __int64 v67; // [xsp+E8h] [xbp-128h] BYREF
  __int64 v68; // [xsp+F0h] [xbp-120h] BYREF
  _QWORD v69[2]; // [xsp+F8h] [xbp-118h] BYREF
  _DWORD v70[4]; // [xsp+108h] [xbp-108h] BYREF
  _DWORD v71[4]; // [xsp+118h] [xbp-F8h] BYREF
  _DWORD v72[4]; // [xsp+128h] [xbp-E8h] BYREF
  _DWORD v73[4]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v74[16]; // [xsp+148h] [xbp-C8h] BYREF
  _QWORD v75[2]; // [xsp+158h] [xbp-B8h] BYREF
  _QWORD v76[2]; // [xsp+168h] [xbp-A8h] BYREF
  _QWORD v77[2]; // [xsp+178h] [xbp-98h] BYREF
  int v78[4]; // [xsp+188h] [xbp-88h] BYREF
  __int64 v79; // [xsp+198h] [xbp-78h] BYREF
  _QWORD *v80; // [xsp+1A0h] [xbp-70h] BYREF
  _QWORD v81[3]; // [xsp+1A8h] [xbp-68h] BYREF

  if ( a4 == 2 )
  {
    if ( *(a1 + 80) )
    {
      a9 = __glDepthMask(0);
      *(a1 + 80) = 0;
    }
LABEL_70:
    if ( !a8 )
      goto LABEL_5;
LABEL_71:
    (*(*a8 + 16LL))(a8, a1, *a2, a3, a5, a6, a4, *&a9);
    return;
  }
  if ( a4 || *(a1 + 80) )
    goto LABEL_70;
  a9 = __glDepthMask(1);
  *(a1 + 80) = 1;
  if ( a8 )
    goto LABEL_71;
LABEL_5:
  if ( RenderQueue::sm_logRendering )
  {
    String::format(v81, "flushChunks, chunkCount=%d", v46);
    Debugger::print(a1);
    String::~String(v81);
  }
  String::String(&v79);
  if ( a3 >= 1 )
  {
    v13 = *a2;
    v14 = 0;
    v50 = 0;
    v48 = 0;
    v47 = a1;
    v55 = a3;
    v51 = a4;
    while ( 1 )
    {
      v15 = 0;
      v16 = v14;
      v17 = v13 + 142;
      v57 = v14;
      v58 = v13;
      while ( 1 )
      {
        v18 = v55;
        v19 = v15;
        v20 = v17;
        v56 = v16 + v15 + 1;
        if ( v56 >= v55 )
          break;
        v21 = *v58 != *(v17 - 62) || *(v58 + 1) != *(v17 - 54) || *(v58 + 4) != *(v17 - 46);
        v59 = v21;
        v22 = (*(**(v58 + 3) + 72LL))(*(v58 + 3));
        if ( (*(v22 + 92) & 0x80000000) != 0 )
        {
          v16 = v57;
        }
        else
        {
          v16 = v57;
          if ( (*(v22 + 88) & 0x80000000) == 0 )
          {
            v23 = *(v58 + 14) != *(v17 - 6)
               || (v58[60] | (v58[61] << 8) | (v58[62] << 16)) != (*(v17 - 2) | (*(v17 - 1) << 8) | (*v17 << 16));
            goto LABEL_23;
          }
        }
        v23 = 0;
LABEL_23:
        v24 = *(v58 + 6);
        v25 = *(v17 - 14);
        v26 = *(v58 + 3);
        v27 = *(v58 + 4);
        v28 = *(v17 - 30);
        v29 = *(v17 - 38);
        v17 += 80;
        if ( v24 == v25 && v27 == v28 && !v59 && !v23 )
        {
          v15 = v19 + 1;
          if ( v26 == v29 )
            continue;
        }
        if ( RenderQueue::sm_logRendering )
        {
          if ( v59 )
            v30 = "mesh ";
          else
            v30 = &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186;
          String::String(v74, v30);
          if ( v23 )
            v31 = "col_tf ";
          else
            v31 = &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186;
          String::String(v73, v31);
          operator+(v74, v73, v75);
          if ( v26 == v29 )
            v32 = &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186;
          else
            v32 = "mat ";
          String::String(v72, v32);
          operator+(v75, v72, v76);
          if ( v27 == v28 )
            v33 = &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186;
          else
            v33 = "uniform ";
          String::String(v71, v33);
          operator+(v76, v71, v77);
          if ( v24 == v25 )
            v34 = &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186;
          else
            v34 = "custom ";
          String::String(v70, v34);
          operator+(v77, v70, v78);
          String::operator=(&v79, v78);
          String::~String(v78);
          String::~String(v70);
          String::~String(v77);
          String::~String(v71);
          String::~String(v76);
          String::~String(v72);
          String::~String(v75);
          String::~String(v73);
          String::~String(v74);
          v16 = v57;
        }
        v18 = v55;
        v35 = v48;
        if ( *(v20 - 62) != *v58 )
          v35 = v48 + 1;
        v48 = v35;
        break;
      }
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      ++v50;
      v36 = v16 + v19 + 1;
      v60 = v36;
      if ( v19 + 1 <= a7 )
      {
        v38 = v51;
        if ( v16 <= v16 + v19 )
        {
          v39 = v16 + v19;
          if ( a5 )
          {
            v40 = v16 - 1LL;
            v41 = 80LL * v16;
            do
            {
              if ( RenderQueue::sm_logRendering )
              {
                DebugObjects::getFullName(&DebugObjects::sm_appObjects, *v58, &v63);
                String::format(&v62, "0x%p");
                v38 = v51;
                String::format(
                  v64,
                  "render vertices=%d, inds=%d\t%s\t(chnk=%d dm=0x%p mat=%s) \x1B[30;1m(batch broken by %s)\x1B[0m");
                Debugger::print(v47);
                String::~String(v64);
                String::~String(&v62);
                String::~String(&v63);
                String::operator=(&v79, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186);
              }
              v42 = &(*a2)[v41];
              RenderQueue::prepareChunk(v47, v42, a5, a6, v38);
              (*(*a5 + 328LL))(a5, *(v42 + 40));
              Mesh::drawChunk(*v42, *(v42 + 16));
              ++v40;
              v41 += 80;
            }
            while ( v40 < v39 );
          }
          else
          {
            v43 = v16 - 1LL;
            v44 = 80LL * v16;
            do
            {
              if ( RenderQueue::sm_logRendering )
              {
                DebugObjects::getFullName(&DebugObjects::sm_appObjects, *v58, &v63);
                String::format(&v62, "0x%p");
                v38 = v51;
                String::format(
                  v64,
                  "render vertices=%d, inds=%d\t%s\t(chnk=%d dm=0x%p mat=%s) \x1B[30;1m(batch broken by %s)\x1B[0m");
                Debugger::print(v47);
                String::~String(v64);
                String::~String(&v62);
                String::~String(&v63);
                String::operator=(&v79, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186);
              }
              v45 = &(*a2)[v44];
              RenderQueue::prepareChunk(v47, v45, 0, a6, v38);
              (*(**(v45 + 24) + 328LL))(*(v45 + 24), *(v45 + 40));
              Mesh::drawChunk(*v45, *(v45 + 16));
              ++v43;
              v44 += 80;
            }
            while ( v43 < v39 );
          }
        }
      }
      else
      {
        if ( RenderQueue::sm_logRendering )
        {
          String::format(&v67, "0x%p", v46);
          String::format(&v65, "0x%p");
          if ( SHIDWORD(v79) >= 8 )
            v37 = v80;
          else
            v37 = &v80;
          String::format(
            v69,
            "render vertices=%d, inds=%d\t%s\t(chnk=%d dm=0x%p mat=%s) \x1B[32;1mx %d\x1B[0m \x1B[30;1m(batch broken by %s)\x1B[0m",
            v37);
          Debugger::print(v47);
          String::~String(v69);
          String::~String(&v65);
          String::~String(&v67);
          String::operator=(&v79, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13186);
          v16 = v57;
        }
        RenderQueue::renderChunkRange(v47, a2, v16, v36, a5, a6, v51);
      }
      v13 = v20 - 62;
      v14 = v60;
      if ( v56 >= v18 )
      {
        if ( RenderQueue::sm_logRendering )
        {
          RenderQueue::sm_renderCounter += v50;
          String::format(
            v61,
            "\x1B[01;35mdraw calls=%d\x1B[0m (%.1fpct batched) ; mesh count=%d",
            v46,
            COERCE_DOUBLE(&v66),
            &v68);
          Debugger::print(v47);
          String::~String(v61);
        }
        break;
      }
    }
  }
  String::~String(&v79);
}
// 531944: variable 'v46' is possibly undefined
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EFF88: using guessed type char RenderQueue::sm_logRendering;
// 11F6A68: using guessed type int RenderQueue::sm_renderCounter;
// 11F9990: using guessed type __int128 DebugObjects::sm_appObjects;

//----- (00000000005936A4) ----------------------------------------------------
__int64 __fastcall RenderQueue::sortTransparent(__int64 result)
{
  unsigned int v1; // w9
  __int64 v2; // x8
  __int64 v3; // x0
  bool (__fastcall **v4)(__int64, __int64); // x2
  bool (__fastcall *v5)(__int64, __int64); // [xsp+0h] [xbp-10h] BYREF
  bool (__fastcall *v6)(__int64, __int64); // [xsp+8h] [xbp-8h] BYREF

  v1 = *(result + 88);
  if ( v1 <= 5 )
  {
    v2 = *(result + 76);
    v3 = *(result + 40);
    if ( ((1 << v1) & 0x3A) != 0 )
    {
      v4 = &v5;
      v5 = RenderQueue::byTwoSortKeys;
    }
    else
    {
      v6 = RenderQueue::byOneSortKey;
      v4 = &v6;
    }
    return std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
             v3,
             (v3 + 80 * v2),
             v4);
  }
  return result;
}

//----- (000000000059CFC8) ----------------------------------------------------
// Alternative name is '_ZN11RenderQueueD1Ev'
void __fastcall RenderQueue::~RenderQueue(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x21
  char *v4; // x20
  char *v5; // x21
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v1 = *(a1 + 256);
  for ( i = *(a1 + 264); i != v1; v1 += 24 )
    __glDeleteBuffers(1, v1 + 12);
  v4 = *(a1 + 280);
  v5 = *(a1 + 288);
  if ( v4 != v5 )
  {
    do
    {
      __glDeleteBuffers(1, v4 + 12);
      v4 += 24;
    }
    while ( v5 != v4 );
    v4 = *(a1 + 280);
  }
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 80) = 0;
  *(a1 + 84) = 1;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 248) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 128) = 0x200000000LL;
  *(a1 + 136) = 0;
  *(a1 + 304) = xmmword_B9A200;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  if ( v4 )
  {
    *(a1 + 288) = v4;
    ___ZdlPv(v4);
  }
  v6 = *(a1 + 256);
  if ( v6 )
  {
    *(a1 + 264) = v6;
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 40);
  if ( v7 )
  {
    *(a1 + 48) = v7;
    ___ZdlPv(v7);
  }
  v8 = *a1;
  if ( *a1 )
  {
    *(a1 + 8) = v8;
    ___ZdlPv(v8);
  }
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// B9A200: using guessed type __int128 xmmword_B9A200;

//----- (00000000005CE188) ----------------------------------------------------
__n128 __fastcall RenderQueue::flushOpaque(__int64 a1)
{
  int v2; // w8
  int v3; // w9
  int v4; // w8
  __n128 v5; // q0
  __n128 result; // q0

  if ( *(a1 + 36) > 0 || *(a1 + 192) )
  {
    v2 = *(a1 + 304);
    v3 = v2 + 1;
    if ( v2 + 1 >= 0 )
      v4 = v2 + 1;
    else
      v4 = v2 + 2;
    *(a1 + 304) = v3 - (v4 & 0xFFFFFFFE);
    RenderQueue::beginFlush(a1);
    RenderQueue::flushChunks(a1, a1, *(a1 + 36), *(a1 + 128), *(a1 + 96), *(a1 + 112), *(a1 + 308), *(a1 + 192), v5);
    *(a1 + 36) = 0;
    return RenderQueue::finishFlush(a1);
  }
  return result;
}
// 5CE1F4: variable 'v5' is possibly undefined

//----- (000000000060D0AC) ----------------------------------------------------
__n128 __fastcall RenderQueue::flushTransparent(__int64 a1)
{
  __n128 v2; // q0
  __n128 result; // q0

  if ( *(a1 + 76) > 0 || *(a1 + 200) )
  {
    RenderQueue::beginFlush(a1);
    RenderQueue::flushChunks(
      a1,
      (a1 + 40),
      *(a1 + 76),
      *(a1 + 132),
      *(a1 + 104),
      *(a1 + 116),
      *(a1 + 312),
      *(a1 + 200),
      v2);
    *(a1 + 76) = 0;
    return RenderQueue::finishFlush(a1);
  }
  return result;
}
// 60D0F8: variable 'v2' is possibly undefined

//----- (000000000067F320) ----------------------------------------------------
__n128 __fastcall RenderQueue::finishFlush(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x1
  __n128 result; // q0
  __int64 v6; // x0

  v3 = (a1 + 136);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    Mesh::endDraw(v2);
    *v3 = 0;
    v3[1] = 0;
  }
  v4 = *(a1 + 252);
  *(a1 + 152) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 168) = 0;
  __glBindBuffer(34962, v4);
  __glActiveTexture(33991);
  __glBindTexture(3553, *(a1 + 244));
  __glActiveTexture(33990);
  __glBindTexture(3553, *(a1 + 240));
  __glActiveTexture(33989);
  __glBindTexture(3553, *(a1 + 236));
  __glActiveTexture(33988);
  __glBindTexture(3553, *(a1 + 232));
  __glActiveTexture(33987);
  __glBindTexture(3553, *(a1 + 228));
  __glActiveTexture(33986);
  __glBindTexture(3553, *(a1 + 224));
  __glActiveTexture(33985);
  __glBindTexture(3553, *(a1 + 220));
  __glActiveTexture(33984);
  __glBindTexture(3553, *(a1 + 216));
  v6 = *(a1 + 248);
  if ( (v6 == 1) != *(a1 + 80) )
    return __glDepthMask(v6);
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (00000000006B7790) ----------------------------------------------------
// Alternative name is '_ZN11RenderQueueC1Ev'
long double __fastcall RenderQueue::RenderQueue(__int64 a1)
{
  long double result; // q0

  *(a1 + 160) = -1;
  *(a1 + 128) = 0;
  *(a1 + 132) = 2;
  *(a1 + 84) = 1;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 164) = 0;
  *(a1 + 166) = 0;
  *(a1 + 80) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 248) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 304) = xmmword_B9A200;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *&result = 0u;
  return result;
}
// B9A200: using guessed type __int128 xmmword_B9A200;

//----- (00000000006E4388) ----------------------------------------------------
__n128 __fastcall RenderQueue::flush(__int64 a1, __n128 result)
{
  int v3; // w8
  int v4; // w9
  int v5; // w8
  __n128 v6; // q0
  int v7; // w2
  __int64 v8; // x7
  int v9; // w2
  __int64 v10; // x7

  if ( *(a1 + 36) > 0 || *(a1 + 76) > 0 || *(a1 + 192) || *(a1 + 200) )
  {
    v3 = *(a1 + 304);
    v4 = v3 + 1;
    if ( v3 + 1 >= 0 )
      v5 = v3 + 1;
    else
      v5 = v3 + 2;
    *(a1 + 304) = v4 - (v5 & 0xFFFFFFFE);
    RenderQueue::beginFlush(a1);
    v7 = *(a1 + 36);
    v8 = *(a1 + 192);
    if ( v7 > 0 || v8 )
    {
      RenderQueue::flushChunks(a1, a1, v7, *(a1 + 128), *(a1 + 96), *(a1 + 112), *(a1 + 308), v8, v6);
      *(a1 + 36) = 0;
    }
    v9 = *(a1 + 76);
    v10 = *(a1 + 200);
    if ( v9 > 0 || v10 )
    {
      RenderQueue::flushChunks(a1, (a1 + 40), v9, *(a1 + 132), *(a1 + 104), *(a1 + 116), *(a1 + 312), v10, v6);
      *(a1 + 76) = 0;
    }
    return RenderQueue::finishFlush(a1);
  }
  return result;
}
// 6E4414: variable 'v6' is possibly undefined

//----- (00000000006EE7D0) ----------------------------------------------------
__int64 __fastcall RenderQueue::setOpaqueMaterial(__int64 result, __int64 a2, int a3)
{
  *(result + 96) = a2;
  *(result + 112) = a3;
  return result;
}

//----- (00000000006EF108) ----------------------------------------------------
bool __fastcall RenderQueue::byOneSortKey(__int64 a1, __int64 a2)
{
  return *(a1 + 64) < *(a2 + 64);
}

//----- (0000000000708E28) ----------------------------------------------------
__int64 __fastcall RenderQueue::renderMesh(
        char **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float *a5,
        unsigned __int8 *a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  __int64 v13; // x9
  __int64 *v14; // x8
  __int64 v15; // x8
  int v16; // w9
  __int64 v17; // x8
  __int64 v18; // x15
  float *v19; // x9
  __int64 v20; // x8
  unsigned __int64 v21; // x10
  char *v22; // x9
  char *v23; // x11
  unsigned __int64 v24; // x11
  unsigned __int64 v26; // x10
  char *v27; // x9
  char *v28; // x11
  unsigned __int64 v29; // x11
  int v30; // w27
  __int64 v31; // x19
  __int64 v32; // x22
  int v33; // w21
  __int64 v34; // x25
  __int64 v35; // x0
  char *v36; // x9
  __int64 i; // x8
  _QWORD **v38; // x28
  char v39; // w0
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x24
  char *v43; // x23
  char *v44; // x10
  _QWORD *v45; // x20
  int v46; // w9
  __int64 v47; // x8
  float *v48; // x0
  float v49; // s0
  signed int v50; // w8
  char *v51; // x12
  unsigned __int64 v52; // x9
  __int64 v53; // x20
  __int64 v54; // x0
  char *v55; // x9
  __int64 v56; // x0
  char *v57; // x8
  __int64 v58; // [xsp+10h] [xbp-130h]
  float *v59; // [xsp+18h] [xbp-128h]
  __int64 v60; // [xsp+28h] [xbp-118h]
  float32x4_t v65[4]; // [xsp+50h] [xbp-F0h] BYREF
  float32x4_t v66[4]; // [xsp+90h] [xbp-B0h] BYREF
  __int64 v67; // [xsp+D0h] [xbp-70h] BYREF
  __int128 v68; // [xsp+D8h] [xbp-68h]

  v68 = 0u;
  v67 = 0;
  if ( a3 )
  {
    v13 = *(a3 + 16);
    LODWORD(v68) = *(a3 + 24);
    v67 = v13;
    v14 = (a3 + 28);
  }
  else
  {
    v15 = *(a2 + 556);
    LODWORD(v68) = *(a2 + 564);
    v67 = v15;
    v14 = (a2 + 568);
  }
  v16 = *(v14 + 2);
  v17 = *v14;
  HIDWORD(v68) = v16;
  *(&v68 + 4) = v17;
  xMatrix44::xMatrix44(v66);
  if ( (a8 & 1) == 0 )
    goto LABEL_7;
  xMatrix44::multiply((a4 + 8), a5, v66);
  if ( !a1[26] )
  {
    if ( isAabbInFrustum(&v67, v66) )
      goto LABEL_7;
    return 0;
  }
  xMatrix44::xMatrix44(v65);
  xMatrix44::multiply(a1[26], v66, v65);
  if ( !isAabbInFrustum(&v67, v65) )
    return 0;
LABEL_7:
  v18 = a2;
  v19 = (a3 + 40);
  v20 = *(a2 + 552);
  if ( !a3 )
    v19 = (a2 + 580);
  v21 = v20 + *(a1 + 9);
  v59 = v19;
  if ( v21 > *(a1 + 8) )
  {
    v22 = *a1;
    v23 = a1[1];
    *(a1 + 8) = v21;
    v24 = 0xCCCCCCCCCCCCCCCDLL * ((v23 - v22) >> 4);
    if ( v24 >= v21 )
    {
      if ( v24 > v21 )
        a1[1] = &v22[80 * v21];
    }
    else
    {
      std::vector<RenderQueue::Chunk>::__append(a1, v21 - v24);
      v18 = a2;
      v22 = *a1;
      LODWORD(v20) = *(a2 + 552);
    }
    a1[3] = v22;
  }
  v26 = *(a1 + 19) + v20;
  if ( v26 > *(a1 + 18) )
  {
    v27 = a1[5];
    v28 = a1[6];
    *(a1 + 18) = v26;
    v29 = 0xCCCCCCCCCCCCCCCDLL * ((v28 - v27) >> 4);
    if ( v29 >= v26 )
    {
      if ( v29 > v26 )
        a1[6] = &v27[80 * v26];
    }
    else
    {
      std::vector<RenderQueue::Chunk>::__append(a1 + 5, v26 - v29);
      v18 = a2;
      v27 = a1[5];
      LODWORD(v20) = *(a2 + 552);
    }
    a1[8] = v27;
  }
  if ( v20 >= 1 )
  {
    v60 = a3;
    v30 = 0;
    v31 = 0;
    v32 = 8;
    v58 = a7;
    if ( a7 )
      goto LABEL_29;
LABEL_30:
    for ( i = *(v18 + 544) + v32; ; i = a7 + 8 * v31 )
    {
      v38 = *i;
      if ( (*(*i + 332LL) & *(a1 + 79)) != 0 )
      {
        v39 = ((*v38)[6])(v38);
        v40 = 8;
        if ( (v39 & 1) != 0 )
          v40 = 3;
        v41 = 76;
        if ( (v39 & 1) != 0 )
          v41 = 36;
        v42 = *(a1 + v41);
        v43 = a1[v40];
        v18 = a2;
        *(a1 + v41) = v42 + 1;
        v44 = &v43[80 * v42];
        *(v44 + 4) = v31;
        *v44 = a2;
        *(v44 + 1) = v60;
        *(v44 + 3) = v38;
        v45 = v44 + 24;
        *(v44 + 4) = a4;
        *(v44 + 5) = a5;
        *(v44 + 6) = a9;
        v46 = *a6;
        *(v44 + 59) = *(a6 + 3);
        *(v44 + 14) = v46;
        v47 = 88;
        if ( (v39 & 1) != 0 )
          v47 = 84;
        switch ( *(a1 + v47) )
        {
          case 0:
            if ( (a8 & 1) == 0 )
              xMatrix44::multiply((a4 + 8), a5, v66);
            v48 = xMatrix44::operator float *(v66);
            v49 = xMatrix44::transformVector3fZ(v48, v59);
            v50 = LODWORD(v49) ^ 0x80000000;
            v18 = a2;
            if ( v49 >= 0.0 )
              v50 = 0x80000000 - (LODWORD(v49) ^ 0x80000000);
            *&v43[80 * v42 + 64] = v50;
            break;
          case 1:
            v33 = a8;
            v34 = (*a6 != -1) | (2LL * ((a6[4] | (a6[5] << 8) | (a6[6] << 16)) != 0));
            v35 = ((*v38)[8])(v38);
            v36 = &v43[80 * v42];
            *(v36 + 8) = v34 + v35;
            v18 = a2;
            a8 = v33;
            a7 = v58;
            *(v36 + 9) = *v45;
            break;
          case 2:
            *&v43[80 * v42 + 64] = a2;
            break;
          case 3:
            v51 = &v43[80 * v42];
            v52 = *a6 | (a6[1] << 8) | (a6[2] << 16) | v30;
            *(v51 + 8) = (((*a6 | (a6[1] << 8) | (a6[2] << 16) & 0xFFFFFF | (a6[3] << 24)) != -1)
                        | (2LL * ((a6[4] | (a6[5] << 8) | (a6[6] << 16)) != 0)))
                       + a2;
            *(v51 + 9) = v52;
            break;
          case 4:
            v53 = (*a6 != -1) | (2LL * ((a6[4] | (a6[5] << 8) | (a6[6] << 16)) != 0));
            v54 = (*(*v38[44] + 32LL))(v38[44]);
            v18 = a2;
            v55 = &v43[80 * v42];
            *(v55 + 8) = v53 + v54;
            *(v55 + 9) = a2 + v31;
            break;
          case 5:
            v56 = ((*v38)[23])(v38);
            v18 = a2;
            v57 = &v43[80 * v42];
            *(v57 + 8) = v56;
            *(v57 + 9) = a2;
            break;
          default:
            break;
        }
      }
      ++v31;
      v30 += 0x1000000;
      v32 += 16;
      if ( v31 >= *(v18 + 552) )
        break;
      if ( !a7 )
        goto LABEL_30;
LABEL_29:
      ;
    }
  }
  return 1;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (0000000000741FCC) ----------------------------------------------------
__int64 __fastcall RenderQueue::beginFlush(__int64 a1)
{
  __int64 result; // x0

  __glActiveTexture(33984);
  __glGetIntegerv(32873, a1 + 216);
  __glActiveTexture(33985);
  __glGetIntegerv(32873, a1 + 220);
  __glActiveTexture(33986);
  __glGetIntegerv(32873, a1 + 224);
  __glActiveTexture(33987);
  __glGetIntegerv(32873, a1 + 228);
  __glActiveTexture(33988);
  __glGetIntegerv(32873, a1 + 232);
  __glActiveTexture(33989);
  __glGetIntegerv(32873, a1 + 236);
  __glActiveTexture(33990);
  __glGetIntegerv(32873, a1 + 240);
  __glActiveTexture(33991);
  __glGetIntegerv(32873, a1 + 244);
  __glGetIntegerv(34964, a1 + 252);
  result = __glGetIntegerv(2930, a1 + 248);
  *(a1 + 80) = *(a1 + 248) == 1;
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);

//----- (00000000007D0174) ----------------------------------------------------
__int64 __fastcall RenderQueue::renderChunk(__int64 a1, __int64 a2, _DWORD *a3, int a4, int a5)
{
  _DWORD *v7; // x0

  RenderQueue::prepareChunk(a1, a2, a3, a4, a5);
  if ( a3 )
    v7 = a3;
  else
    v7 = *(a2 + 24);
  (*(*v7 + 328LL))(v7, *(a2 + 40));
  return Mesh::drawChunk(*a2, *(a2 + 16));
}

//----- (00000000007D9EBC) ----------------------------------------------------
void __fastcall RenderQueue::prepareChunk(__int64 a1, __int64 a2, _DWORD *a3, int a4, int a5)
{
  __int64 v6; // x0
  __int64 v7; // x8
  int v12; // w9
  __int64 v13; // x0
  bool v14; // zf
  unsigned int *v15; // x23
  __int64 v16; // x0
  unsigned int v17; // w24
  unsigned int UniformLocationNoError; // w0
  __int64 v19; // x24
  __int64 v20; // x0

  v6 = *a2;
  v7 = *(a1 + 136);
  if ( *a2 != v7 || *(a2 + 8) != *(a1 + 144) )
  {
    if ( v7 )
    {
      Mesh::endDraw(*(a1 + 136));
      v6 = *a2;
    }
    Mesh::beginDraw(v6, *(a2 + 8));
    *(a1 + 136) = *a2;
  }
  if ( !a3 )
    a3 = *(a2 + 24);
  if ( a3 != *(a1 + 152)
    || *(a2 + 56) != *(a1 + 160)
    || (*(a2 + 60) | (*(a2 + 61) << 8) | (*(a2 + 62) << 16)) != (*(a1 + 164) | (*(a1 + 165) << 8) | (*(a1 + 166) << 16)) )
  {
    (*(*a3 + 320LL))(a3, a2 + 56);
    *(a1 + 152) = a3;
    v12 = *(a2 + 56);
    *(a1 + 163) = *(a2 + 59);
    *(a1 + 160) = v12;
  }
  v13 = (*(*a3 + 64LL))(a3);
  v14 = a4 == 1;
  v15 = v13;
  if ( v14 )
  {
    v16 = (*(**(a2 + 24) + 184LL))(*(a2 + 24));
    v17 = v16 ? GLImage::getTexId(v16) : 0;
    UniformLocationNoError = Shader::getUniformLocationNoError(v15);
    if ( (UniformLocationNoError & 0x80000000) == 0 )
      Shader::setTexture(v15, v17, UniformLocationNoError, 0);
  }
  if ( *(a1 + 120) )
    v19 = *(a1 + 120);
  else
    v19 = *(a2 + 32);
  if ( v15 != *(a1 + 168) || v19 != *(a1 + 176) || v19 && ((*(*v19 + 16LL))(v19, v19, a3) & 1) != 0 )
    (*(*a3 + 336LL))(a3, v19, *(a1 + 208));
  v20 = *(a2 + 48);
  if ( v20 && (v15 != *(a1 + 168) || v20 != *(a1 + 184)) )
  {
    (*(*v20 + 16LL))(v20, a3);
    v20 = *(a2 + 48);
    if ( v20 != *(a1 + 184) )
    {
      (*(*v20 + 24LL))(v20, a3);
      v20 = *(a2 + 48);
    }
  }
  *(a1 + 168) = v15;
  *(a1 + 176) = v19;
  *(a1 + 184) = v20;
  if ( a5 == 1 )
  {
    if ( (a3[14] & 0x1FFFFFF) == 1 )
    {
      if ( *(a1 + 80) )
      {
        __glDepthMask(0);
        *(a1 + 80) = 0;
      }
    }
    else if ( !*(a1 + 80) )
    {
      __glDepthMask(1);
      *(a1 + 80) = 1;
    }
  }
}
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);

//----- (00000000007F259C) ----------------------------------------------------
__int64 __fastcall RenderQueue::sort(__int64 result)
{
  unsigned int v1; // w9
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  bool (__fastcall **v5)(__int64, __int64); // x2
  unsigned int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x0
  bool (__fastcall **v9)(__int64, __int64); // x2
  bool (__fastcall *v10)(__int64, __int64); // [xsp+8h] [xbp-38h] BYREF
  bool (__fastcall *v11)(__int64, __int64); // [xsp+10h] [xbp-30h] BYREF
  bool (__fastcall *v12)(__int64, __int64); // [xsp+18h] [xbp-28h] BYREF
  bool (__fastcall *v13)(__int64, __int64); // [xsp+28h] [xbp-18h] BYREF

  v1 = *(result + 84);
  v2 = result;
  if ( v1 <= 5 )
  {
    v3 = *(result + 36);
    v4 = *result;
    if ( ((1 << v1) & 0x3A) != 0 )
    {
      v5 = &v12;
      v12 = RenderQueue::byTwoSortKeys;
    }
    else
    {
      v13 = RenderQueue::byOneSortKey;
      v5 = &v13;
    }
    result = std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
               v4,
               (v4 + 80 * v3),
               v5);
  }
  v6 = *(v2 + 88);
  if ( v6 <= 5 )
  {
    v7 = *(v2 + 76);
    v8 = *(v2 + 40);
    if ( ((1 << v6) & 0x3A) != 0 )
    {
      v9 = &v10;
      v10 = RenderQueue::byTwoSortKeys;
    }
    else
    {
      v11 = RenderQueue::byOneSortKey;
      v9 = &v11;
    }
    return std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
             v8,
             (v8 + 80 * v7),
             v9);
  }
  return result;
}

//----- (00000000008BDC80) ----------------------------------------------------
bool __fastcall RenderQueue::byTwoSortKeys(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  v2 = *(a1 + 64);
  v3 = *(a2 + 64);
  if ( v2 < v3 )
    return 1;
  if ( v3 >= v2 )
    return *(a1 + 72) < *(a2 + 72);
  return 0;
}

//----- (00000000008EBD04) ----------------------------------------------------
__int64 __fastcall RenderQueue::setOpaqueDepthWriteMode(__int64 result, int a2)
{
  *(result + 128) = a2;
  return result;
}

//----- (0000000000956A60) ----------------------------------------------------
__int64 __fastcall RenderQueue::setTransparentDepthWriteMode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}
