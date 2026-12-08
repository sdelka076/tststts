//
// Group: wendelsteinMovieClipRendererData
// Total functions: 2
//

//----- (0000000000481554) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein21MovieClipRendererDataD1Ev'
void __fastcall wendelstein::MovieClipRendererData::~MovieClipRendererData(void **a1)
{
  void *v2; // x20
  void *v3; // x0
  _QWORD *v4; // x20
  _QWORD *v5; // x8
  void *v6; // x0
  _QWORD *v7; // x21
  void *v8; // t1
  void *v9; // x0
  char *v10; // x21
  char *v11; // x20
  __int64 v12; // t1
  void *v13; // x0

  if ( (Mesh::vertexArraysSupported() & 1) != 0 )
    Mesh::deleteVertexArrays();
  v2 = a1[41];
  if ( v2 )
  {
    VertexBuffer::~VertexBuffer(a1[41]);
    ___ZdlPv(v2);
  }
  v3 = a1[6];
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[3];
  if ( v4 )
  {
    v5 = a1[4];
    if ( v5 == v4 )
    {
      v9 = a1[3];
    }
    else
    {
      v7 = v5 - 3;
      v6 = *(v5 - 3);
      if ( v6 )
        goto LABEL_12;
      while ( 1 )
      {
        v5 = v7;
        if ( v4 == v7 )
          break;
        v8 = *(v7 - 3);
        v7 -= 3;
        v6 = v8;
        if ( v8 )
        {
LABEL_12:
          *(v5 - 2) = v6;
          ___ZdlPv(v6);
        }
      }
      v9 = a1[3];
    }
    a1[4] = v4;
    ___ZdlPv(v9);
  }
  v10 = *a1;
  if ( *a1 )
  {
    v11 = a1[1];
    if ( v11 == v10 )
    {
      v13 = *a1;
    }
    else
    {
      do
      {
        v12 = *(v11 - 16);
        v11 -= 128;
        (*(v12 + 40))(v11);
      }
      while ( v10 != v11 );
      v13 = *a1;
    }
    a1[1] = v10;
    ___ZdlPv(v13);
  }
}

//----- (00000000007420B0) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein21MovieClipRendererDataC1Ei'
__int64 __fastcall wendelstein::MovieClipRendererData::MovieClipRendererData(__int64 a1, int a2)
{
  char v4; // w23
  unsigned __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x24
  unsigned __int64 v8; // x21
  _QWORD *v9; // x0
  _QWORD *v10; // x8
  _QWORD *v11; // x9
  unsigned __int64 v12; // x24
  _QWORD *v13; // x0
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // x22
  _QWORD *v17; // x21
  __int64 v18; // x9
  unsigned __int64 v19; // x8
  _QWORD *v20; // x12
  __int64 v21; // x14
  __int64 v22; // x15
  __int64 v23; // x16
  __int64 v24; // x15
  _DWORD *v25; // x20
  unsigned int *v26; // x21
  unsigned int v27; // w1
  int v29; // [xsp+Ch] [xbp-44h] BYREF
  unsigned int v30; // [xsp+18h] [xbp-38h] BYREF
  unsigned int v31; // [xsp+1Ch] [xbp-34h] BYREF

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( a2 )
  {
    if ( a2 < 0 )
      __abort();
    v4 = a2;
    v5 = a2 << 7;
    v6 = ___Znwm(v5);
    v7 = v6 + v5;
    *a1 = v6;
    *(a1 + 8) = v6;
    *(a1 + 16) = v6 + v5;
    do
    {
      *(v6 + 120) = 0;
      *(v6 + 104) = 0u;
      *(v6 + 88) = 0u;
      *(v6 + 72) = 0u;
      *(v6 + 56) = 0u;
      *(v6 + 40) = 0u;
      *(v6 + 24) = 0u;
      *(v6 + 8) = 0u;
      *v6 = &off_D593E8;
      xMatrix44::xMatrix44((v6 + 16));
      *(v6 + 96) = 0u;
      *(v6 + 112) = 0u;
      *(v6 + 80) = 0u;
      v5 -= 128LL;
      v6 += 128;
    }
    while ( v5 );
    v8 = 3LL * a2;
    *(a1 + 8) = v7;
    v9 = ___Znwm(v8 * 8);
    v10 = &v9[v8];
    v11 = v9 + 3;
    *(a1 + 24) = v9;
    *(a1 + 32) = v9;
    *(a1 + 40) = &v9[v8];
    do
    {
      *v9 = 0;
      v9[1] = 0;
      v9[2] = 0;
      v9 = v11;
      v8 -= 3LL;
      v11 += 3;
    }
    while ( v8 * 8 );
    *(a1 + 32) = v10;
    v12 = ((a2 - 1LL) >> 6) + 1;
    v13 = ___Znwm(8 * v12);
    v14 = a2 >> 6;
    if ( a2 >= 0x41 )
      v15 = (a2 - 1LL) >> 6;
    else
      v15 = 0;
    v16 = v14;
    v17 = v13;
    *(a1 + 56) = a2;
    *(a1 + 64) = v12;
    *(a1 + 48) = v13;
    v13[v15] = 0;
    __memset(v13, 0, 8 * v14);
    if ( (v4 & 0x3F) != 0 )
      v17[v16] &= ~(0xFFFFFFFFFFFFFFFFLL >> -(v4 & 0x3F));
  }
  else
  {
    *(a1 + 40) = 0;
    *(a1 + 48) = 0;
    *(a1 + 24) = 0;
    *(a1 + 32) = 0;
    *(a1 + 56) = 0;
    *(a1 + 64) = 0;
  }
  xMatrix44::xMatrix44((a1 + 72));
  xMatrix44::xMatrix44((a1 + 136));
  xMatrix44::xMatrix44((a1 + 200));
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 308) = 0u;
  if ( a2 >= 1 )
  {
    v18 = *(a1 + 48);
    v19 = 0;
    v20 = (*a1 + 112LL);
    do
    {
      v21 = *(v20 - 4);
      v22 = *(v20 - 1);
      *(v20 - 50) = 256;
      *(v20 - 26) = 0;
      v23 = (v19 >> 3) & 0x1FFFFFFFFFFFFFF8LL;
      *(v20 - 3) = v21;
      *v20 = v22;
      v20 += 16;
      v24 = 1LL << v19++;
      *(v18 + v23) &= ~v24;
    }
    while ( a2 != v19 );
  }
  __glGetIntegerv(34964, &v31);
  __glGetIntegerv(34965, &v30);
  v25 = ___Znwm(0x28u);
  v26 = wendelstein::MovieClipRenderer::vertexAttributes();
  wendelstein::MovieClipRenderer::vertexAttributes();
  VertexBuffer::VertexBuffer(v25, v26, v27);
  *(a1 + 328) = v25;
  VertexBuffer::createVbo(v25, 0, 0);
  *(*(a1 + 328) + 36LL) = 1;
  if ( (Mesh::vertexArraysSupported() & 1) != 0 )
  {
    __glGetIntegerv(34229, &v29);
    Mesh::genVertexArrays();
    Mesh::bindVertexArray();
    Renderer::prepareRender(*(a1 + 328));
    Mesh::bindVertexArray();
  }
  __glBindBuffer(34962, v31);
  return __glBindBuffer(34963, v30);
}
// 7422D8: variable 'v27' is possibly undefined
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// D593E8: using guessed type __int64 (__fastcall *off_D593E8)(wendelstein::MovieClipRendererBucket *__hidden this, float, float, float, float, GLImage *, int, bool *);
