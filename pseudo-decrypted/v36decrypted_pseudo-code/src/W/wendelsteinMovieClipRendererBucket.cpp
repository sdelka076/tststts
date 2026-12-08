//
// Group: wendelsteinMovieClipRendererBucket
// Total functions: 9
//

//----- (00000000003EE178) ----------------------------------------------------
unsigned __int64 __fastcall wendelstein::MovieClipRendererBucket::addVertex(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        float a5,
        float a6)
{
  float32x2_t *v10; // x0
  float v12[4]; // [xsp+0h] [xbp-30h] BYREF

  v12[0] = a5;
  v12[1] = a6;
  v12[2] = 0.0;
  v10 = xMatrix44::operator float *(a1 + 16);
  xMatrix44::transformVector3f(v10, v12);
  return wendelstein::MovieClipRendererBucket::addVertexRaw(a1, v12, a2, a3, a4);
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (00000000006EA404) ----------------------------------------------------
unsigned __int64 __fastcall wendelstein::MovieClipRendererBucket::addVertexRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5)
{
  __int64 v5; // x21
  unsigned int v7; // w8
  int v8; // w8
  unsigned __int64 result; // x0
  __int128 v10; // [xsp+8h] [xbp-38h] BYREF
  int v11; // [xsp+18h] [xbp-28h]
  int v12; // [xsp+1Ch] [xbp-24h]

  v5 = *(a1 + 88);
  *&v10 = *a2;
  v7 = *(a2 + 8);
  v11 = a4;
  v12 = a5;
  *(&v10 + 1) = __PAIR64__(a3, v7);
  if ( *(a1 + 12) )
  {
    std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::reserve(
      a1 + 104,
      0xAAAAAAAAAAAAAAABLL * ((*(a1 + 112) - *(a1 + 104)) >> 3) + 3);
    std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::emplace_back<wendelstein::MovieClipRendererBucket::GPUVertex&>(
      a1 + 104,
      (*(a1 + 112) - 24LL));
    std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::emplace_back<wendelstein::MovieClipRendererBucket::GPUVertex&>(
      a1 + 104,
      &v10);
    *(v5 - 8) += 2;
    *(a1 + 12) = 0;
  }
  v8 = *(a1 + 8) - 1;
  *(a1 + 8) = v8;
  if ( !v8 )
    *(a1 + 12) = 1;
  result = std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::emplace_back<wendelstein::MovieClipRendererBucket::GPUVertex&>(
             a1 + 104,
             &v10);
  ++*(v5 - 8);
  return result;
}

//----- (00000000009ADF60) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRendererBucket::~MovieClipRendererBucket(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0

  v2 = a1[13];
  *a1 = &off_D593E8;
  if ( v2 )
  {
    a1[14] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[10];
  if ( v3 )
  {
    a1[11] = v3;
    ___ZdlPv(v3);
  }
  ___ZdlPv(a1);
}
// D593E8: using guessed type __int64 (__fastcall *off_D593E8)(wendelstein::MovieClipRendererBucket *__hidden this, float, float, float, float, GLImage *, int, bool *);

//----- (00000000009E7854) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRendererBucket::addQuad(__int64 result)
{
  *(result + 8) += 4;
  return result;
}

//----- (0000000000A003E4) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRendererBucket::addTriangles(__int64 result, int a2)
{
  *(result + 8) += a2 + 2;
  return result;
}

//----- (0000000000A1DA28) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRendererBucket::~MovieClipRendererBucket(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0

  v2 = a1[13];
  *a1 = &off_D593E8;
  if ( v2 )
  {
    a1[14] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[10];
  if ( v3 )
  {
    a1[11] = v3;
    ___ZdlPv(v3);
  }
}
// D593E8: using guessed type __int64 (__fastcall *off_D593E8)(wendelstein::MovieClipRendererBucket *__hidden this, float, float, float, float, GLImage *, int, bool *);

//----- (0000000000A25B44) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRendererBucket::addVertex(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        unsigned __int8 a11)
{
  return (*(*a1 + 8LL))(
           a1,
           a2 | (a3 << 16),
           a5 | (a4 << 24) | (a6 << 8) | (a7 << 16),
           a8 | (a9 << 8) | (a10 << 16) & 0xFFFFFF | (a11 << 24));
}

//----- (0000000000A2AF3C) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRendererBucket::prepareBucketFor(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x9
  int v8; // w24
  void *v9; // x22
  signed __int64 v10; // x23
  unsigned __int64 v11; // x25
  __int64 v12; // x26
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x9
  __int64 v15; // x0
  __int64 v16; // x9
  __int64 v17; // x25
  __int64 v18; // x21
  __int64 v19; // x20

  if ( *(a1 + 13) )
  {
    v6 = *(a1 + 88);
    *(a1 + 12) = 0;
    goto LABEL_8;
  }
  v6 = *(a1 + 88);
  if ( v6 == *(a1 + 80) || *(v6 - 24) != a2 || *(v6 - 16) != a3 )
  {
LABEL_8:
    v7 = *(a1 + 96);
    v8 = -1431655765 * ((*(a1 + 112) - *(a1 + 104)) >> 3);
    if ( v6 >= v7 )
    {
      v9 = *(a1 + 80);
      v10 = v6 - v9;
      v11 = 0xAAAAAAAAAAAAAAABLL * ((v6 - v9) >> 3);
      v12 = 0xAAAAAAAAAAAAAAALL;
      if ( v11 + 1 > 0xAAAAAAAAAAAAAAALL )
        __abort();
      v13 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v9) >> 3);
      if ( v13 > 0x555555555555554LL || ((v14 = 2 * v13, v14 >= v11 + 1) ? (v12 = v14) : (v12 = v11 + 1), v12) )
        v15 = ___Znwm(24 * v12);
      else
        v15 = 0;
      v16 = v15 + 24 * v11;
      v17 = v15 + 24 * v12;
      *v16 = a2;
      *(v16 + 8) = a3;
      *(v16 + 12) = v8;
      v18 = v16 + 24;
      v19 = v16 - v10;
      *(v16 + 16) = v8;
      if ( v10 >= 1 )
        __memcpy((v16 - v10), v9, v10);
      *(a1 + 80) = v19;
      *(a1 + 88) = v18;
      *(a1 + 96) = v17;
      if ( v9 )
        ___ZdlPv(v9);
    }
    else
    {
      *v6 = a2;
      *(v6 + 8) = a3;
      *(v6 + 12) = v8;
      *(v6 + 16) = v8;
      *(a1 + 88) = v6 + 24;
    }
    return;
  }
  if ( *(v6 - 8) > *(v6 - 12) )
    *(a1 + 12) = 1;
}

//----- (0000000000A5D074) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRendererBucket::shapeStart(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  *a4 = 1;
  if ( !a2 )
    return 0;
  wendelstein::MovieClipRendererBucket::prepareBucketFor(a1, a2, a3);
  return 1;
}
