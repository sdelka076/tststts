//
// Group: Stage
// Total functions: 76
//

//----- (000000000021B6FC) ----------------------------------------------------
__int64 __fastcall Stage::bindBlendMode(__int64 a1, __int16 a2)
{
  int v2; // w21
  int v4; // w8
  unsigned int v5; // w19
  __int64 v6; // x1
  __int64 v7; // x0

  v2 = a2 & 0x380;
  if ( v2 == 512 )
  {
    v4 = *(a1 + 368);
    *(a1 + 360) = 512;
    if ( v4 )
    {
      *(a1 + 368) = 0;
      __glDisable(3042);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( *(a1 + 368) )
    {
      v5 = 0;
    }
    else
    {
      __glEnable(3042);
      v5 = 1;
      *(a1 + 368) = 1;
    }
    if ( *(a1 + 360) != v2 )
    {
      *(a1 + 360) = v2;
      switch ( (v2 - 128) >> 7 )
      {
        case 0u:
          v6 = 1;
          goto LABEL_14;
        case 1u:
          v7 = 774;
          goto LABEL_16;
        case 2u:
          v6 = 769;
          goto LABEL_14;
        case 4u:
          v7 = 770;
LABEL_16:
          __glBlendFunc(v7, 771);
          return 1;
        default:
          v6 = 771;
LABEL_14:
          v5 = 1;
          __glBlendFunc(1, v6);
          return v5;
      }
    }
  }
  return v5;
}
// 17EEE0: using guessed type __int64 __fastcall __glEnable(_QWORD);
// 1803B0: using guessed type __int64 __fastcall __glBlendFunc(_QWORD, _QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);

//----- (0000000000246314) ----------------------------------------------------
_QWORD *__fastcall Stage::constructInstance(_QWORD *result)
{
  char v1; // w19
  __int64 v2; // x20

  if ( !Stage::sm_pInstance )
  {
    v1 = result;
    v2 = ___Znwm(0x798u);
    result = Stage::Stage(v2, v1 & 1);
    Stage::sm_pInstance = v2;
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000253410) ----------------------------------------------------
__int64 __fastcall Stage::isInStage(__int64 a1, __int64 a2)
{
  if ( !a2 )
    return 0;
  while ( a2 != *(a1 + 216) )
  {
    a2 = *(a2 + 48);
    if ( !a2 )
      return 0;
  }
  return 1;
}

//----- (0000000000254BD4) ----------------------------------------------------
__int64 __fastcall Stage::getCustomShader(__int64 a1, int a2)
{
  unsigned int v2; // w8
  unsigned __int64 v3; // t2

  HIDWORD(v3) = a2 - 20;
  LODWORD(v3) = a2 - 20;
  v2 = v3 >> 2;
  if ( v2 < 0x10 )
    return *(a1 + 8LL * v2 + 512);
  Debugger::error("Invalid custom shader index");
  return 0;
}

//----- (000000000025ACD4) ----------------------------------------------------
void __fastcall Stage::createParentList(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 v5; // x23
  int v6; // w8
  int v7; // w28
  __int64 v10; // x27
  __int64 v11; // x24
  unsigned __int64 v12; // x25
  int v13; // w26
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  char *v16; // x8
  unsigned __int64 v17; // x22
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x10
  _OWORD *v20; // x11
  __int128 *v21; // x12
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // x10
  __int64 v25; // x11

  **(a1 + 288) = a2;
  v5 = *(a2 + 48);
  v6 = 1;
  if ( v5 != a4 && v5 )
  {
    v7 = *(a1 + 280);
    v10 = 0;
    v11 = 1;
    while ( 1 )
    {
      v12 = v10 + 1;
      if ( v11 != v7 || (v13 = 5 * v7 / 4, v7 >= v13) )
      {
        v13 = v7;
        goto LABEL_23;
      }
      v14 = v13 >> 61 ? -1LL : 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *(a1 + 288);
      v17 = v15;
      if ( v16 )
        break;
LABEL_22:
      *(a1 + 288) = v17;
      *(a1 + 280) = v13;
LABEL_23:
      *(*(a1 + 288) + 8 * v11) = v5;
      v5 = *(v5 + 48);
      v6 = v11 + 1;
      if ( v5 != a4 )
      {
        ++v10;
        v7 = v13;
        ++v11;
        if ( v5 )
          continue;
      }
      goto LABEL_25;
    }
    if ( v7 >= 1 )
    {
      if ( v12 >= 4 )
      {
        if ( v15 >= &v16[8 * v12] || v15 + 8 * v10 + 8 <= v16 )
        {
          v19 = v11 & 0xFFFFFFFFFFFFFFFCLL;
          v18 = v12 & 0xFFFFFFFFFFFFFFFCLL;
          v20 = (v15 + 16);
          v21 = (v16 + 16);
          do
          {
            v22 = *(v21 - 1);
            v23 = *v21;
            v19 -= 4LL;
            v21 += 2;
            *(v20 - 1) = v22;
            *v20 = v23;
            v20 += 2;
          }
          while ( v19 );
          if ( v12 == v18 )
            goto LABEL_21;
        }
        else
        {
          v18 = 0;
        }
      }
      else
      {
        v18 = 0;
      }
      do
      {
        v24 = 8 * v18;
        v25 = *&v16[8 * v18++];
        *(v15 + v24) = v25;
      }
      while ( v11 != v18 );
    }
LABEL_21:
    ___ZdaPv(v16);
    goto LABEL_22;
  }
LABEL_25:
  *a3 = v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000025CDEC) ----------------------------------------------------
__int64 __fastcall Stage::getGradientTexture(__int64 a1)
{
  return a1 + 224;
}

//----- (0000000000260EB0) ----------------------------------------------------
__int64 __fastcall Stage::unbindRender(__int64 result)
{
  if ( *(result + 372) )
  {
    *(result + 372) = 0;
    __glDisableVertexAttribArray(0);
    __glDisableVertexAttribArray(1);
    __glDisableVertexAttribArray(2);
    __glDisableVertexAttribArray(3);
    __glBindBuffer(34962, 0);
    return __glBindBuffer(34963, 0);
  }
  return result;
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);

//----- (0000000000266F84) ----------------------------------------------------
void __fastcall Stage::render(__int64 a1, char a2, long double a3)
{
  __int64 v6; // x21
  __int64 v7; // x22
  int v8; // w21
  int v9; // w22
  int FontCacheWidth; // w0
  int v11; // w19
  int FontCacheHeight; // w0
  int v13; // w21
  int v14; // w20
  _DWORD v15[3]; // [xsp+8h] [xbp-48h] BYREF
  int v16; // [xsp+14h] [xbp-3Ch]
  int v17; // [xsp+18h] [xbp-38h]
  int v18; // [xsp+1Ch] [xbp-34h]

  if ( *(a1 + 264) )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  if ( *(a1 + 1696) != *(a1 + 1704) )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  if ( *(a1 + 372) )
  {
    if ( (Debugger::isContentValidationMode() & 1) != 0 )
      goto LABEL_7;
  }
  else
  {
    Debugger::warning();
    if ( (Debugger::isContentValidationMode() & 1) != 0 )
    {
LABEL_7:
      *(a1 + 44) = xmmword_B998F0;
      *(a1 + 76) = xmmword_B99840;
      *(a1 + 92) = xmmword_B99840;
      if ( !*(a1 + 128) )
        goto LABEL_14;
LABEL_13:
      *(a1 + 128) = 0;
      goto LABEL_14;
    }
  }
  if ( (a2 & 1) != 0 )
  {
    __glDepthMask(1);
    __glStencilMask(255);
    Renderer::clear(7u);
    *(a1 + 1684) = *(a1 + 1720);
    __glStencilMask(0);
    __glDepthMask(0);
  }
  if ( *(a1 + 128) )
    goto LABEL_13;
LABEL_14:
  *(a1 + 1680) = 0;
  *(a1 + 432) = 0;
  *(a1 + 460) = 0;
  *(a1 + 452) = 0;
  v6 = *(a1 + 264);
  if ( v6 >= 1 )
  {
    v7 = 0;
    do
    {
      StageDrawBucket::reset(*(a1 + 272) + v7);
      --v6;
      v7 += 440;
    }
    while ( v6 );
  }
  *(a1 + 264) = 0;
  *(a1 + 1740) = 0u;
  *(a1 + 1756) = 0u;
  *(a1 + 1772) = 0u;
  *(a1 + 1788) = 0u;
  *(a1 + 1804) = 0u;
  *(a1 + 1820) = 0u;
  *(a1 + 1836) = 0u;
  *(a1 + 1852) = 0u;
  *(a1 + 1868) = 0u;
  *(a1 + 1884) = 0u;
  *(a1 + 1900) = 0u;
  *(a1 + 1916) = 0u;
  v8 = *(a1 + 32);
  *(a1 + 1664) = 0;
  *(a1 + 1672) = -1;
  *(a1 + 496) = 0;
  *(a1 + 32) = (v8 + 1024) & 0xFFFFFC00;
  v15[1] = 0;
  v15[2] = 0;
  v9 = NativeFont::s_cacheSerial;
  v16 = *(a1 + 324);
  v15[0] = v16;
  v17 = *(a1 + 60);
  v18 = *(a1 + 68);
  (*(**(a1 + 216) + 16LL))(*(a1 + 216), v15, *(a1 + 216) + 9LL, a3);
  Stage::renderBuckets(a1);
  if ( *(a1 + 1696) != *(a1 + 1704) )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  if ( v9 != NativeFont::s_cacheSerial )
  {
    if ( *(a1 + 370) )
    {
      FontCacheWidth = NativeFont::getFontCacheWidth();
      if ( FontCacheWidth < 1 )
        return;
      v11 = FontCacheWidth;
      FontCacheHeight = NativeFont::getFontCacheHeight();
      if ( FontCacheHeight > 2047 )
      {
        if ( v11 > 2047 )
        {
          v14 = v11;
        }
        else if ( 2 * v11 >= 2048 )
        {
          v14 = 2048;
        }
        else
        {
          v14 = 2 * v11;
        }
        v13 = FontCacheHeight;
        if ( v11 != v14 )
        {
LABEL_38:
          NativeFont::deconstructCache();
          NativeFont::constructCache(v14, v13);
          return;
        }
      }
      else
      {
        if ( 2 * FontCacheHeight >= 2048 )
          v13 = 2048;
        else
          v13 = 2 * FontCacheHeight;
        v14 = v11;
      }
      if ( FontCacheHeight == v13 )
        return;
      goto LABEL_38;
    }
    *(a1 + 370) = 1;
    *(a1 + 32) = v8;
    Stage::render(a1, 0.0, a2 & 1);
    if ( *(a1 + 1696) != *(a1 + 1704) )
      Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
    *(a1 + 370) = 0;
  }
}
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// B99840: using guessed type __int128 xmmword_B99840;
// B998F0: using guessed type __int128 xmmword_B998F0;
// E1B69C: using guessed type int NativeFont::s_cacheSerial;

//----- (0000000000268D14) ----------------------------------------------------
__n128 __fastcall Stage::resetRenderVariables(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  __n128 result; // q0

  *(a1 + 1680) = 0;
  *(a1 + 432) = 0;
  *(a1 + 460) = 0;
  *(a1 + 452) = 0;
  v1 = *(a1 + 264);
  if ( v1 >= 1 )
  {
    v3 = 0;
    do
    {
      StageDrawBucket::reset(*(a1 + 272) + v3);
      --v1;
      v3 += 440;
    }
    while ( v1 );
  }
  *(a1 + 264) = 0;
  *(a1 + 1740) = 0u;
  *(a1 + 1756) = 0u;
  *(a1 + 1772) = 0u;
  *(a1 + 1788) = 0u;
  *(a1 + 1804) = 0u;
  *(a1 + 1820) = 0u;
  *(a1 + 1836) = 0u;
  *(a1 + 1852) = 0u;
  *(a1 + 1868) = 0u;
  *(a1 + 1884) = 0u;
  *(a1 + 1900) = 0u;
  *(a1 + 1916) = 0u;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 1664) = 0;
  *(a1 + 1672) = -1;
  *(a1 + 496) = 0;
  return result;
}

//----- (000000000026D000) ----------------------------------------------------
void __usercall Stage::calculateMatrixHierarchy(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v5; // x22
  int v6; // w27
  __int64 v7; // x26
  __int64 v8; // x23
  int v9; // w25
  unsigned __int64 v10; // x24
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  char *v13; // x8
  unsigned __int64 v14; // x21
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x10
  _OWORD *v17; // x11
  __int128 *v18; // x12
  __int128 v19; // q0
  __int128 v20; // q1
  __int64 v21; // x10
  __int64 v22; // x11
  _QWORD *v23; // x8
  __int64 v24; // x9
  float32x2_t v25; // d0
  float32x2_t v26; // d2
  __int128 v27; // q1
  float32x2_t *v28; // x10
  float32x2_t v29; // d3
  float32x2_t v30; // d0
  float32x2_t v31; // d4

  **(a1 + 288) = a2;
  v5 = *(a2 + 48);
  if ( v5 )
  {
    v6 = *(a1 + 280);
    v7 = 0;
    v8 = 1;
    while ( 1 )
    {
      v10 = v7 + 1;
      if ( v8 == v6 )
      {
        v9 = 5 * v6 / 4;
        if ( v6 < v9 )
          break;
      }
      v9 = v6;
LABEL_4:
      ++v7;
      v6 = v9;
      *(*(a1 + 288) + 8 * v8) = v5;
      v5 = *(v5 + 48);
      ++v8;
      if ( !v5 )
        goto LABEL_24;
    }
    if ( v9 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v9;
    v12 = ___Znam(v11);
    v13 = *(a1 + 288);
    v14 = v12;
    if ( !v13 )
    {
LABEL_22:
      *(a1 + 288) = v14;
      *(a1 + 280) = v9;
      goto LABEL_4;
    }
    if ( v6 >= 1 )
    {
      if ( v10 >= 4 )
      {
        if ( v12 >= &v13[8 * v10] || v12 + 8 * v7 + 8 <= v13 )
        {
          v16 = v8 & 0xFFFFFFFFFFFFFFFCLL;
          v15 = v10 & 0xFFFFFFFFFFFFFFFCLL;
          v17 = (v12 + 16);
          v18 = (v13 + 16);
          do
          {
            v19 = *(v18 - 1);
            v20 = *v18;
            v16 -= 4LL;
            v18 += 2;
            *(v17 - 1) = v19;
            *v17 = v20;
            v17 += 2;
          }
          while ( v16 );
          if ( v10 == v15 )
            goto LABEL_21;
        }
        else
        {
          v15 = 0;
        }
      }
      else
      {
        v15 = 0;
      }
      do
      {
        v21 = 8 * v15;
        v22 = *&v13[8 * v15++];
        *(v12 + v21) = v22;
      }
      while ( v8 != v15 );
    }
LABEL_21:
    ___ZdaPv(v13);
    goto LABEL_22;
  }
  LODWORD(v8) = 1;
LABEL_24:
  *(a3 + 16) = 0;
  *a3 = xmmword_B99510;
  if ( v8 >= 1 )
  {
    v23 = *(a1 + 216);
    v24 = v8;
    v26.n64_u64[0] = v23[3];
    v25.n64_u64[0] = v23[4];
    *&v27 = v23[2];
    do
    {
      v28 = *(*(a1 + 288) - 8LL + 8 * v24);
      v29.n64_u64[0] = __PAIR64__(DWORD1(v27), v26.n64_u32[0]);
      --v24;
      v30.n64_u64[0] = vmla_n_f32(v25, *&v27, v28[4].n64_f32[0]).n64_u64[0];
      v31.n64_u64[0] = __PAIR64__(v26.n64_u32[1], v27);
      *&v27 = vmla_n_f32(vmul_n_f32(*&v27, v28[2].n64_f32[0]), v26, v28[2].n64_f32[1]);
      v25.n64_u64[0] = vmla_n_f32(v30, v26, v28[4].n64_f32[1]).n64_u64[0];
      v26.n64_u64[0] = vmla_f32(vmul_f32(vrev64_s32(v28[3]), v29), v31, v28[3]).n64_u64[0];
    }
    while ( v24 > 0 );
    *(&v27 + 1) = v26;
    *a3 = v27;
    *(a3 + 16) = v25;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;

//----- (00000000002789A0) ----------------------------------------------------
void __fastcall Stage::addQuad(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x23
  int v5; // w22
  __int64 v6; // x0
  char *v7; // x0
  void *v8; // x21
  char *v9; // x20
  __int64 v10; // x10
  char *v11; // x11
  int v12; // w8
  int v13; // w9
  __int64 v14; // x23
  int v15; // w8
  int v16; // w22
  __int64 v17; // x0
  void *v18; // x0
  void *v19; // x21
  void *v20; // x20

  v2 = *(a1 + 1936);
  if ( v2 )
  {
    (*(*v2 + 24LL))(v2);
  }
  else
  {
    v3 = *(a1 + 432);
    if ( v3 == *(a1 + 436) )
    {
      v4 = v3;
      v5 = 5 * v3 / 4;
      if ( ((5 * v3 + (5 * v3 < 0 ? 3 : 0)) >> 2) >> 60 )
        v6 = -1;
      else
        v6 = 16LL * v5;
      v7 = ___Znam(v6);
      v8 = *(a1 + 424);
      v9 = v7;
      __memcpy(v7, v8, 16 * v4);
      if ( v8 )
        ___ZdaPv(v8);
      v3 = *(a1 + 432);
      *(a1 + 424) = v9;
      *(a1 + 436) = v5;
    }
    else
    {
      v9 = *(a1 + 424);
    }
    v10 = *(a1 + 456);
    v11 = &v9[16 * v3];
    v12 = v3 + 1;
    *(a1 + 496) += 6;
    *v11 = v10;
    *(v11 + 2) = 2;
    *(a1 + 432) = v12;
    v13 = *(v10 + 8);
    *(v10 + 4) = v12;
    *(v10 + 8) = v13 + 1;
    v14 = *(a1 + 452);
    v15 = *(a1 + 448);
    if ( v14 + 4 > v15 )
    {
      v16 = 5 * v15 / 4 + 4;
      if ( v15 < v16 )
      {
        if ( is_mul_ok(v16, 0x14u) )
          v17 = 20LL * v16;
        else
          v17 = -1;
        v18 = ___Znam(v17);
        v19 = *(a1 + 440);
        v20 = v18;
        if ( v19 )
        {
          __memcpy(v18, *(a1 + 440), 20 * v14);
          ___ZdaPv(v19);
        }
        *(a1 + 440) = v20;
        *(a1 + 448) = v16;
      }
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000029C8B8) ----------------------------------------------------
// Alternative name is '_ZN5StageC1Eb'
_QWORD *__fastcall Stage::Stage(__int64 a1, char a2)
{
  _DWORD *v2; // x21
  _QWORD *v4; // x26
  _DWORD *v5; // x25
  char v6; // w23
  _QWORD *v7; // x20
  _QWORD *v8; // x24
  _QWORD *v9; // x23
  float32x2_t v10; // d0
  float32x2_t v11; // d1
  void **v12; // x25
  __int64 v13; // x0
  __int64 v14; // x23
  unsigned __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x25
  unsigned __int64 v20; // x0
  __int128 *v21; // x8
  unsigned __int64 v22; // x23
  __int64 v23; // x9
  __int64 v24; // x11
  __int64 v25; // x10
  _QWORD *v26; // x9
  __int64 *v27; // x11
  __int64 v28; // t1
  _QWORD *v29; // x19
  __int64 v30; // t1
  __int64 v31; // x8
  __int64 v32; // x26
  __int64 v33; // x27
  _QWORD *result; // x0
  _QWORD *v35; // x27
  _OWORD *v36; // x10
  __int128 *v37; // x11
  __int64 v38; // x12
  __int128 v39; // q0
  __int128 v40; // q1
  _OWORD v41[64]; // [xsp+8h] [xbp-478h] BYREF

  v2 = (a1 + 224);
  v4 = (a1 + 1684);
  v5 = (a1 + 369);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D4EAB8;
  *(a1 + 8) = 0;
  v6 = a2 & 1;
  GLImage::GLImage(a1 + 224);
  v7 = (a1 + 512);
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 1696) = 0;
  *(a1 + 1712) = 0;
  *(a1 + 1704) = 0;
  *(a1 + 144) = 0u;
  v8 = (a1 + 144);
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 1680) = 0;
  *(a1 + 1664) = 0;
  *(a1 + 1728) = 0u;
  *(a1 + 1744) = 0u;
  *(a1 + 1760) = 0u;
  *(a1 + 1776) = 0u;
  *(a1 + 1792) = 0u;
  *(a1 + 1808) = 0u;
  *(a1 + 1824) = 0u;
  *(a1 + 1840) = 0u;
  *(a1 + 1856) = 0u;
  *(a1 + 1872) = 0u;
  *(a1 + 1888) = 0u;
  *(a1 + 1904) = 0u;
  *(a1 + 1916) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 1672) = -1;
  *v4 = 0;
  *(a1 + 1720) = 0;
  __memset((a1 + 512), 0, 0x480u);
  *(a1 + 1704) = 0;
  *(a1 + 374) = 0;
  *(a1 + 1724) = 255;
  *(a1 + 500) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *v5 = 0;
  *(a1 + 360) = -1;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 472) = 0;
  *(a1 + 304) = 0;
  *(a1 + 384) = 0;
  *(a1 + 408) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 440) = 0;
  *(a1 + 464) = 0;
  *(a1 + 368) = 0;
  *(a1 + 136) = 0;
  *(a1 + 92) = 0;
  *(a1 + 100) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 320) = 0x3F80000000000000LL;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = -8355712;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 373) = 0;
  *(a1 + 128) = 0;
  *(a1 + 352) = 0;
  *(a1 + 496) = 0;
  *(a1 + 1936) = 0;
  *(a1 + 76) = 0u;
  *(a1 + 60) = 0u;
  *(a1 + 44) = 0u;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 364) = 0;
  ++Stage::sm_stageCount;
  *(a1 + 41) = v6;
  Stage::increaseBucketCapacity(a1, 150);
  v9 = ___Znwm(0x68u);
  StageSprite::StageSprite(v9, a1, 10);
  v10.n64_u64[0] = *(a1 + 52);
  v11.n64_u64[0] = *(a1 + 44);
  *(a1 + 324) = 1065353216;
  *(a1 + 216) = v9;
  *(a1 + 484) = vcvt_s32_f32(vrndp_f32(vsub_f32(v10, v11)));
  if ( *(a1 + 448) < 0x8000 )
  {
    v12 = (a1 + 440);
    v13 = ___Znam(655360);
    v14 = v13;
    if ( *(a1 + 440) )
    {
      ____memcpy_chk(v13, *(a1 + 440), 20LL * *(a1 + 452), 655360);
      if ( *v12 )
        ___ZdaPv(*v12);
    }
    *(a1 + 440) = v14;
    *(a1 + 448) = 0x8000;
  }
  *(a1 + 436) = 4000;
  Stage::increaseBucketRectCapacity(a1, 4000, 0);
  v15 = *(a1 + 436);
  if ( v15 >> 60 )
    v16 = -1;
  else
    v16 = 16 * v15;
  v17 = ___Znam(v16);
  v18 = *(a1 + 216);
  *(a1 + 424) = v17;
  *(v18 + 64) = 1;
  v19 = *(a1 + 280);
  *(a1 + 320) = 0;
  if ( v19 <= 19 )
  {
    v20 = ___Znam(160);
    v21 = *(a1 + 288);
    v22 = v20;
    if ( !v21 )
    {
LABEL_19:
      *(a1 + 288) = v22;
      *(a1 + 280) = 20;
      goto LABEL_20;
    }
    if ( v19 >= 1 )
    {
      if ( v19 >= 4 && (v20 >= v21 + 8 * v19 || v20 + 8 * v19 <= v21) )
      {
        v23 = v19 & 0x1C;
        v36 = (v20 + 16);
        v37 = v21 + 1;
        v38 = v19 & 0xFFFFFFFC;
        do
        {
          v39 = *(v37 - 1);
          v40 = *v37;
          v38 -= 4;
          v37 += 2;
          *(v36 - 1) = v39;
          *v36 = v40;
          v36 += 2;
        }
        while ( v38 );
        if ( v23 == v19 )
          goto LABEL_18;
      }
      else
      {
        v23 = 0;
      }
      v24 = 8 * v23;
      v25 = v19 - v23;
      v26 = (v20 + 8 * v23);
      v27 = (v21 + v24);
      do
      {
        v28 = *v27++;
        --v25;
        *v26++ = v28;
      }
      while ( v25 );
    }
LABEL_18:
    ___ZdaPv(v21);
    goto LABEL_19;
  }
LABEL_20:
  __glGenBuffers(1, a1 + 1728);
  DebugPerformanceHud::addGenID(2, *(a1 + 1728));
  __glGenBuffers(1, a1 + 1732);
  DebugPerformanceHud::addGenID(2, *(a1 + 1732));
  if ( !*(a1 + 1728) )
    Debugger::warning();
  v41[1] = xmmword_B999A0;
  v41[0] = xmmword_B999B0;
  v41[3] = xmmword_B999C0;
  v41[2] = xmmword_B999D0;
  v41[5] = xmmword_B999E0;
  v41[4] = xmmword_B999F0;
  v41[7] = xmmword_B99A20;
  v41[6] = xmmword_B99A30;
  v41[9] = xmmword_B99A60;
  v41[8] = xmmword_B99A70;
  v41[11] = xmmword_B99AA0;
  v41[10] = xmmword_B99AB0;
  v41[13] = xmmword_B99AE0;
  v41[12] = xmmword_B99AF0;
  v41[15] = xmmword_B99B20;
  v41[14] = xmmword_B99B30;
  v41[17] = xmmword_B99B60;
  v41[16] = xmmword_B99B70;
  v41[33] = xmmword_B99B80;
  v41[32] = xmmword_B99B90;
  v41[19] = xmmword_B99BA0;
  v41[18] = xmmword_B99BB0;
  v41[35] = xmmword_B99BC0;
  v41[34] = xmmword_B99BD0;
  v41[20] = xmmword_B99BE0;
  v41[21] = xmmword_B99BF0;
  v41[37] = xmmword_B99C00;
  v41[36] = xmmword_B99C10;
  v41[22] = xmmword_B99C20;
  v41[23] = xmmword_B99C30;
  v41[39] = xmmword_B99C40;
  v41[38] = xmmword_B99C50;
  v41[24] = xmmword_B99C60;
  v41[25] = xmmword_B99C70;
  v41[41] = xmmword_B99C90;
  v41[40] = xmmword_B99C80;
  v41[26] = xmmword_B99CA0;
  v41[27] = xmmword_B99CB0;
  v41[43] = xmmword_B99CD0;
  v41[42] = xmmword_B99CC0;
  v41[28] = xmmword_B99CE0;
  v41[29] = xmmword_B99CF0;
  v41[45] = xmmword_B99D00;
  v41[44] = xmmword_B99D10;
  v41[30] = xmmword_B99D20;
  v41[31] = xmmword_B99D30;
  v41[47] = xmmword_B99D40;
  v41[46] = xmmword_B99D50;
  GLImage::createWithFormat(v2, 256, 2, 6410, 5121, v41, 1, 1);
  Stage::loadDefaultShader(a1, 0);
  Stage::loadDefaultShader(a1, 1);
  Stage::loadDefaultShader(a1, 2);
  Stage::loadDefaultShader(a1, 3);
  Stage::loadDefaultShader(a1, 4);
  Stage::loadDefaultShader(a1, 5);
  Stage::loadDefaultShader(a1, 6);
  Stage::loadDefaultShader(a1, 7);
  v30 = *(a1 + 160);
  v29 = (a1 + 160);
  v31 = 0;
  v32 = *(v29 - 2);
  v33 = *(v29 - 1);
  v29[62] = v32;
  v29[63] = v32;
  result = v29 + 50;
  v29[60] = v33;
  v29[61] = v30;
  do
  {
    v35 = v29 + 1;
    switch ( (((v31 + 4) & 0x7Cu) - 4) >> 2 )
    {
      case 0u:
        break;
      case 1u:
        v35 = v29 + 2;
        break;
      case 2u:
        v35 = v29 + 3;
        break;
      case 3u:
        v35 = v29 + 5;
        break;
      case 4u:
        v35 = v7;
        break;
      case 5u:
        v35 = v29 + 45;
        break;
      case 6u:
        v35 = v29 + 46;
        break;
      case 7u:
        v35 = v29 + 47;
        break;
      case 8u:
        v35 = v29 + 48;
        break;
      case 9u:
        v35 = v29 + 49;
        break;
      case 0xAu:
        v35 = v29 + 50;
        break;
      case 0xBu:
        v35 = v29 + 51;
        break;
      case 0xCu:
        v35 = v29 + 52;
        break;
      case 0xDu:
        v35 = v29 + 53;
        break;
      case 0xEu:
        v35 = v29 + 54;
        break;
      case 0xFu:
        v35 = v29 + 55;
        break;
      case 0x10u:
        v35 = v29 + 56;
        break;
      case 0x11u:
        v35 = v29 + 57;
        break;
      case 0x12u:
        v35 = v29 + 58;
        break;
      case 0x13u:
        v35 = v29 + 59;
        break;
      case 0x14u:
        v35 = v29 + 4;
        break;
      default:
        if ( ((v31 + 4) & 3) == 1 )
          v35 = v29;
        else
          v35 = v8;
        break;
    }
    v29[v31++ + 64] = *v35;
  }
  while ( v31 != 124 );
  return result;
}
// 29D1A8: mask 0xFFFFFFFC is shortened because x25.8 <= 0x13
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// B999A0: using guessed type __int128 xmmword_B999A0;
// B999B0: using guessed type __int128 xmmword_B999B0;
// B999C0: using guessed type __int128 xmmword_B999C0;
// B999D0: using guessed type __int128 xmmword_B999D0;
// B999E0: using guessed type __int128 xmmword_B999E0;
// B999F0: using guessed type __int128 xmmword_B999F0;
// B99A20: using guessed type __int128 xmmword_B99A20;
// B99A30: using guessed type __int128 xmmword_B99A30;
// B99A60: using guessed type __int128 xmmword_B99A60;
// B99A70: using guessed type __int128 xmmword_B99A70;
// B99AA0: using guessed type __int128 xmmword_B99AA0;
// B99AB0: using guessed type __int128 xmmword_B99AB0;
// B99AE0: using guessed type __int128 xmmword_B99AE0;
// B99AF0: using guessed type __int128 xmmword_B99AF0;
// B99B20: using guessed type __int128 xmmword_B99B20;
// B99B30: using guessed type __int128 xmmword_B99B30;
// B99B60: using guessed type __int128 xmmword_B99B60;
// B99B70: using guessed type __int128 xmmword_B99B70;
// B99B80: using guessed type __int128 xmmword_B99B80;
// B99B90: using guessed type __int128 xmmword_B99B90;
// B99BA0: using guessed type __int128 xmmword_B99BA0;
// B99BB0: using guessed type __int128 xmmword_B99BB0;
// B99BC0: using guessed type __int128 xmmword_B99BC0;
// B99BD0: using guessed type __int128 xmmword_B99BD0;
// B99BE0: using guessed type __int128 xmmword_B99BE0;
// B99BF0: using guessed type __int128 xmmword_B99BF0;
// B99C00: using guessed type __int128 xmmword_B99C00;
// B99C10: using guessed type __int128 xmmword_B99C10;
// B99C20: using guessed type __int128 xmmword_B99C20;
// B99C30: using guessed type __int128 xmmword_B99C30;
// B99C40: using guessed type __int128 xmmword_B99C40;
// B99C50: using guessed type __int128 xmmword_B99C50;
// B99C60: using guessed type __int128 xmmword_B99C60;
// B99C70: using guessed type __int128 xmmword_B99C70;
// B99C80: using guessed type __int128 xmmword_B99C80;
// B99C90: using guessed type __int128 xmmword_B99C90;
// B99CA0: using guessed type __int128 xmmword_B99CA0;
// B99CB0: using guessed type __int128 xmmword_B99CB0;
// B99CC0: using guessed type __int128 xmmword_B99CC0;
// B99CD0: using guessed type __int128 xmmword_B99CD0;
// B99CE0: using guessed type __int128 xmmword_B99CE0;
// B99CF0: using guessed type __int128 xmmword_B99CF0;
// B99D00: using guessed type __int128 xmmword_B99D00;
// B99D10: using guessed type __int128 xmmword_B99D10;
// B99D20: using guessed type __int128 xmmword_B99D20;
// B99D30: using guessed type __int128 xmmword_B99D30;
// B99D40: using guessed type __int128 xmmword_B99D40;
// B99D50: using guessed type __int128 xmmword_B99D50;
// D4EAB8: using guessed type __int64 (__fastcall *off_D4EAB8[3])();

//----- (00000000002A731C) ----------------------------------------------------
__int64 __fastcall Stage::setRenderStencilState(__int64 result, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  unsigned __int64 v4; // x11
  int v5; // w12
  int v6; // w20
  unsigned int v7; // w9
  int v8; // w12
  int v9; // w13
  int v10; // w12
  int8x16_t v11; // q0
  int v12; // w14
  signed __int32 v13; // w21
  unsigned int v14; // w13
  int32x4_t v15; // q2
  int8x16_t v16; // q1
  int32x4_t v17; // q3
  uint32x4_t v18; // q4
  int32x4_t v19; // q5
  unsigned int v20; // w16
  int8x16_t v21; // q6
  int32x4_t v22; // q7
  int8x16_t v23; // q1
  int8x16_t v24; // q1
  int v25; // w11
  unsigned int v26; // w13
  int v27; // w11
  int v28; // w14
  unsigned __int32 v29; // w10
  signed int v30; // w13
  int32x4_t v31; // q2
  int8x16_t v32; // q1
  int32x4_t v33; // q3
  uint32x4_t v34; // q4
  int32x4_t v35; // q5
  unsigned int v36; // w10
  int8x16_t v37; // q6
  int32x4_t v38; // q7
  int8x16_t v39; // q0
  int8x16_t v40; // q0
  unsigned int v41; // w9
  signed __int32 v42; // w9
  unsigned int v43; // w19
  long double v44; // q0
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x0

  v2 = *(result + 1696);
  v3 = *(result + 1704);
  if ( v2 != v3 )
    *(v3 - 4) = a2;
  v4 = (v3 - v2) >> 2;
  v5 = 9;
  v6 = *(result + 1724);
  while ( 1 )
  {
    v7 = v5 - 1;
    if ( v5 == 1 )
      break;
    v8 = 1 << (v5 - 2);
    v9 = v6 & v8;
    if ( (v6 & v8) != 0 )
      v10 = v8 - 1;
    else
      v10 = 0;
    v6 |= v10;
    v5 = v7;
    if ( v9 )
      goto LABEL_11;
  }
  v7 = 8;
LABEL_11:
  v11 = vdupq_n_s32(v7);
  if ( v4 < 2 )
  {
    v13 = 0;
    goto LABEL_20;
  }
  v12 = v4 - 1;
  if ( (v4 - 1) <= 7 )
  {
    v13 = 0;
    v14 = 1;
LABEL_18:
    v25 = v4 - v14;
    v26 = v7 - v14;
    do
    {
      --v25;
      v13 |= 1 << v26--;
    }
    while ( v25 );
    goto LABEL_20;
  }
  v15 = xmmword_B99DE0;
  v16 = 0u;
  v17.n128_u64[0] = 0x400000004LL;
  v17.n128_u64[1] = 0x400000004LL;
  v14 = v12 & 0xFFFFFFF8 | 1;
  v18.n128_u64[0] = 0x100000001LL;
  v18.n128_u64[1] = 0x100000001LL;
  v19.n128_u64[0] = 0x800000008LL;
  v19.n128_u64[1] = 0x800000008LL;
  v20 = v12 & 0xFFFFFFF8;
  v21 = 0u;
  do
  {
    v22 = vsubq_s32(v11, v15);
    v20 -= 8;
    v16 = vorrq_s8(vshlq_u32(v18, v22), v16);
    v21 = vorrq_s8(vshlq_u32(v18, vsubq_s32(v22, v17)), v21);
    v15 = vaddq_s32(v15, v19);
  }
  while ( v20 );
  v23 = vorrq_s8(v21, v16);
  v24 = vorrq_s8(v23, vextq_s8(v23, v11, 8u));
  v13 = vorrq_s8(v24, vdupq_lane_s32(v24.n128_u64[0], 1)).n128_u32[0];
  if ( v12 != (v12 & 0xFFFFFFF8) )
    goto LABEL_18;
LABEL_20:
  v27 = *(result + 1688);
  if ( v27 < 2 )
  {
    v29 = 0;
    goto LABEL_29;
  }
  v28 = v27 - 1;
  if ( (v27 - 1) <= 7 )
  {
    v29 = 0;
    v30 = 1;
LABEL_27:
    v41 = v7 - v30;
    do
    {
      ++v30;
      v29 |= 1 << v41--;
    }
    while ( v30 < v27 );
    goto LABEL_29;
  }
  v31 = xmmword_B99DE0;
  v32 = 0u;
  v33.n128_u64[0] = 0x400000004LL;
  v33.n128_u64[1] = 0x400000004LL;
  v30 = v28 & 0xFFFFFFF8 | 1;
  v34.n128_u64[0] = 0x100000001LL;
  v34.n128_u64[1] = 0x100000001LL;
  v35.n128_u64[0] = 0x800000008LL;
  v35.n128_u64[1] = 0x800000008LL;
  v36 = v28 & 0xFFFFFFF8;
  v37 = 0u;
  do
  {
    v38 = vsubq_s32(v11, v31);
    v36 -= 8;
    v32 = vorrq_s8(vshlq_u32(v34, v38), v32);
    v37 = vorrq_s8(vshlq_u32(v34, vsubq_s32(v38, v33)), v37);
    v31 = vaddq_s32(v31, v35);
  }
  while ( v36 );
  v39 = vorrq_s8(v37, v32);
  v40 = vorrq_s8(v39, vextq_s8(v39, v39, 8u));
  v11 = vorrq_s8(v40, vdupq_lane_s32(v40.n128_u64[0], 1));
  v29 = v11.n128_u32[0];
  if ( v28 != (v28 & 0xFFFFFFF8) )
    goto LABEL_27;
LABEL_29:
  v42 = *(result + 1684);
  if ( (v42 | v13) > *(result + 1724) || v13 != 0 && v42 >= v13 || (v42 & v13) != 0 )
  {
    v13 = 0;
    v29 = 0;
  }
  v43 = v13 | v42;
  switch ( a2 )
  {
    case 2:
      __glEnable(2960);
      if ( v13 )
        v45 = 514;
      else
        v45 = 519;
      __glStencilFunc(v45, v43, v6 & ~v13, v44);
      __glStencilOp(7680, 7680, 7681);
      __glStencilMask(255);
      result = __glColorMask(0, 0, 0, 0);
      break;
    case 3:
      v46 = v6 & ~v29 | v13;
      v47 = 514;
      goto LABEL_41;
    case 4:
      result = __glDisable(2960);
      break;
    case 5:
      v46 = v6 & ~v29 | v13;
      v47 = 517;
LABEL_41:
      __glStencilFunc(v47, v43, v46, *&v11);
      __glStencilMask(0);
      result = __glColorMask(1, 1, 1, 1);
      break;
    default:
      return result;
  }
  return result;
}
// 2A757C: variable 'v44' is possibly undefined
// 17EEE0: using guessed type __int64 __fastcall __glEnable(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17F660: using guessed type __int64 __fastcall __glStencilOp(_QWORD, _QWORD, _QWORD);
// 180F70: using guessed type __int64 __fastcall __glColorMask(_QWORD, _QWORD, _QWORD, _QWORD);
// 181D20: using guessed type __int64 __fastcall __glStencilFunc(_QWORD, _QWORD, _QWORD, long double);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// B99DE0: using guessed type __int128 xmmword_B99DE0;

//----- (00000000002C29AC) ----------------------------------------------------
__int64 __fastcall Stage::getObjectsUnderPoint(__int64 a1, float a2, float a3)
{
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v6; // x9
  __int128 v8; // [xsp+0h] [xbp-30h] BYREF
  __int64 v9; // [xsp+10h] [xbp-20h]

  v4 = a1 + 8;
  v3 = *(a1 + 8);
  v6 = *(a1 + 16);
  *(a1 + 364) = 1;
  *(a1 + 116) = a2;
  *(a1 + 120) = a3;
  if ( v6 != v3 )
    *(a1 + 16) = v3;
  v9 = 0;
  v8 = xmmword_B99510;
  (*(**(a1 + 216) + 24LL))(*(a1 + 216), &v8);
  *(a1 + 116) = 0;
  *(a1 + 120) = 0;
  *(a1 + 364) = 0;
  return v4;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (00000000002E6E34) ----------------------------------------------------
__int64 __fastcall Stage::setPointSize(__int64 result, double a2)
{
  unsigned __int64 v2; // d0

  *(result + 324) = LODWORD(a2);
  if ( *&a2 == 0.0 )
    v2 = 0;
  else
    v2 = vcvt_s32_f32(vrndp_f32(vdiv_f32(vsub_f32(*(result + 52), *(result + 44)), vdup_lane_s32(*&a2, 0)))).n64_u64[0];
  *(result + 484) = v2;
  return result;
}

//----- (0000000000322B8C) ----------------------------------------------------
float *__fastcall Stage::setCustomDefaultShader(float *result, int a2, unsigned int *a3)
{
  float *v3; // x21
  unsigned int **v4; // x21
  unsigned int *v5; // t1
  float *v6; // x19
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  unsigned int *v11; // x8
  _QWORD *v12; // x19
  __int64 v13; // t1
  __int64 v14; // x8
  __int64 v15; // x27
  _QWORD *v16; // x27
  _DWORD v17[16]; // [xsp+0h] [xbp-90h] BYREF

  v3 = &result[2 * a2];
  v5 = *(v3 + 18);
  v4 = (v3 + 36);
  if ( v5 != a3 )
  {
    v6 = result;
    Renderer::setViewport(result[11], result[12], (result[13] - result[11]), (result[14] - result[12]));
    Renderer::getPixelMatrix(v17);
    if ( *(v6 + 26) != a3 )
    {
      *(v6 + 26) = a3;
      if ( a3 )
        Shader::bind(a3);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(a3, "myPMVMatrix", v17, 1u);
    }
    else
    {
      LODWORD(v9) = v17[5];
      LODWORD(v8) = v17[0];
      LODWORD(v10) = 1.0;
      Shader::setUniformVector4(a3, v8, v9, v10, v10);
    }
    Shader::setUniformInt1(a3, "s_texture", 0);
    v11 = *(v6 + 26);
    if ( v11 && v11 == *v4 )
      *(v6 + 26) = 0;
    *v4 = a3;
    v13 = *(v6 + 18);
    v12 = v6 + 36;
    v14 = 0;
    v15 = v12[1];
    v12[63] = v12[2];
    v12[64] = v13;
    result = (v12 + 53);
    v12[65] = v13;
    v12[62] = v15;
    do
    {
      v16 = v12 + 3;
      switch ( (((v14 + 4) & 0x7Cu) - 4) >> 2 )
      {
        case 0u:
          break;
        case 1u:
          v16 = v12 + 4;
          break;
        case 2u:
          v16 = v12 + 5;
          break;
        case 3u:
          v16 = v12 + 7;
          break;
        case 4u:
          v16 = v12 + 46;
          break;
        case 5u:
          v16 = v12 + 47;
          break;
        case 6u:
          v16 = v12 + 48;
          break;
        case 7u:
          v16 = v12 + 49;
          break;
        case 8u:
          v16 = v12 + 50;
          break;
        case 9u:
          v16 = v12 + 51;
          break;
        case 0xAu:
          v16 = v12 + 52;
          break;
        case 0xBu:
          v16 = v12 + 53;
          break;
        case 0xCu:
          v16 = v12 + 54;
          break;
        case 0xDu:
          v16 = v12 + 55;
          break;
        case 0xEu:
          v16 = v12 + 56;
          break;
        case 0xFu:
          v16 = v12 + 57;
          break;
        case 0x10u:
          v16 = v12 + 58;
          break;
        case 0x11u:
          v16 = v12 + 59;
          break;
        case 0x12u:
          v16 = v12 + 60;
          break;
        case 0x13u:
          v16 = v12 + 61;
          break;
        case 0x14u:
          v16 = v12 + 6;
          break;
        default:
          if ( ((v14 + 4) & 3) == 1 )
            v16 = v12 + 2;
          else
            v16 = v12;
          break;
      }
      v12[v14++ + 66] = *v16;
    }
    while ( v14 != 124 );
  }
  return result;
}
// 322C50: variable 'v8' is possibly undefined
// 322C50: variable 'v9' is possibly undefined
// 322C50: variable 'v10' is possibly undefined
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (0000000000329098) ----------------------------------------------------
void __fastcall Stage::increaseBucketCapacity(__int64 a1, int a2)
{
  __int64 v2; // x25
  __int64 v4; // x22
  __int64 v5; // x8
  _BOOL4 v6; // w9
  bool v7; // cf
  __int64 v8; // x8
  int v9; // w10
  __int64 v11; // x0
  _QWORD *v12; // x0
  char *v13; // x21
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x24
  char *v17; // x22
  char *v18; // x23
  __int64 v19; // x8
  __int64 v20; // x8
  _QWORD *v21; // x9
  __int64 v22; // x8
  void *v23; // x22
  __int64 v24; // x23
  __int64 v25; // x24

  v2 = *(a1 + 268);
  if ( v2 < a2 )
  {
    v4 = a2;
    v5 = 440LL * a2;
    v6 = !is_mul_ok(a2, 0x1B8u);
    v7 = __CFADD__(v5, 8);
    v8 = v5 + 8;
    v9 = v7;
    if ( v6 | v9 )
      v11 = -1;
    else
      v11 = v8;
    v12 = ___Znam(v11);
    *v12 = v4;
    v13 = (v12 + 1);
    if ( a2 )
    {
      v14 = 440 * v4;
      v15 = (v12 + 1);
      do
      {
        StageDrawBucket::StageDrawBucket(v15);
        v14 -= 440;
        v15 += 440;
      }
      while ( v14 );
    }
    v16 = *(a1 + 272);
    if ( v16 )
    {
      if ( v2 >= 1 )
      {
        v17 = *(a1 + 272);
        v18 = v13;
        do
        {
          __memcpy(v18, v17, 0x1B8u);
          --v2;
          v18 += 440;
          v17 += 440;
        }
        while ( v2 );
      }
      v19 = *(a1 + 456);
      if ( v19 )
        *(a1 + 456) = &v13[440 * (1483715975 * ((v19 - v16) >> 3))];
      v20 = *(a1 + 432);
      if ( v20 >= 1 )
      {
        v21 = *(a1 + 424);
        do
        {
          --v20;
          *v21 = &v13[440 * (1483715975 * ((*v21 - v16) >> 3))];
          v21 += 2;
        }
        while ( v20 );
      }
      v23 = (v16 - 8);
      v22 = *(v16 - 8);
      if ( v22 )
      {
        v24 = 440 * v22;
        v25 = v16 - 440;
        do
        {
          StageDrawBucket::~StageDrawBucket(v25 + v24);
          v24 -= 440;
        }
        while ( v24 );
      }
      ___ZdaPv(v23);
      *(a1 + 272) = 0;
    }
    *(a1 + 272) = v13;
    *(a1 + 268) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003576E0) ----------------------------------------------------
void __fastcall Stage::increaseBucketRectCapacity(__int64 a1, int a2, char a3)
{
  __int64 v5; // x8
  __int64 v6; // x9
  void *v7; // x21
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x8
  _BOOL4 v11; // w9
  bool v12; // cf
  __int64 v13; // x8
  int v14; // w10
  __int64 v15; // x0
  _QWORD *v16; // x0
  _QWORD *v17; // x22
  __int64 v18; // x21
  __int64 v19; // x24
  _QWORD *v20; // x23
  __int64 v21; // x8
  __int64 v22; // x9
  _QWORD *v23; // x10
  _QWORD *v24; // x11
  __int128 v25; // q0
  __int64 v26; // x22
  __int64 v27; // x23
  __int64 v28; // x9
  void *v29; // x22
  __int64 v30; // x23
  __int64 v31; // x24

  if ( *(a1 + 480) < a2 )
  {
    if ( (a3 & 1) == 0 )
    {
      v5 = *(a1 + 472);
      if ( v5 )
      {
        v7 = (v5 - 8);
        v6 = *(v5 - 8);
        if ( v6 )
        {
          v8 = 24 * v6;
          v9 = v5 - 24;
          do
          {
            StageBucketRect::~StageBucketRect((v9 + v8));
            v8 -= 24;
          }
          while ( v8 );
        }
        ___ZdaPv(v7);
      }
      *(a1 + 472) = 0;
    }
    v10 = 24LL * a2;
    v11 = !is_mul_ok(a2, 0x18u);
    v12 = __CFADD__(v10, 8);
    v13 = v10 + 8;
    v14 = v12;
    if ( v11 | v14 )
      v15 = -1;
    else
      v15 = v13;
    v16 = ___Znam(v15);
    v17 = v16;
    *v16 = a2;
    v18 = (v16 + 1);
    if ( a2 )
    {
      v19 = 24LL * a2;
      v20 = v16 + 1;
      do
      {
        StageBucketRect::StageBucketRect(v20);
        v19 -= 24;
        v20 += 3;
      }
      while ( v19 );
    }
    v21 = *(a1 + 472);
    if ( v21 )
    {
      v22 = *(a1 + 464);
      if ( v22 >= 1 )
      {
        v23 = v17 + 3;
        v24 = (v21 + 16);
        do
        {
          v25 = *(v24 - 1);
          *v23 = *v24;
          *(v23 - 1) = v25;
          if ( *v24 )
            *v23 = v18 + 24LL * (-1431655765 * ((*v24 - v21) >> 3));
          --v22;
          v23 += 3;
          v24 += 3;
        }
        while ( v22 );
      }
      v26 = *(a1 + 264);
      if ( v26 < 1 )
        goto LABEL_28;
      v27 = 0;
      do
      {
        StageDrawBucket::fixLastRect(*(a1 + 272) + v27, a1, v18);
        --v26;
        v27 += 440;
      }
      while ( v26 );
      v21 = *(a1 + 472);
      if ( v21 )
      {
LABEL_28:
        v29 = (v21 - 8);
        v28 = *(v21 - 8);
        if ( v28 )
        {
          v30 = 24 * v28;
          v31 = v21 - 24;
          do
          {
            StageBucketRect::~StageBucketRect((v31 + v30));
            v30 -= 24;
          }
          while ( v30 );
        }
        ___ZdaPv(v29);
      }
      *(a1 + 472) = 0;
    }
    *(a1 + 472) = v18;
    *(a1 + 480) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003950DC) ----------------------------------------------------
_DWORD *__fastcall Stage::displayObjectCapturedTouch(_DWORD *result, int a2, __int64 a3)
{
  int v3; // w8
  _DWORD *v5; // x20
  __int64 i; // x22

  v3 = result[80];
  if ( v3 >= 1 )
  {
    v5 = result;
    for ( i = 0; i < v3; ++i )
    {
      result = *(*(v5 + 37) + 8 * i);
      if ( *result == a2 )
      {
        result = TouchContainer::displayObjectCapturedTouch(result, a3);
        v3 = v5[80];
      }
    }
  }
  return result;
}

//----- (00000000003E9F8C) ----------------------------------------------------
__int64 __fastcall Stage::start3D(__int64 a1)
{
  Stage::renderBuckets(a1);
  __glDisableVertexAttribArray(0);
  __glDisableVertexAttribArray(1);
  __glDisableVertexAttribArray(2);
  return __glDisableVertexAttribArray(3);
}
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);

//----- (00000000003F7F68) ----------------------------------------------------
bool __fastcall Stage::isRectVisibleInTouch(float *a1, float a2, float a3, float a4, float a5)
{
  float v5; // s4
  float v6; // s0
  _BOOL8 result; // x0

  v5 = a1[29];
  result = 0;
  if ( v5 >= a2 && v5 <= a4 )
  {
    v6 = a1[30];
    if ( v6 >= a3 && v6 <= a5 && v5 >= a1[82] && v5 < a1[85] && v6 >= a1[83] && v6 < a1[84] )
      return 1;
  }
  return result;
}

//----- (000000000041D5C8) ----------------------------------------------------
__int64 __fastcall Stage::enterMaskContentBoundsCalculation(__int64 result)
{
  ++*(*(result + 408) - 4LL);
  return result;
}

//----- (00000000004283B0) ----------------------------------------------------
__int64 __fastcall Stage::pushRenderStencilState(__int64 a1, int a2)
{
  char *v2; // x21
  char *v3; // x24
  int v6; // w8
  int v7; // w8
  char *v8; // x8
  char *v9; // x24
  signed __int64 v10; // x22
  __int64 v11; // x24
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x25
  char *v15; // x23
  char *v16; // x24
  char *v17; // x25
  unsigned __int64 v18; // x8

  v2 = *(a1 + 1696);
  v3 = *(a1 + 1704);
  if ( v2 == v3 )
  {
    v6 = *(a1 + 1684);
    if ( v6 < *(a1 + 1724) )
      v7 = v6 + 1;
    else
      v7 = *(a1 + 1724);
    *(a1 + 1684) = v7;
  }
  v8 = *(a1 + 1712);
  if ( v3 != v8 )
  {
    *v3 = 0;
    v9 = v3 + 4;
    *(a1 + 1704) = v9;
    goto LABEL_23;
  }
  v10 = v3 - v2;
  v11 = (v3 - v2) >> 2;
  if ( (v11 + 1) >> 62 )
LABEL_15:
    __abort();
  v12 = v8 - v2;
  if ( (v12 >> 2) > 0x1FFFFFFFFFFFFFFELL )
  {
    v14 = 0x3FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v13 = v12 >> 1;
    if ( v13 >= v11 + 1 )
      v14 = v13;
    else
      v14 = v11 + 1;
    if ( !v14 )
    {
      v15 = 0;
      goto LABEL_18;
    }
    if ( v14 >> 62 )
      goto LABEL_15;
  }
  v15 = ___Znwm(4 * v14);
LABEL_18:
  v16 = &v15[4 * v11];
  v17 = &v15[4 * v14];
  *v16 = 0;
  v9 = v16 + 4;
  if ( v10 >= 1 )
    __memcpy(v15, v2, v10);
  *(a1 + 1696) = v15;
  *(a1 + 1704) = v9;
  *(a1 + 1712) = v17;
  if ( v2 )
  {
    ___ZdlPv(v2);
    v9 = *(a1 + 1704);
    v2 = *(a1 + 1696);
  }
  else
  {
    v2 = v15;
  }
LABEL_23:
  v18 = (v9 - v2) >> 2;
  if ( *(a1 + 1688) < v18 )
    *(a1 + 1688) = v18;
  return Stage::setRenderStencilState(a1, a2);
}

//----- (000000000043788C) ----------------------------------------------------
// Alternative name is '_ZN5StageD1Ev'
void __fastcall Stage::~Stage(__int64 a1)
{
  int v1; // w8
  void *v3; // x0
  void *v4; // x21
  void *v5; // x21
  void *v6; // x21
  void *v7; // x21
  void *v8; // x21
  void *v9; // x21
  void *v10; // x21
  void *v11; // x21
  void *v12; // x21
  void *v13; // x21
  void *v14; // x21
  void *v15; // x21
  void *v16; // x21
  void *v17; // x21
  void *v18; // x21
  void *v19; // x21
  void *v20; // x21
  void *v21; // x21
  void *v22; // x21
  void *v23; // x21
  void *v24; // x21
  void *v25; // x21
  void *v26; // x21
  void *v27; // x21
  void *v28; // x0
  __int64 v29; // x8
  __int64 v30; // x9
  void *v31; // x21
  __int64 v32; // x22
  __int64 v33; // x24
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x9
  __int64 v37; // x22
  void *v38; // x21
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x9
  void *v43; // x22
  __int64 v44; // x24
  __int64 v45; // x25
  void *v46; // x0
  void *v47; // x0
  __int64 v48; // x9
  void *v49; // x8
  void *v50; // x0
  void *v51; // x0
  void *v52; // x0

  v1 = *(a1 + 372);
  *a1 = off_D4EAB8;
  if ( v1 )
  {
    *(a1 + 372) = 0;
    __glDisableVertexAttribArray(0);
    __glDisableVertexAttribArray(1);
    __glDisableVertexAttribArray(2);
    __glDisableVertexAttribArray(3);
    __glBindBuffer(34962, 0);
    __glBindBuffer(34963, 0);
  }
  v3 = *(a1 + 424);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 424) = 0;
  __glDeleteBuffers(1, a1 + 1728);
  DebugPerformanceHud::delGenID(2, *(a1 + 1728));
  __glDeleteBuffers(1, a1 + 1732);
  DebugPerformanceHud::delGenID(2, *(a1 + 1732));
  v4 = *(a1 + 512);
  if ( v4 )
  {
    Shader::~Shader(*(a1 + 512));
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 520);
  *(a1 + 512) = 0;
  if ( v5 )
  {
    Shader::~Shader(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 528);
  *(a1 + 520) = 0;
  if ( v6 )
  {
    Shader::~Shader(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 536);
  *(a1 + 528) = 0;
  if ( v7 )
  {
    Shader::~Shader(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 544);
  *(a1 + 536) = 0;
  if ( v8 )
  {
    Shader::~Shader(v8);
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 552);
  *(a1 + 544) = 0;
  if ( v9 )
  {
    Shader::~Shader(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 560);
  *(a1 + 552) = 0;
  if ( v10 )
  {
    Shader::~Shader(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 568);
  *(a1 + 560) = 0;
  if ( v11 )
  {
    Shader::~Shader(v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 576);
  *(a1 + 568) = 0;
  if ( v12 )
  {
    Shader::~Shader(v12);
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 584);
  *(a1 + 576) = 0;
  if ( v13 )
  {
    Shader::~Shader(v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 592);
  *(a1 + 584) = 0;
  if ( v14 )
  {
    Shader::~Shader(v14);
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 600);
  *(a1 + 592) = 0;
  if ( v15 )
  {
    Shader::~Shader(v15);
    ___ZdlPv(v15);
  }
  v16 = *(a1 + 608);
  *(a1 + 600) = 0;
  if ( v16 )
  {
    Shader::~Shader(v16);
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 616);
  *(a1 + 608) = 0;
  if ( v17 )
  {
    Shader::~Shader(v17);
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 624);
  *(a1 + 616) = 0;
  if ( v18 )
  {
    Shader::~Shader(v18);
    ___ZdlPv(v18);
  }
  v19 = *(a1 + 632);
  *(a1 + 624) = 0;
  if ( v19 )
  {
    Shader::~Shader(v19);
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 144);
  *(a1 + 632) = 0;
  if ( v20 )
  {
    Shader::~Shader(v20);
    ___ZdlPv(v20);
  }
  v21 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v21 )
  {
    Shader::~Shader(v21);
    ___ZdlPv(v21);
  }
  v22 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v22 )
  {
    Shader::~Shader(v22);
    ___ZdlPv(v22);
  }
  v23 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v23 )
  {
    Shader::~Shader(v23);
    ___ZdlPv(v23);
  }
  v24 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v24 )
  {
    Shader::~Shader(v24);
    ___ZdlPv(v24);
  }
  v25 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v25 )
  {
    Shader::~Shader(v25);
    ___ZdlPv(v25);
  }
  v26 = *(a1 + 192);
  *(a1 + 184) = 0;
  if ( v26 )
  {
    Shader::~Shader(v26);
    ___ZdlPv(v26);
  }
  v27 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v27 )
  {
    Shader::~Shader(v27);
    ___ZdlPv(v27);
  }
  v28 = *(a1 + 440);
  *(a1 + 200) = 0;
  if ( v28 )
    ___ZdaPv(v28);
  v29 = *(a1 + 472);
  *(a1 + 440) = 0;
  if ( v29 )
  {
    v31 = (v29 - 8);
    v30 = *(v29 - 8);
    if ( v30 )
    {
      v32 = 24 * v30;
      v33 = v29 - 24;
      do
      {
        StageBucketRect::~StageBucketRect((v33 + v32));
        v32 -= 24;
      }
      while ( v32 );
    }
    ___ZdaPv(v31);
  }
  v34 = *(a1 + 296);
  v35 = *(a1 + 304);
  *(a1 + 472) = 0;
  v36 = v35 - v34;
  if ( (v36 >> 3) >= 1 )
  {
    v37 = (v36 >> 3) - 1LL;
    v38 = *(v34 + 8 * v37);
    if ( !v38 )
      goto LABEL_63;
LABEL_62:
    TouchContainer::~TouchContainer(v38);
    ___ZdlPv(v38);
LABEL_63:
    while ( v37-- >= 1 )
    {
      v38 = *(*(a1 + 296) + 8 * v37);
      if ( v38 )
        goto LABEL_62;
    }
  }
  v40 = *(a1 + 216);
  if ( v40 )
    (*(*v40 + 8LL))(v40);
  v41 = *(a1 + 272);
  *(a1 + 216) = 0;
  if ( v41 )
  {
    v43 = (v41 - 8);
    v42 = *(v41 - 8);
    if ( v42 )
    {
      v44 = 440 * v42;
      v45 = v41 - 440;
      do
      {
        StageDrawBucket::~StageDrawBucket(v45 + v44);
        v44 -= 440;
      }
      while ( v44 );
    }
    ___ZdaPv(v43);
  }
  v46 = *(a1 + 288);
  *(a1 + 272) = 0;
  if ( v46 )
    ___ZdaPv(v46);
  --Stage::sm_stageCount;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 1680) = 0;
  *(a1 + 1664) = 0;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0;
  *(a1 + 1916) = 0u;
  *(a1 + 1888) = 0u;
  *(a1 + 1904) = 0u;
  *(a1 + 1856) = 0u;
  *(a1 + 1872) = 0u;
  *(a1 + 1824) = 0u;
  *(a1 + 1840) = 0u;
  *(a1 + 1792) = 0u;
  *(a1 + 1808) = 0u;
  *(a1 + 1760) = 0u;
  *(a1 + 1776) = 0u;
  *(a1 + 1728) = 0u;
  *(a1 + 1744) = 0u;
  *(a1 + 1672) = -1;
  *(a1 + 1684) = 0;
  *(a1 + 1720) = 0;
  __memset((a1 + 512), 0, 0x480u);
  v47 = *(a1 + 1696);
  *(a1 + 1724) = 255;
  *(a1 + 374) = 0;
  *(a1 + 1704) = v47;
  *(a1 + 500) = 0;
  *(a1 + 464) = 0;
  *(a1 + 456) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 369) = 0;
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 304) = *(a1 + 296);
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 360) = -1;
  *(a1 + 324) = 1065353216;
  v48 = *(a1 + 376);
  v49 = *(a1 + 400);
  *(a1 + 368) = 0;
  *(a1 + 136) = 0;
  *(a1 + 92) = 0;
  *(a1 + 100) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = -8355712;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 373) = 0;
  *(a1 + 128) = 0;
  *(a1 + 352) = 0;
  *(a1 + 320) = 0;
  *(a1 + 496) = 0;
  *(a1 + 1936) = 0;
  *(a1 + 44) = 0u;
  *(a1 + 60) = 0u;
  *(a1 + 76) = 0u;
  *(a1 + 108) = 0;
  *(a1 + 116) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 384) = v48;
  *(a1 + 408) = v49;
  *(a1 + 364) = 0;
  if ( v47 )
  {
    *(a1 + 1704) = v47;
    ___ZdlPv(v47);
    v49 = *(a1 + 400);
  }
  if ( v49 )
  {
    *(a1 + 408) = v49;
    ___ZdlPv(v49);
  }
  v50 = *(a1 + 376);
  if ( v50 )
  {
    *(a1 + 384) = v50;
    ___ZdlPv(v50);
  }
  v51 = *(a1 + 296);
  if ( v51 )
  {
    *(a1 + 304) = v51;
    ___ZdlPv(v51);
  }
  GLImage::~GLImage(a1 + 224);
  v52 = *(a1 + 8);
  if ( v52 )
  {
    *(a1 + 16) = v52;
    ___ZdlPv(v52);
  }
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// D4EAB8: using guessed type __int64 (__fastcall *off_D4EAB8[3])();

//----- (00000000004395F4) ----------------------------------------------------
void Stage::destructInstance()
{
  void *v0; // x19

  v0 = Stage::sm_pInstance;
  if ( Stage::sm_pInstance )
  {
    Stage::~Stage(Stage::sm_pInstance);
    ___ZdlPv(v0);
  }
  Stage::sm_pInstance = 0;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000464E88) ----------------------------------------------------
bool __fastcall Stage::isRectVisible(float *a1, float a2, float a3, float a4, float a5)
{
  return a1[23] < a4 && a1[24] < a5 && a1[25] > a2 && a1[26] > a3;
}

//----- (000000000047EB40) ----------------------------------------------------
void __fastcall Stage::localToGlobal(__int64 a1, __int64 a2, float *a3, float *a4, char a5, float a6, float a7)
{
  float v12[6]; // [xsp+8h] [xbp-48h] BYREF

  Stage::calculateMatrixHierarchy(a1, a2, v12);
  *a3 = ((v12[0] * a6) + (v12[2] * a7)) + v12[4];
  *a4 = ((v12[1] * a6) + (v12[3] * a7)) + v12[5];
  if ( (a5 & 1) != 0 )
  {
    *a3 = floorf(*a3);
    *a4 = floorf(*a4);
  }
}

//----- (0000000000488FA4) ----------------------------------------------------
_QWORD *__fastcall Stage::initShaderMap(__int64 a1)
{
  _QWORD *result; // x0
  __int64 v2; // t1
  __int64 v3; // x8
  __int64 v4; // x27
  _QWORD *v5; // x27

  v2 = *(a1 + 144);
  result = (a1 + 144);
  v3 = 0;
  v4 = result[1];
  result[63] = result[2];
  result[64] = v2;
  result[65] = v2;
  result[62] = v4;
  do
  {
    v5 = result + 3;
    switch ( (((v3 + 4) & 0x7Cu) - 4) >> 2 )
    {
      case 0u:
        break;
      case 1u:
        v5 = result + 4;
        break;
      case 2u:
        v5 = result + 5;
        break;
      case 3u:
        v5 = result + 7;
        break;
      case 4u:
        v5 = result + 46;
        break;
      case 5u:
        v5 = result + 47;
        break;
      case 6u:
        v5 = result + 48;
        break;
      case 7u:
        v5 = result + 49;
        break;
      case 8u:
        v5 = result + 50;
        break;
      case 9u:
        v5 = result + 51;
        break;
      case 0xAu:
        v5 = result + 52;
        break;
      case 0xBu:
        v5 = result + 53;
        break;
      case 0xCu:
        v5 = result + 54;
        break;
      case 0xDu:
        v5 = result + 55;
        break;
      case 0xEu:
        v5 = result + 56;
        break;
      case 0xFu:
        v5 = result + 57;
        break;
      case 0x10u:
        v5 = result + 58;
        break;
      case 0x11u:
        v5 = result + 59;
        break;
      case 0x12u:
        v5 = result + 60;
        break;
      case 0x13u:
        v5 = result + 61;
        break;
      case 0x14u:
        v5 = result + 6;
        break;
      default:
        if ( ((v3 + 4) & 3) == 1 )
          v5 = result + 2;
        else
          v5 = result;
        break;
    }
    result[v3++ + 66] = *v5;
  }
  while ( v3 != 124 );
  return result;
}

//----- (0000000000497050) ----------------------------------------------------
__int64 __fastcall Stage::removeChild(__int64 a1, __int64 a2)
{
  return Sprite::removeChild(*(a1 + 216), a2);
}

//----- (000000000049C068) ----------------------------------------------------
__int64 __fastcall Stage::bindTexture(__int64 a1, __int64 a2)
{
  if ( *(a1 + 128) == a2 )
    return 0;
  *(a1 + 128) = a2;
  if ( a2 )
    GLImage::bind(a2);
  return 1;
}

//----- (0000000000508AF0) ----------------------------------------------------
void __fastcall Stage::loadDefaultShader(__int64 a1, int a2)
{
  __int128 v4; // q0
  __int128 v5; // q1
  unsigned int *v6; // x21
  _QWORD *v7; // x22
  _QWORD *v8; // x0
  __int64 v9; // x22
  void *v10; // x20
  unsigned int **v11; // x22
  void *v12; // t1
  float v13; // s1
  long double v14; // q0
  long double v15; // q1
  long double v16; // q2
  _DWORD v17[16]; // [xsp+0h] [xbp-200h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-1C0h] BYREF
  _QWORD v19[2]; // [xsp+50h] [xbp-1B0h] BYREF
  _QWORD v20[2]; // [xsp+60h] [xbp-1A0h] BYREF
  _QWORD v21[2]; // [xsp+70h] [xbp-190h] BYREF
  _QWORD v22[2]; // [xsp+80h] [xbp-180h] BYREF
  _QWORD v23[2]; // [xsp+90h] [xbp-170h] BYREF
  _QWORD v24[2]; // [xsp+A0h] [xbp-160h] BYREF
  _QWORD v25[2]; // [xsp+B0h] [xbp-150h] BYREF
  _QWORD v26[2]; // [xsp+C0h] [xbp-140h] BYREF
  _QWORD v27[2]; // [xsp+D0h] [xbp-130h] BYREF
  _QWORD v28[2]; // [xsp+E0h] [xbp-120h] BYREF
  _QWORD v29[2]; // [xsp+F0h] [xbp-110h] BYREF
  _QWORD v30[2]; // [xsp+100h] [xbp-100h] BYREF
  _QWORD v31[2]; // [xsp+110h] [xbp-F0h] BYREF
  _QWORD v32[2]; // [xsp+120h] [xbp-E0h] BYREF
  _QWORD v33[2]; // [xsp+130h] [xbp-D0h] BYREF
  _QWORD v34[2]; // [xsp+140h] [xbp-C0h] BYREF
  _OWORD v35[2]; // [xsp+150h] [xbp-B0h] BYREF
  _DWORD v36[4]; // [xsp+170h] [xbp-90h] BYREF
  _DWORD v37[4]; // [xsp+180h] [xbp-80h] BYREF
  _DWORD v38[4]; // [xsp+190h] [xbp-70h] BYREF
  _DWORD v39[4]; // [xsp+1A0h] [xbp-60h] BYREF
  int v40[4]; // [xsp+1B0h] [xbp-50h] BYREF
  int v41[4]; // [xsp+1C0h] [xbp-40h] BYREF

  ShaderUtility::getBackwardsCompatibleHeaderFs(0, 1, v41);
  ShaderUtility::getBackwardsCompatibleHeaderVs(0, 1, v40);
  String::String(
    v39,
    "#ifdef GL_ES\nprecision lowp float;\n#else\n#define highp \n#define mediump \n#define lowp \n#endif\n");
  String::operator+=(v41, v39);
  String::~String(v39);
  String::String(
    v38,
    "#ifdef GL_ES\nprecision highp float;\n#else\n#define highp \n#define mediump \n#define lowp \n#endif\n");
  String::operator+=(v40, v38);
  String::~String(v38);
  if ( Stage::sm_fullMatrixProjection )
  {
    String::String(v37, "#define FULL_MATRIX\n");
    String::operator+=(v41, v37);
    String::~String(v37);
    String::String(v36, "#define FULL_MATRIX\n");
    String::operator+=(v40, v36);
    String::~String(v36);
  }
  *&v4 = "a_position";
  *&v5 = "a_color";
  *(&v4 + 1) = "a_texCoord";
  *(&v5 + 1) = "a_color_2";
  v35[0] = v4;
  v35[1] = v5;
  v6 = ___Znwm(0x44u);
  Shader::Shader(v6);
  switch ( a2 )
  {
    case 0:
      v7 = v34;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "ATTRIBUTE lowp vec4\ta_color;\n"
        "ATTRIBUTE lowp vec4\ta_color_2;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "VARYING lowp vec4 v_color_2;\n"
        "void main(void)\n"
        "{\n"
        "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + constantList;\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
        "v_color_2 = a_color_2 * a_color.a;\n"
        "}",
        v34);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "VARYING lowp vec4 v_color_2;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "vec4 tx = TEXTURE_2D(s_texture, v_texCoord);\n"
        "FRAG_COLOR = tx * v_color + v_color_2 * tx.a;\n"
        "}",
        v33);
      Shader::load(v6, v34, v33, v35, 4);
      v8 = v33;
      goto LABEL_14;
    case 1:
      v7 = v30;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "void main(void)\n"
        "{\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "}",
        v30);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "vec4 c = TEXTURE_2D(s_texture, v_texCoord);\n"
        "FRAG_COLOR = c;\n"
        "}",
        v29);
      Shader::load(v6, v30, v29, v35, 2);
      v8 = v29;
      goto LABEL_14;
    case 2:
      v7 = v32;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "ATTRIBUTE lowp vec4\ta_color;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "void main(void)\n"
        "{\n"
        "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + constantList;\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
        "}",
        v32);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "FRAG_COLOR = TEXTURE_2D(s_texture, v_texCoord) * v_color;\n"
        "}",
        v31);
      Shader::load(v6, v32, v31, v35, 3);
      v8 = v31;
      goto LABEL_14;
    case 3:
    case 7:
      if ( *(a1 + 41) == (a2 == 7) )
      {
        v7 = v26;
        operator+(
          v40,
          "ATTRIBUTE vec4\ta_position;\n"
          "ATTRIBUTE highp vec2\ta_texCoord;\n"
          "ATTRIBUTE lowp vec4\ta_color;\n"
          "ATTRIBUTE lowp vec4\ta_color_2;\n"
          "#ifdef FULL_MATRIX\n"
          "uniform mat4\tmyPMVMatrix;\n"
          "#else\n"
          "uniform vec4\tmyPMVMatrix;\n"
          "#endif\n"
          "VARYING highp vec2\tv_texCoord;\n"
          "VARYING lowp vec4 v_color;\n"
          "VARYING lowp vec4 v_color_2;\n"
          "void main(void)\n"
          "{\n"
          "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
          "#ifdef FULL_MATRIX\n"
          "gl_Position = myPMVMatrix * a_position;\n"
          "#else\n"
          "gl_Position = myPMVMatrix * a_position + constantList;\n"
          "#endif\n"
          "v_texCoord = a_texCoord;\n"
          "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
          "v_color_2 = a_color_2 * a_color.a;\n"
          "}",
          v26);
        operator+(
          v41,
          "VARYING highp vec2 v_texCoord;\n"
          "VARYING lowp vec4 v_color;\n"
          "VARYING lowp vec4 v_color_2;\n"
          "uniform lowp sampler2D s_texture;\n"
          "void main (void)\n"
          "{\n"
          "lowp vec4 tx = TEXTURE_2D(s_texture, v_texCoord);\n"
          "FRAG_COLOR.rgb = vec3(dot(tx.rgb * v_color.rgb + v_color_2.rgb * tx.a, vec3(0.30, 0.59, 0.11)));\n"
          "FRAG_COLOR.a = v_color.a * tx.a;\n"
          "}",
          v25);
        Shader::load(v6, v26, v25, v35, 4);
        v8 = v25;
      }
      else
      {
        v7 = v28;
        operator+(
          v40,
          "ATTRIBUTE vec4\ta_position;\n"
          "ATTRIBUTE highp vec2\ta_texCoord;\n"
          "ATTRIBUTE lowp vec4\ta_color;\n"
          "ATTRIBUTE lowp vec4\ta_color_2;\n"
          "#ifdef FULL_MATRIX\n"
          "uniform mat4\tmyPMVMatrix;\n"
          "#else\n"
          "uniform vec4\tmyPMVMatrix;\n"
          "#endif\n"
          "VARYING highp vec2\tv_texCoord;\n"
          "VARYING lowp vec4 v_color;\n"
          "VARYING lowp vec4 v_color_2;\n"
          "void main(void)\n"
          "{\n"
          "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
          "#ifdef FULL_MATRIX\n"
          "gl_Position = myPMVMatrix * a_position;\n"
          "#else\n"
          "gl_Position = myPMVMatrix * a_position + constantList;\n"
          "#endif\n"
          "v_texCoord = a_texCoord;\n"
          "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
          "v_color_2 = a_color_2 * a_color.a;\n"
          "}",
          v28);
        operator+(
          v41,
          "VARYING highp vec2 v_texCoord;\n"
          "VARYING lowp vec4 v_color;\n"
          "VARYING lowp vec4 v_color_2;\n"
          "uniform lowp sampler2D s_texture;\n"
          "void main (void)\n"
          "{\n"
          "lowp vec4 tx = TEXTURE_2D(s_texture, v_texCoord);\n"
          "FRAG_COLOR.rgb = v_color.rgb * dot(tx.rgb, vec3(0.30, 0.59, 0.11)) + v_color_2.rgb * tx.a;\n"
          "FRAG_COLOR.a = v_color.a * tx.a;\n"
          "}",
          v27);
        Shader::load(v6, v28, v27, v35, 4);
        v8 = v27;
      }
      goto LABEL_14;
    case 4:
      v7 = v24;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "ATTRIBUTE lowp vec4\ta_color;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "void main(void)\n"
        "{\n"
        "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + constantList;\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
        "}",
        v24);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "FRAG_COLOR = TEXTURE_2D(s_texture, v_texCoord).r * v_color;\n"
        "}",
        v23);
      Shader::load(v6, v24, v23, v35, 3);
      v8 = v23;
      goto LABEL_14;
    case 5:
      v7 = v22;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "ATTRIBUTE lowp vec4\ta_color;\n"
        "ATTRIBUTE lowp vec4\ta_color_2;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "VARYING lowp vec4 v_color_2;\n"
        "void main(void)\n"
        "{\n"
        "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + constantList;\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
        "v_color_2 = a_color_2;\n"
        "}",
        v22);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "VARYING lowp vec4 v_color;\n"
        "VARYING lowp vec4 v_color_2;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "lowp vec2 tx = TEXTURE_2D(s_texture, v_texCoord).rg;\n"
        "FRAG_COLOR = tx.r * v_color + tx.g * v_color_2;\n"
        "}",
        v21);
      Shader::load(v6, v22, v21, v35, 4);
      v8 = v21;
      goto LABEL_14;
    case 6:
      v7 = v20;
      operator+(
        v40,
        "ATTRIBUTE vec4\ta_position;\n"
        "ATTRIBUTE highp vec2\ta_texCoord;\n"
        "ATTRIBUTE lowp vec4\ta_color;\n"
        "#ifdef FULL_MATRIX\n"
        "uniform mat4\tmyPMVMatrix;\n"
        "#else\n"
        "uniform vec4\tmyPMVMatrix;\n"
        "#endif\n"
        "VARYING highp vec2\tv_texCoord;\n"
        "VARYING lowp float v_color;\n"
        "void main(void)\n"
        "{\n"
        "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
        "#ifdef FULL_MATRIX\n"
        "gl_Position = myPMVMatrix * a_position;\n"
        "#else\n"
        "gl_Position = myPMVMatrix * a_position + constantList;\n"
        "#endif\n"
        "v_texCoord = a_texCoord;\n"
        "v_color = a_color.a;\n"
        "}",
        v20);
      operator+(
        v41,
        "VARYING highp vec2 v_texCoord;\n"
        "VARYING lowp float v_color;\n"
        "uniform lowp sampler2D s_texture;\n"
        "void main (void)\n"
        "{\n"
        "lowp float c = TEXTURE_2D(s_texture, v_texCoord).a * v_color;\n"
        "if (c <= 0.0) discard;\n"
        "FRAG_COLOR.a = c;\n"
        "}",
        v19);
      Shader::load(v6, v20, v19, v35, 3);
      v8 = v19;
LABEL_14:
      String::~String(v8);
      break;
    default:
      v7 = v18;
      String::format(v18, "Stage::loadDefaultShader invalid index %d", v17[0]);
      Debugger::error(v18);
      break;
  }
  String::~String(v7);
  v9 = a1 + 8LL * a2;
  v12 = *(v9 + 144);
  v11 = (v9 + 144);
  v10 = v12;
  if ( v12 )
  {
    Shader::~Shader(v10);
    ___ZdlPv(v10);
  }
  *v11 = v6;
  if ( *(a1 + 372) )
    goto LABEL_21;
  v13 = 0.1;
  if ( *(a1 + 324) != 0.0 )
    v13 = *(a1 + 324);
  if ( *(a1 + 484) > ((*(a1 + 64) + *(a1 + 60)) / v13) )
  {
LABEL_21:
    Renderer::setViewport(*(a1 + 44), *(a1 + 48), (*(a1 + 52) - *(a1 + 44)), (*(a1 + 56) - *(a1 + 48)));
    Renderer::getPixelMatrix(v17);
    if ( *(a1 + 208) != v6 )
    {
      *(a1 + 208) = v6;
      Shader::bind(v6);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v6, "myPMVMatrix", v17, 1u);
    }
    else
    {
      LODWORD(v15) = v17[5];
      LODWORD(v14) = v17[0];
      LODWORD(v16) = 1.0;
      Shader::setUniformVector4(v6, v14, v15, v16, v16);
    }
    Shader::setUniformInt1(v6, "s_texture", 0);
  }
  String::~String(v40);
  String::~String(v41);
}
// 508FB4: variable 'v14' is possibly undefined
// 508FB4: variable 'v15' is possibly undefined
// 508FB4: variable 'v16' is possibly undefined
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (000000000051385C) ----------------------------------------------------
void __fastcall Stage::pushGlobalInstance(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = qword_120A840;
  if ( qword_120A840 == unk_120A848 )
  {
    std::vector<Stage *>::__push_back_slow_path<Stage * const&>(&Stage::sm_globalInstances, &Stage::sm_pInstance);
  }
  else
  {
    *qword_120A840 = Stage::sm_pInstance;
    qword_120A840 = v1 + 1;
  }
  Stage::sm_pInstance = a1;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120A840: using guessed type _QWORD *qword_120A840;

//----- (00000000005492FC) ----------------------------------------------------
__int64 __fastcall Stage::removeAllChildren(__int64 a1)
{
  return Sprite::removeAllChildren(*(a1 + 216));
}

//----- (0000000000551934) ----------------------------------------------------
__int64 __fastcall Stage::popRenderStencilState(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 result; // x0

  v2 = *(a1 + 1704);
  v3 = *(a1 + 1696);
  *(a1 + 1704) = v2 - 4;
  if ( v3 != v2 - 4 )
    return Stage::setRenderStencilState(a1, *(v2 - 8));
  if ( a2 != 4 )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  result = Stage::setRenderStencilState(a1, a2);
  *(a1 + 1688) = 0;
  return result;
}

//----- (000000000056B530) ----------------------------------------------------
void __fastcall Stage::renderBuckets(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  _DWORD *v4; // x8
  int v5; // w22
  int v6; // w8
  int v7; // w9
  int v8; // w23
  __int64 v9; // x0
  void *v10; // x0
  void *v11; // x21
  void *v12; // x20
  __int64 v13; // x20
  int v14; // w8
  int v15; // w21
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x8
  int v19; // w9
  int v20; // w14
  int16x8_t v21; // q6
  int32x4_t v22; // q7
  __int64 v23; // x22
  __int64 v24; // x27
  signed int v25; // w8
  __int64 v26; // x24
  int v27; // w9
  int v28; // w9
  __int64 v29; // x10
  __int64 v30; // x13
  bool v31; // zf
  int *v32; // x20
  int v33; // w23
  int v34; // w25
  int v35; // w28
  int v36; // w10
  _WORD *v37; // x10
  int v38; // w9
  int v39; // w28
  int v40; // w20
  unsigned __int64 v41; // x11
  __int64 v42; // x12
  __int64 v43; // x10
  int32x4_t v44; // q1
  int32x4_t v45; // q2
  int32x4_t v46; // q0
  int16x8_t *v47; // x12
  __int64 v48; // x13
  int16x8_t v49; // q6
  int32x4_t v50; // q7
  int16x8_t v51; // q4
  int v52; // w9
  int v53; // w10
  __int64 v54; // x11
  _WORD *v55; // x10
  __int64 v56; // x9
  int *v57; // x10
  int v58; // w9
  int v59; // w23
  signed int v60; // w26
  unsigned __int64 v61; // x11
  __int64 v62; // x12
  __int64 v63; // x10
  int32x4_t v64; // q1
  int32x4_t v65; // q2
  int32x4_t v66; // q0
  int16x8_t *v67; // x12
  __int64 v68; // x13
  int16x8_t v69; // q4
  int v70; // w9
  int v71; // w10
  __int64 v72; // x11
  int v73; // w23
  __int64 v74; // x25
  int v75; // w27
  __int64 v76; // x28
  int v77; // w1
  __int64 v78; // x20
  _DWORD *v79; // x8
  __int64 v80; // x26
  __int64 v81; // x0
  int v82; // w20
  char v83; // w8
  unsigned int *v84; // x0
  char v85; // w8
  __int64 v86; // x0
  int Error; // w1
  char *v88; // x0
  __int64 v89; // x8
  __int64 v90; // x9
  __int64 v91; // x20
  __int64 v92; // x21
  _QWORD *v93; // [xsp+0h] [xbp-F0h]
  __int64 v94; // [xsp+10h] [xbp-E0h]
  __int64 v95; // [xsp+18h] [xbp-D8h]
  __int64 v96; // [xsp+20h] [xbp-D0h]
  int v97; // [xsp+28h] [xbp-C8h]
  __int64 v98; // [xsp+30h] [xbp-C0h]
  int v99; // [xsp+38h] [xbp-B8h]
  __int64 v100; // [xsp+40h] [xbp-B0h]
  __int64 v101; // [xsp+48h] [xbp-A8h]
  int v102; // [xsp+7Ch] [xbp-74h]
  __int64 v103; // [xsp+80h] [xbp-70h]
  __int64 v104; // [xsp+88h] [xbp-68h]
  _QWORD v105[2]; // [xsp+90h] [xbp-60h] BYREF

  if ( (Debugger::isContentValidationMode() & 1) != 0 )
  {
    *(a1 + 1680) = 0;
    *(a1 + 432) = 0;
    *(a1 + 460) = 0;
    *(a1 + 452) = 0;
    v2 = *(a1 + 264);
    if ( v2 >= 1 )
    {
      v3 = 0;
      do
      {
        StageDrawBucket::reset(*(a1 + 272) + v3);
        --v2;
        v3 += 440;
      }
      while ( v2 );
    }
    *(a1 + 264) = 0;
    *(a1 + 1740) = 0u;
    *(a1 + 1756) = 0u;
    *(a1 + 1772) = 0u;
    *(a1 + 1788) = 0u;
    *(a1 + 1804) = 0u;
    *(a1 + 1820) = 0u;
    *(a1 + 1836) = 0u;
    *(a1 + 1852) = 0u;
    *(a1 + 1868) = 0u;
    *(a1 + 1884) = 0u;
    *(a1 + 1900) = 0u;
    *(a1 + 1916) = 0u;
    *(a1 + 1664) = 0;
    *(a1 + 1672) = -1;
    v4 = (a1 + 496);
    goto LABEL_130;
  }
  if ( (NativeFont::updateCache() & 1) != 0 )
    *(a1 + 128) = 0;
  v5 = *(a1 + 452);
  v6 = *(a1 + 448);
  if ( v6 < 2 * v5 )
  {
    v7 = 5 * v5 / 4;
    if ( v7 >= 0xFFFF )
      v7 = 0xFFFF;
    v8 = v7 + v5;
    if ( v6 < v7 + v5 )
    {
      if ( is_mul_ok(v8, 0x14u) )
        v9 = 20LL * v8;
      else
        v9 = -1;
      v10 = ___Znam(v9);
      v11 = *(a1 + 440);
      v12 = v10;
      if ( v11 )
      {
        __memcpy(v10, *(a1 + 440), 20LL * v5);
        ___ZdaPv(v11);
      }
      v5 = *(a1 + 452);
      *(a1 + 440) = v12;
      *(a1 + 448) = v8;
    }
  }
  v13 = *(a1 + 440);
  v14 = *(a1 + 496);
  v15 = *(a1 + 264);
  v104 = v13 + 20LL * v5;
  if ( v14 > 12 * *(a1 + 480) )
    Stage::increaseBucketRectCapacity(a1, 2LL * (5 * v14 / 4) / 0x18uLL + 1, 0);
  v93 = (a1 + 452);
  v97 = v15;
  v16 = v15;
  v17 = *(a1 + 472);
  v100 = v16;
  v18 = v13 + 20LL * v5;
  v96 = v18 + 8;
  v19 = 0;
  v20 = -1;
  v21.n128_u64[0] = 0x8000800080008LL;
  v21.n128_u64[1] = 0x8000800080008LL;
  v22.n128_u64[0] = 0x1000000010LL;
  v22.n128_u64[1] = 0x1000000010LL;
  v94 = v18 + 16;
  LODWORD(v23) = -1;
  v95 = v18 + 12;
  v101 = v17 + 16;
  do
  {
    LODWORD(v24) = 0;
    v25 = 0;
    v26 = v19;
    v27 = v23;
    v98 = v26;
    while ( v26 < v100 )
    {
      v30 = *(a1 + 272);
      v31 = v27 == -1;
      v32 = (v30 + 440 * v26);
      v33 = v32[3];
      v34 = v32[1];
      v103 = v30;
      if ( v27 == -1 )
        v35 = v32[3];
      else
        v35 = v20;
      if ( v27 == -1 )
        v27 = *v32;
      if ( v31 )
        v36 = v20;
      else
        v36 = -1;
      v102 = v36;
      if ( !v31 || v34 - v27 != *(v30 + 440 * v26 + 8) )
      {
        if ( v34 <= v27 )
        {
          v20 = v36;
LABEL_67:
          v28 = 0;
          LODWORD(v23) = -1;
          goto LABEL_25;
        }
        v23 = v27;
        v99 = v24;
        while ( 2 )
        {
          v56 = *(a1 + 424) + 16 * v23;
          v57 = *v56;
          v58 = *(v56 + 8);
          v59 = v58 + 2;
          if ( v57 == v32 )
          {
            v60 = v59 + v25;
            if ( v59 + v25 >= 0x10000 )
            {
              v40 = v25;
              v20 = v35;
              goto LABEL_73;
            }
            if ( v59 >= 1 )
            {
              v61 = (v58 + 1) + 1LL;
              v62 = v24;
              if ( v61 <= 0xF )
              {
                LODWORD(v63) = 0;
                v24 = v24;
                goto LABEL_63;
              }
              v64 = xmmword_B99860;
              v65 = xmmword_B9A1B0;
              v63 = v61 & 0x1FFFFFFF0LL;
              v66 = vdupq_n_s32(v25);
              v24 = (v61 & 0x1FFFFFFF0LL) + v24;
              v67 = (v101 + 2 * v62);
              v68 = v61 & 0x1FFFFFFF0LL;
              do
              {
                v69 = vmovn_hight_s32(vmovn_s32(vaddq_s32(v64, v66)), vaddq_s32(v65, v66));
                v64 = vaddq_s32(v64, v22);
                v65 = vaddq_s32(v65, v22);
                v68 -= 16;
                v67[-1] = v69;
                *v67 = vaddq_s16(v69, v21);
                v67 += 2;
              }
              while ( v68 );
              if ( v61 != v63 )
              {
LABEL_63:
                v70 = v58 - v63 + 2;
                v71 = v25 + v63;
                v72 = v24;
                do
                {
                  LODWORD(v24) = v72 + 1;
                  *(v17 + 2 * v72) = v71;
                  --v70;
                  ++v71;
                  ++v72;
                }
                while ( v70 );
              }
            }
            v55 = (v17 + 2LL * v24);
            *v55 = v60 - 1;
            v55[1] = v60;
            LODWORD(v24) = v24 + 2;
            __memcpy((v104 + 20LL * v25), (*(a1 + 440) + 20LL * v35), 20 * v59);
            v25 = v60;
            v21.n128_u64[0] = 0x8000800080008LL;
            v21.n128_u64[1] = 0x8000800080008LL;
            v22.n128_u64[0] = 0x1000000010LL;
            v22.n128_u64[1] = 0x1000000010LL;
          }
          ++v23;
          v35 += v59;
          if ( v34 == v23 )
          {
            v20 = v102;
            LODWORD(v23) = -1;
            v40 = v25;
            goto LABEL_73;
          }
          continue;
        }
      }
      if ( v34 <= v27 )
        goto LABEL_67;
      v23 = v27;
      v99 = v24;
      do
      {
        v38 = *(*(a1 + 424) + 16 * v23 + 8);
        v39 = v38 + 2;
        v40 = v38 + 2 + v25;
        if ( v40 >= 0x10000 )
        {
          v40 = v25;
          v20 = v33;
          goto LABEL_72;
        }
        if ( v39 >= 1 )
        {
          v41 = (v38 + 1) + 1LL;
          v42 = v24;
          if ( v41 <= 0xF )
          {
            LODWORD(v43) = 0;
            v24 = v24;
LABEL_48:
            v52 = v38 - v43 + 2;
            v53 = v25 + v43;
            v54 = v24;
            do
            {
              LODWORD(v24) = v54 + 1;
              *(v17 + 2 * v54) = v53;
              --v52;
              ++v53;
              ++v54;
            }
            while ( v52 );
            goto LABEL_40;
          }
          v44 = xmmword_B99860;
          v45 = xmmword_B9A1B0;
          v43 = v41 & 0x1FFFFFFF0LL;
          v46 = vdupq_n_s32(v25);
          v24 = (v41 & 0x1FFFFFFF0LL) + v24;
          v47 = (v101 + 2 * v42);
          v48 = v41 & 0x1FFFFFFF0LL;
          v49.n128_u64[0] = 0x8000800080008LL;
          v49.n128_u64[1] = 0x8000800080008LL;
          v50.n128_u64[0] = 0x1000000010LL;
          v50.n128_u64[1] = 0x1000000010LL;
          do
          {
            v51 = vmovn_hight_s32(vmovn_s32(vaddq_s32(v44, v46)), vaddq_s32(v45, v46));
            v44 = vaddq_s32(v44, v50);
            v45 = vaddq_s32(v45, v50);
            v48 -= 16;
            v47[-1] = v51;
            *v47 = vaddq_s16(v51, v49);
            v47 += 2;
          }
          while ( v48 );
          if ( v41 != v43 )
            goto LABEL_48;
        }
LABEL_40:
        v37 = (v17 + 2LL * v24);
        *v37 = v40 - 1;
        v37[1] = v40;
        LODWORD(v24) = v24 + 2;
        __memcpy((v104 + 20LL * v25), (*(a1 + 440) + 20LL * v33), 20 * v39);
        ++v23;
        v33 += v39;
        v25 = v40;
      }
      while ( v34 != v23 );
      v20 = v102;
      LODWORD(v23) = -1;
LABEL_72:
      v21.n128_u64[0] = 0x8000800080008LL;
      v21.n128_u64[1] = 0x8000800080008LL;
      v22.n128_u64[0] = 0x1000000010LL;
      v22.n128_u64[1] = 0x1000000010LL;
LABEL_73:
      if ( v24 <= v99 )
      {
        v28 = 0;
        v25 = v40;
      }
      else
      {
        v28 = v24 - 2 - v99;
        v25 = v40;
        LODWORD(v24) = v24 - 2;
      }
LABEL_25:
      v29 = v103 + 440 * v26++;
      *(v29 + 16) = v28;
      v27 = -1;
      if ( v23 != -1 )
        goto LABEL_76;
    }
    LODWORD(v26) = v97;
    LODWORD(v23) = v27;
LABEL_76:
    if ( v25 < 1 )
    {
      v73 = v20;
    }
    else
    {
      v73 = v20;
      if ( *(a1 + 492) == 2 )
      {
        __glVertexAttribPointer(0, 2, 5126, 0, 20, v104);
        __glVertexAttribPointer(1, 2, 5123, 1, 20, v96);
        __glVertexAttribPointer(2, 4, 5121, 1, 20, v95);
        __glVertexAttribPointer(3, 4, 5121, 1, 20, v94);
        v22.n128_u64[0] = 0x1000000010LL;
        v22.n128_u64[1] = 0x1000000010LL;
        v21.n128_u64[0] = 0x8000800080008LL;
        v21.n128_u64[1] = 0x8000800080008LL;
        v74 = v17;
        goto LABEL_82;
      }
      __glBufferData(34962, 20 * v25, v104, 35040);
      __glBufferData(34963, 2LL * v24, v17, 35040);
      v22.n128_u64[0] = 0x1000000010LL;
      v22.n128_u64[1] = 0x1000000010LL;
      v21.n128_u64[0] = 0x8000800080008LL;
      v21.n128_u64[1] = 0x8000800080008LL;
    }
    v74 = 0;
LABEL_82:
    if ( v98 < v26 )
    {
      v75 = v26 - v98;
      v76 = 440 * v98 + 48;
      do
      {
        v78 = *(a1 + 272);
        v79 = (v78 + v76);
        v80 = *(v78 + v76 - 32);
        if ( !v80 )
        {
          switch ( *(v79 - 28) )
          {
            case 1:
              if ( *(v78 + v76 - 27) )
              {
                if ( !*(a1 + 366) )
                {
                  __glEnable(3089);
                  *(a1 + 366) = 1;
                }
                __glScissor(*(v78 + v76 - 24), *(v78 + v76 - 20), *(v78 + v76 - 16), *(v78 + v76 - 12));
                goto LABEL_122;
              }
              if ( *(a1 + 366) )
              {
                __glDisable(3089);
                v22.n128_u64[0] = 0x1000000010LL;
                v22.n128_u64[1] = 0x1000000010LL;
                v21.n128_u64[0] = 0x8000800080008LL;
                v21.n128_u64[1] = 0x8000800080008LL;
                *(a1 + 366) = 0;
              }
              goto LABEL_87;
            case 2:
              Stage::pushRenderStencilState(a1, 2);
              goto LABEL_86;
            case 3:
              v77 = 3;
              goto LABEL_85;
            case 4:
              v89 = *(a1 + 1704);
              v90 = *(a1 + 1696);
              *(a1 + 1704) = v89 - 4;
              if ( v90 == v89 - 4 )
              {
                __glDisable(2960);
                v22.n128_u64[0] = 0x1000000010LL;
                v22.n128_u64[1] = 0x1000000010LL;
                v21.n128_u64[0] = 0x8000800080008LL;
                v21.n128_u64[1] = 0x8000800080008LL;
                *(a1 + 1688) = 0;
              }
              else
              {
                v77 = *(v89 - 8);
LABEL_85:
                Stage::setRenderStencilState(a1, v77);
LABEL_86:
                v22.n128_u64[0] = 0x1000000010LL;
                v22.n128_u64[1] = 0x1000000010LL;
                v21.n128_u64[0] = 0x8000800080008LL;
                v21.n128_u64[1] = 0x8000800080008LL;
              }
              break;
            case 5:
              v77 = 5;
              goto LABEL_85;
            default:
              goto LABEL_87;
          }
          goto LABEL_87;
        }
        v81 = *(v79 - 1);
        v82 = *v79;
        if ( *(a1 + 128) == v81 )
        {
          v83 = 0;
        }
        else
        {
          *(a1 + 128) = v81;
          if ( v81 )
            GLImage::bind(v81);
          v83 = 1;
        }
        *(a1 + 37) = v83;
        v84 = *(a1 + 8LL * (v82 & 0x7F) + 640);
        if ( !v84 )
          v84 = *(a1 + 144);
        if ( *(a1 + 208) == v84 )
        {
          v85 = 0;
        }
        else
        {
          *(a1 + 208) = v84;
          if ( v84 )
            Shader::bind(v84);
          v85 = 1;
        }
        *(a1 + 36) = v85;
        *(a1 + 38) = Stage::bindBlendMode(a1, v82 & 0x380) & 1;
        v86 = __glDrawElements(5, v80, 5123, v74);
        if ( !*(a1 + 492) )
        {
          Error = __glGetError(v86);
          if ( Error > 1281 )
          {
            if ( Error == 1285 )
            {
              v88 = "Stage rendering error GL_OUT_OF_MEMORY";
              goto LABEL_113;
            }
            if ( Error == 1282 )
            {
              Debugger::warning();
              *(a1 + 492) = 2;
              __glBindBuffer(34962, 0);
              __glBindBuffer(34963, 0);
              v21.n128_u64[0] = 0x8000800080008LL;
              v21.n128_u64[1] = 0x8000800080008LL;
              v22.n128_u64[0] = 0x1000000010LL;
              v22.n128_u64[1] = 0x1000000010LL;
              break;
            }
          }
          else
          {
            if ( !Error )
            {
              *(a1 + 492) = 1;
              goto LABEL_121;
            }
            if ( Error == 1281 )
            {
              v88 = "Stage rendering error GL_INVALID_VALUE";
LABEL_113:
              Debugger::error(v88);
              goto LABEL_121;
            }
          }
          String::format(v105, "Stage rendering error %d", v93);
          Debugger::error(v105);
          String::~String(v105);
        }
LABEL_121:
        v74 += 2 * v80;
LABEL_122:
        v21.n128_u64[0] = 0x8000800080008LL;
        v21.n128_u64[1] = 0x8000800080008LL;
        v22.n128_u64[0] = 0x1000000010LL;
        v22.n128_u64[1] = 0x1000000010LL;
LABEL_87:
        --v75;
        v76 += 440;
      }
      while ( v75 );
    }
    v19 = v26 - (v23 != -1);
    v20 = v73;
  }
  while ( v19 < v97 );
  *(a1 + 1680) = 0;
  *(a1 + 432) = 0;
  *v93 = 0;
  v93[1] = 0;
  v91 = *(a1 + 264);
  if ( v91 >= 1 )
  {
    v92 = 0;
    do
    {
      StageDrawBucket::reset(*(a1 + 272) + v92);
      --v91;
      v92 += 440;
    }
    while ( v91 );
  }
  *(a1 + 264) = 0;
  *(a1 + 1740) = 0u;
  *(a1 + 1756) = 0u;
  *(a1 + 1772) = 0u;
  *(a1 + 1788) = 0u;
  *(a1 + 1804) = 0u;
  *(a1 + 1820) = 0u;
  *(a1 + 1836) = 0u;
  *(a1 + 1852) = 0u;
  *(a1 + 1868) = 0u;
  *(a1 + 1884) = 0u;
  *(a1 + 1900) = 0u;
  *(a1 + 1916) = 0u;
  v4 = (a1 + 496);
  *(a1 + 1664) = 0;
  *(a1 + 1672) = -1;
LABEL_130:
  *v4 = 0;
}
// 56BDD4: variable 'v93' is possibly undefined
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 180050: using guessed type __int64 __fastcall __glGetError(_QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 181840: using guessed type __int64 __fastcall __glScissor(_QWORD, _QWORD, _QWORD, _QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// B99860: using guessed type __int128 xmmword_B99860;
// B9A1B0: using guessed type __int128 xmmword_B9A1B0;

//----- (0000000000584F28) ----------------------------------------------------
__int64 __fastcall Stage::touchPressed(__int64 a1, __int64 a2)
{
  __int128 v2; // q0
  float32x4_t v10; // q0
  __int128 v11; // q1
  __int128 v12; // q2
  int v13; // w8
  __int64 v14; // x22
  unsigned __int64 v15; // x8
  __int64 *v16; // x9
  _BYTE *v17; // x21
  signed __int64 v18; // x23
  __int64 v19; // x25
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x26
  char *v23; // x24
  __int64 *v24; // x27
  _QWORD *v25; // x27
  _DWORD *v26; // x0
  __int64 result; // x0
  _OWORD v28[3]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v29[32]; // [xsp+30h] [xbp-80h]
  __int64 v30; // [xsp+50h] [xbp-60h]

  v2 = *(a2 + 16);
  __asm { FMOV            V3.4S, #1.0 }
  v28[0] = *a2;
  v28[1] = v2;
  v10 = *(a2 + 32);
  v11 = *(a2 + 48);
  v12 = *(a2 + 64);
  v30 = *(a2 + 80);
  v28[2] = v10;
  *v29 = v11;
  *&v29[16] = v12;
  v10.n128_u32[0] = *(a1 + 60);
  LODWORD(v11) = *(a1 + 324);
  v10.n128_u32[1] = *(a1 + 68);
  v10.n128_u64[0] = vadd_f32(*(a1 + 108), v10.n128_u64[0]).n64_u64[0];
  v10.n128_u64[1] = v10.n128_u64[0];
  *&v29[20] = (*(&v12 + 1) - v10.n128_f32[0]) / *&v11;
  *&v29[24] = (*(&v12 + 2) - v10.n128_f32[1]) / *&v11;
  *&v29[4] = vmulq_f32(vsubq_f32(*&v29[4], v10), vdivq_f32(_Q3, vdupq_lane_s32(*&v11, 0)));
  v13 = *(a1 + 320);
  if ( v13 >= 1 && ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( v13 == ((*(a1 + 304) - *(a1 + 296)) >> 3) )
  {
    v14 = ___Znwm(0x60u);
    TouchContainer::TouchContainer(v14, a1);
    v16 = *(a1 + 304);
    v15 = *(a1 + 312);
    if ( v16 < v15 )
    {
      *v16 = v14;
      *(a1 + 304) = v16 + 1;
      goto LABEL_21;
    }
    v17 = *(a1 + 296);
    v18 = v16 - v17;
    v19 = (v16 - v17) >> 3;
    if ( (v19 + 1) >> 61 )
LABEL_14:
      __abort();
    v20 = v15 - v17;
    if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v22 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v21 = v20 >> 2;
      if ( v21 >= v19 + 1 )
        v22 = v21;
      else
        v22 = v19 + 1;
      if ( !v22 )
      {
        v23 = 0;
        goto LABEL_17;
      }
      if ( v22 >> 61 )
        goto LABEL_14;
    }
    v23 = ___Znwm(8 * v22);
LABEL_17:
    v24 = &v23[8 * v19];
    *v24 = v14;
    v25 = v24 + 1;
    if ( v18 >= 1 )
      __memcpy(v23, v17, v18);
    *(a1 + 296) = v23;
    *(a1 + 304) = v25;
    *(a1 + 312) = &v23[8 * v22];
    if ( v17 )
      ___ZdlPv(v17);
  }
LABEL_21:
  v26 = *(*(a1 + 296) + 8LL * *(a1 + 320));
  *v26 = *(a2 + 80);
  result = TouchContainer::touchPressed(v26, v28) & 1;
  ++*(a1 + 320);
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005DFE90) ----------------------------------------------------
void *Stage::getShaderName()
{
  return &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590;
}

//----- (00000000005E4588) ----------------------------------------------------
__int64 __fastcall Stage::getRectIndex(__int64 a1, __int64 a2)
{
  return -1431655765 * ((a2 - *(a1 + 472)) >> 3);
}

//----- (00000000005EA4EC) ----------------------------------------------------
__int64 __fastcall Stage::exitMaskContentBoundsCalculation(__int64 result)
{
  __int64 v1; // x8
  int v2; // w9
  bool v3; // vf
  int v4; // w9

  v1 = *(result + 408);
  v2 = *(v1 - 4);
  v3 = __OFSUB__(v2, 1);
  v4 = v2 - 1;
  if ( v4 < 0 == v3 )
    *(v1 - 4) = v4;
  return result;
}

//----- (00000000005FE78C) ----------------------------------------------------
__int64 __fastcall Stage::setOffsetTouch(__int64 result, float a2, float a3)
{
  *(result + 108) = a2;
  *(result + 112) = a3;
  return result;
}

//----- (000000000060665C) ----------------------------------------------------
void __fastcall Stage::increaseLocalToGlobalCapacity(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  __int128 *v7; // x8
  unsigned __int64 v8; // x21
  __int64 v9; // x9
  __int64 v10; // x11
  __int64 v11; // x10
  _QWORD *v12; // x9
  __int64 *v13; // x11
  __int64 v14; // t1
  _OWORD *v15; // x10
  __int128 *v16; // x11
  __int64 v17; // x12
  __int128 v18; // q0
  __int128 v19; // q1

  v2 = *(a1 + 280);
  if ( v2 < a2 )
  {
    if ( a2 >> 61 )
      v5 = -1;
    else
      v5 = 8LL * a2;
    v6 = ___Znam(v5);
    v7 = *(a1 + 288);
    v8 = v6;
    if ( !v7 )
      goto LABEL_14;
    if ( v2 >= 1 )
    {
      if ( v2 >= 4 && (v6 >= v7 + 8 * v2 || v6 + 8 * v2 <= v7) )
      {
        v9 = v2 & 0x7FFFFFFC;
        v15 = (v6 + 16);
        v16 = v7 + 1;
        v17 = v2 & 0xFFFFFFFC;
        do
        {
          v18 = *(v16 - 1);
          v19 = *v16;
          v17 -= 4;
          v16 += 2;
          *(v15 - 1) = v18;
          *v15 = v19;
          v15 += 2;
        }
        while ( v17 );
        if ( v9 == v2 )
          goto LABEL_13;
      }
      else
      {
        v9 = 0;
      }
      v10 = 8 * v9;
      v11 = v2 - v9;
      v12 = (v6 + 8 * v9);
      v13 = (v7 + v10);
      do
      {
        v14 = *v13++;
        --v11;
        *v12++ = v14;
      }
      while ( v11 );
    }
LABEL_13:
    ___ZdaPv(v7);
LABEL_14:
    *(a1 + 288) = v8;
    *(a1 + 280) = a2;
  }
}
// 606710: mask 0xFFFFFFFC is shortened because x22.8 <= 0x7FFFFFFF
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000606860) ----------------------------------------------------
__int64 __fastcall Stage::getBucketIndex(__int64 a1, __int64 a2)
{
  return 1483715975 * ((a2 - *(a1 + 272)) >> 3);
}

//----- (000000000060C588) ----------------------------------------------------
bool __fastcall Stage::clipRect(__int64 a1, char a2, float a3, float a4, float a5, long double a6)
{
  float v6; // s4
  float v7; // s6
  float v9; // s7
  float v10; // s1
  float v11; // s6

  v6 = *(a1 + 324);
  v7 = *(a1 + 68);
  v9 = *(a1 + 80);
  v10 = v7 + (v6 * a4);
  *&a6 = v7 + (v6 * *&a6);
  v11 = *(a1 + 88);
  *&a6 = fmaxf(fminf(*&a6, v11), v9);
  Stage::setClip(
    a1,
    a2 & 1,
    fminf(fmaxf(*(a1 + 60) + (v6 * a3), *(a1 + 76)), *(a1 + 84)),
    fminf(fmaxf(v10, v9), v11),
    fmaxf(fminf(*(a1 + 60) + (v6 * a5), *(a1 + 84)), *(a1 + 76)),
    a6);
  return *(a1 + 84) > *(a1 + 76) && *(a1 + 88) > *(a1 + 80);
}

//----- (0000000000614AA0) ----------------------------------------------------
__int64 __fastcall Stage::touchReleased(__int64 a1, __int64 a2)
{
  __int128 v2; // q0
  float32x4_t v8; // q0
  __int128 v9; // q1
  __int128 v10; // q2
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v14; // x20
  unsigned int *v15; // x0
  char v16; // w0
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x10
  _QWORD *v20; // x8
  __int64 v21; // x11
  _OWORD v23[3]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v24[32]; // [xsp+30h] [xbp-40h]
  __int64 v25; // [xsp+50h] [xbp-20h]

  v2 = *(a2 + 16);
  __asm { FMOV            V3.4S, #1.0 }
  v23[0] = *a2;
  v23[1] = v2;
  v8 = *(a2 + 32);
  v9 = *(a2 + 48);
  v10 = *(a2 + 64);
  v25 = *(a2 + 80);
  v23[2] = v8;
  *v24 = v9;
  *&v24[16] = v10;
  v8.n128_u32[0] = *(a1 + 60);
  LODWORD(v9) = *(a1 + 324);
  v8.n128_u32[1] = *(a1 + 68);
  v8.n128_u64[0] = vadd_f32(*(a1 + 108), v8.n128_u64[0]).n64_u64[0];
  v8.n128_u64[1] = v8.n128_u64[0];
  *&v24[20] = (*(&v10 + 1) - v8.n128_f32[0]) / *&v9;
  *&v24[24] = (*(&v10 + 2) - v8.n128_f32[1]) / *&v9;
  *&v24[4] = vmulq_f32(vsubq_f32(*&v24[4], v8), vdivq_f32(_Q3, vdupq_lane_s32(*&v9, 0)));
  v11 = *(a1 + 320);
  if ( v11 < 1 )
  {
LABEL_5:
    v16 = 0;
  }
  else
  {
    v12 = *(a1 + 296);
    v14 = 0;
    while ( 1 )
    {
      v15 = *(v12 + 8 * v14);
      if ( *v15 == *(a2 + 80) )
        break;
      if ( ++v14 >= v11 )
        goto LABEL_5;
    }
    v16 = TouchContainer::touchReleased(v15, v23);
    v17 = *(a1 + 296);
    v18 = *(v17 + 8 * v14);
    v19 = (*(a1 + 304) - v17) >> 3;
    --*(a1 + 320);
    if ( v19 - 1 > v14 )
    {
      do
      {
        v20 = (v17 + 8 * v14++);
        *v20 = v20[1];
        v17 = *(a1 + 296);
        v21 = *(a1 + 304) - v17;
      }
      while ( v14 < ((v21 << 29) - 0x100000000LL) >> 32 );
      v19 = v21 >> 3;
    }
    *(v17 + 8 * v19 - 8) = v18;
  }
  return v16 & 1;
}

//----- (000000000064CAA4) ----------------------------------------------------
__int64 __fastcall Stage::getShader(__int64 a1, char a2)
{
  __int64 result; // x0

  result = *(a1 + 8LL * (a2 & 0x7F) + 640);
  if ( !result )
    return *(a1 + 144);
  return result;
}

//----- (0000000000668D40) ----------------------------------------------------
__int64 __fastcall Stage::addHighlightRectangle(
        __int64 a1,
        float *a2,
        unsigned __int8 *a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        float a8)
{
  long double v8; // q10
  long double v9; // q12
  long double v10; // q13
  float v11; // s12
  float v12; // s7
  float v13; // s11
  float v14; // s13
  float v15; // s14
  long double v16; // q15
  long double v17; // q8
  float v18; // s9
  float v19; // s10
  float v20; // s6
  float v21; // s7
  float v22; // s16
  float v23; // s21
  float v24; // s20
  float v25; // s19
  float v26; // s18
  float v27; // s5
  float v28; // s6
  __int64 result; // x0
  unsigned int v32; // w22
  unsigned int v33; // w23
  float v34; // s2
  float v35; // s3
  unsigned int v36; // w21
  unsigned int v37; // w20
  unsigned int v38; // w24
  unsigned __int8 v39; // w26
  unsigned __int8 v40; // w25
  float v41; // s5
  float v42; // s4
  float v43; // s6
  float v44; // s0
  float v45; // s9
  float v46; // s15
  float v47; // s11
  float v48; // s14
  float v49; // s8
  __int64 v50; // x0
  int v51; // w27
  unsigned int v52; // w28
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x9
  __int64 v57; // x8
  __int64 v58; // x9
  float *v59; // x8
  __int64 v60; // x9
  __int64 v61; // x8
  __int64 v62; // x9
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  long double v68; // q9
  __int64 v69; // x9
  float *v70; // x8
  __int64 v71; // x9
  __int64 v72; // x8
  __int64 v73; // x9
  __int64 v74; // x8
  __int64 v75; // x9
  _DWORD *v76; // x8
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x9
  __int64 v82; // x8
  __int64 v83; // x9
  __int64 v84; // x8
  __int64 v85; // x9
  _DWORD *v86; // x8
  __int64 v87; // x9
  _DWORD *v88; // x8
  __int64 v89; // x0
  __int64 v90; // x0
  unsigned __int8 v91; // w24
  unsigned int v92; // w26
  __int64 v93; // x0
  unsigned int v94; // w23
  __int64 v95; // x0
  __int64 v96; // x9
  float *v97; // x8
  __int64 v98; // x9
  __int64 v99; // x8
  __int64 v100; // x9
  _DWORD *v101; // x8
  __int64 v102; // x9
  _DWORD *v103; // x8
  __int64 v104; // x9
  _DWORD *v105; // x8
  __int64 v106; // x9
  __int64 v107; // x8
  __int64 v108; // x9
  _DWORD *v109; // x8
  __int64 v110; // x9
  _DWORD *v111; // x8
  int v112; // [xsp+0h] [xbp-F0h]
  int v113; // [xsp+0h] [xbp-F0h]
  int v114; // [xsp+0h] [xbp-F0h]
  int v115; // [xsp+0h] [xbp-F0h]
  int v116; // [xsp+8h] [xbp-E8h]
  int v117; // [xsp+8h] [xbp-E8h]
  int v118; // [xsp+8h] [xbp-E8h]
  int v119; // [xsp+8h] [xbp-E8h]
  int v120; // [xsp+10h] [xbp-E0h]
  int v121; // [xsp+10h] [xbp-E0h]
  int v122; // [xsp+10h] [xbp-E0h]
  int v123; // [xsp+10h] [xbp-E0h]
  float v124; // [xsp+24h] [xbp-CCh]
  unsigned int v125; // [xsp+28h] [xbp-C8h]
  float v126; // [xsp+2Ch] [xbp-C4h]
  float v127; // [xsp+30h] [xbp-C0h]
  float v128; // [xsp+34h] [xbp-BCh]
  float v130; // [xsp+38h] [xbp-B8h]
  float v131; // [xsp+3Ch] [xbp-B4h]
  float v132; // [xsp+40h] [xbp-B0h]
  float v133; // [xsp+44h] [xbp-ACh]
  float v134; // [xsp+44h] [xbp-ACh]
  float v135; // [xsp+48h] [xbp-A8h]
  float v136; // [xsp+4Ch] [xbp-A4h]
  float v137; // [xsp+50h] [xbp-A0h]
  float v138; // [xsp+54h] [xbp-9Ch]
  float v139; // [xsp+58h] [xbp-98h]
  char v140[4]; // [xsp+5Ch] [xbp-94h] BYREF

  v11 = a2[1];
  v13 = a2[2];
  v12 = a2[3];
  v15 = a2[4];
  v14 = a2[5];
  v16 = a5;
  v17 = a4;
  v18 = *&a6 + *&a4;
  v19 = *&a7 + *&a5;
  *&a4 = *a2 * *&a4;
  *&a5 = v15 + (v13 * *&a5);
  *&a7 = v14 + (v12 * *&v16);
  v133 = *a2;
  v20 = v15 + (v13 * v19);
  v128 = v12;
  v21 = v14 + (v12 * v19);
  v22 = *&a7 + (v11 * *&v17);
  v23 = *&a5 + (*a2 * v18);
  v24 = *&a7 + (v11 * v18);
  v25 = v20 + (*a2 * v18);
  v26 = v21 + (v11 * v18);
  v27 = v20 + *&a4;
  v28 = v21 + (v11 * *&v17);
  v137 = v27;
  v138 = *&a5 + *&a4;
  *&a4 = fminf(fminf(v27, v25), fminf(v23, *&a5 + *&a4));
  *&a5 = fminf(fminf(v28, v26), fminf(v24, v22));
  *&a6 = fmaxf(fmaxf(v138, v23), fmaxf(v25, v27));
  *&a7 = fmaxf(fmaxf(v22, v24), fmaxf(v26, v28));
  v131 = v23;
  v132 = v24;
  v135 = v25;
  v136 = v26;
  v139 = v22;
  v127 = v28;
  result = Stage::shapeStart(a1, a1 + 224, 0x101u, v140, a4, a5, a6, a7);
  if ( (result & 1) != 0 )
  {
    v32 = a3[3];
    v33 = *a3;
    v34 = v18 - a8;
    v35 = v19 - a8;
    v36 = a3[1];
    v37 = a3[2];
    v38 = a3[4];
    v39 = a3[5];
    v40 = a3[6];
    v41 = v133 * (a8 + *&v17);
    v42 = v15 + (v13 * (a8 + *&v16));
    v43 = v11 * (a8 + *&v17);
    v44 = v14 + (v128 * (a8 + *&v16));
    v45 = v133 * (v18 - a8);
    v130 = v15 + (v13 * (v19 - a8));
    v46 = v11 * v34;
    v126 = v44 + v43;
    v47 = v41;
    *&v8 = v42 + v41;
    v48 = v43;
    v134 = v42 + v45;
    *&v9 = v44 + (v11 * v34);
    v49 = v14 + (v128 * v35);
    Stage::addQuad(a1);
    v50 = *(a1 + 1936);
    v51 = v33 & 0xFFFFFF | (v32 << 24);
    v52 = v38 & 0xFFFF00FF | (v39 << 8);
    if ( v50 )
    {
      (*(*v50 + 16LL))(v50, 0, 6553, v32, v33, v36, v37, v38, v138, v139, v39, v40, 0);
      v53 = *(a1 + 1936);
      if ( v53 )
      {
        LOBYTE(v120) = 0;
        LOBYTE(v116) = v40;
        LOBYTE(v112) = v39;
        (*(*v53 + 16LL))(v53, 0, 6553, v32, v33, v36, v37, v38, v131, v132, v112, v116, v120);
        v54 = *(a1 + 1936);
        if ( v54 )
        {
          LOBYTE(v120) = 0;
          LOBYTE(v116) = v40;
          LOBYTE(v112) = v39;
          (*(*v54 + 16LL))(v54, 58981, 0x7FFF, v32, v33, v36, v37, v38, v8, v126, v112, v116, v120);
          v55 = *(a1 + 1936);
          if ( v55 )
          {
            LOBYTE(v120) = 0;
            LOBYTE(v116) = v40;
            LOBYTE(v112) = v39;
            (*(*v55 + 16LL))(v55, 58981, 0x7FFF, v32, v33, v36, v37, v38, v134, v9, v112, v116, v120);
            goto LABEL_11;
          }
LABEL_10:
          v62 = *(a1 + 452);
          v63 = *(a1 + 440) + 20 * v62;
          *(a1 + 452) = v62 + 1;
          *v63 = v134;
          *(v63 + 4) = LODWORD(v9);
          *(v63 + 8) = 2147477093;
          *(v63 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
          *(v63 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
LABEL_11:
          *&v16 = v49 + v46;
          *&v10 = v130 + v45;
          Stage::addQuad(a1);
          v64 = *(a1 + 1936);
          v124 = *&v9;
          if ( v64 )
          {
            LOBYTE(v120) = 0;
            LOBYTE(v116) = v40;
            LOBYTE(v112) = v39;
            (*(*v64 + 16LL))(v64, 0, 6553, v32, v33, v36, v37, v38, v131, v132, v112, v116, v120);
            v65 = *(a1 + 1936);
            if ( v65 )
            {
              LOBYTE(v120) = 0;
              LOBYTE(v116) = v40;
              LOBYTE(v112) = v39;
              (*(*v65 + 16LL))(v65, 0, 6553, v32, v33, v36, v37, v38, v135, v136, v112, v116, v120);
              v66 = *(a1 + 1936);
              if ( v66 )
              {
                LOBYTE(v120) = 0;
                LOBYTE(v116) = v40;
                LOBYTE(v112) = v39;
                (*(*v66 + 16LL))(v66, 58981, 0x7FFF, v32, v33, v36, v37, v38, v134, v9, v112, v116, v120);
                v67 = *(a1 + 1936);
                if ( v67 )
                {
                  LOBYTE(v120) = 0;
                  LOBYTE(v116) = v40;
                  LOBYTE(v112) = v39;
                  v68 = v10;
                  (*(*v67 + 16LL))(v67, 58981, 0x7FFF, v32, v33, v36, v37, v38, v10, v16, v112, v116, v120);
                  goto LABEL_20;
                }
LABEL_19:
                v75 = *(a1 + 452);
                v68 = v10;
                v76 = (*(a1 + 440) + 20 * v75);
                *(a1 + 452) = v75 + 1;
                *v76 = LODWORD(v10);
                v76[1] = LODWORD(v16);
                v76[2] = 2147477093;
                v76[3] = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                v76[4] = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
LABEL_20:
                *&v9 = v49 + v48;
                *&v10 = v130 + v47;
                Stage::addQuad(a1);
                v77 = *(a1 + 1936);
                if ( v77 )
                {
                  LOBYTE(v120) = 0;
                  LOBYTE(v116) = v40;
                  LOBYTE(v112) = v39;
                  (*(*v77 + 16LL))(v77, 0, 6553, v32, v33, v36, v37, v38, v135, v136, v112, v116, v120);
                  v78 = *(a1 + 1936);
                  if ( v78 )
                  {
                    *&v17 = v127;
                    LOBYTE(v120) = 0;
                    LOBYTE(v116) = v40;
                    LOBYTE(v112) = v39;
                    (*(*v78 + 16LL))(v78, 0, 6553, v32, v33, v36, v37, v38, v137, v17, v112, v116, v120);
                    v79 = *(a1 + 1936);
                    if ( v79 )
                    {
                      LOBYTE(v120) = 0;
                      LOBYTE(v116) = v40;
                      LOBYTE(v112) = v39;
                      (*(*v79 + 16LL))(v79, 58981, 0x7FFF, v32, v33, v36, v37, v38, v68, v16, v112, v116, v120);
                      v80 = *(a1 + 1936);
                      if ( v80 )
                      {
                        LOBYTE(v120) = 0;
                        LOBYTE(v116) = v40;
                        LOBYTE(v112) = v39;
                        (*(*v80 + 16LL))(v80, 58981, 0x7FFF, v32, v33, v36, v37, v38, v10, v9, v112, v116, v120);
                        goto LABEL_29;
                      }
LABEL_28:
                      v87 = *(a1 + 452);
                      v88 = (*(a1 + 440) + 20 * v87);
                      *(a1 + 452) = v87 + 1;
                      *v88 = LODWORD(v10);
                      v88[1] = LODWORD(v9);
                      v88[2] = 2147477093;
                      v88[3] = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                      v88[4] = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
LABEL_29:
                      Stage::addQuad(a1);
                      v89 = *(a1 + 1936);
                      v125 = v38;
                      if ( v89 )
                      {
                        LOBYTE(v120) = 0;
                        LOBYTE(v116) = v40;
                        LOBYTE(v112) = v39;
                        (*(*v89 + 16LL))(v89, 0, 6553, v32, v33, v36, v37, v38, v137, v17, v112, v116, v120);
                        v90 = *(a1 + 1936);
                        if ( v90 )
                        {
                          LOBYTE(v120) = 0;
                          LOBYTE(v116) = v40;
                          v91 = v39;
                          LOBYTE(v112) = v39;
                          v92 = v33;
                          (*(*v90 + 16LL))(v90, 0, 6553, v32, v33, v36, v37, v125, v138, v139, v112, v116, v120);
                          v93 = *(a1 + 1936);
                          *&v17 = v126;
                          if ( v93 )
                          {
                            LOBYTE(v120) = 0;
                            LOBYTE(v116) = v40;
                            LOBYTE(v112) = v91;
                            v94 = v32;
                            (*(*v93 + 16LL))(v93, 58981, 0x7FFF, v32, v92, v36, v37, v125, v10, v9, v112, v116, v120);
                            v95 = *(a1 + 1936);
                            if ( v95 )
                            {
                              LOBYTE(v120) = 0;
                              LOBYTE(v116) = v40;
                              LOBYTE(v112) = v91;
                              (*(*v95 + 16LL))(v95, 58981, 0x7FFF, v32, v92, v36, v37, v125, v8, v17, v112, v116, v120);
                              goto LABEL_38;
                            }
LABEL_37:
                            v102 = *(a1 + 452);
                            v103 = (*(a1 + 440) + 20 * v102);
                            *(a1 + 452) = v102 + 1;
                            *v103 = LODWORD(v8);
                            v103[1] = LODWORD(v17);
                            v103[2] = 2147477093;
                            v103[3] = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                            v103[4] = v52 & 0xFF00FFFF | (v40 << 16);
LABEL_38:
                            Stage::addQuad(a1);
                            result = *(a1 + 1936);
                            if ( result )
                            {
                              LOBYTE(v120) = 0;
                              LOBYTE(v116) = v40;
                              LOBYTE(v112) = v91;
                              (*(*result + 16LL))(
                                result,
                                58981,
                                0x7FFF,
                                v94,
                                v92,
                                v36,
                                v37,
                                v125,
                                v8,
                                v17,
                                v112,
                                v116,
                                v120);
                              result = *(a1 + 1936);
                              if ( result )
                              {
                                LOBYTE(v121) = 0;
                                LOBYTE(v117) = v40;
                                LOBYTE(v113) = v91;
                                (*(*result + 16LL))(
                                  result,
                                  58981,
                                  0x7FFF,
                                  v94,
                                  v92,
                                  v36,
                                  v37,
                                  v125,
                                  v134,
                                  v124,
                                  v113,
                                  v117,
                                  v121);
                                result = *(a1 + 1936);
                                if ( result )
                                {
                                  LOBYTE(v122) = 0;
                                  LOBYTE(v118) = v40;
                                  LOBYTE(v114) = v91;
                                  (*(*result + 16LL))(
                                    result,
                                    58981,
                                    0x7FFF,
                                    v94,
                                    v92,
                                    v36,
                                    v37,
                                    v125,
                                    v10,
                                    v9,
                                    v114,
                                    v118,
                                    v122);
                                  result = *(a1 + 1936);
                                  if ( result )
                                  {
                                    LOBYTE(v123) = 0;
                                    LOBYTE(v119) = v40;
                                    LOBYTE(v115) = v91;
                                    return (*(*result + 16LL))(
                                             result,
                                             58981,
                                             0x7FFF,
                                             v94,
                                             v92,
                                             v36,
                                             v37,
                                             v125,
                                             v68,
                                             v16,
                                             v115,
                                             v119,
                                             v123);
                                  }
                                  goto LABEL_46;
                                }
LABEL_45:
                                v108 = *(a1 + 452);
                                v109 = (*(a1 + 440) + 20 * v108);
                                *(a1 + 452) = v108 + 1;
                                *v109 = LODWORD(v10);
                                v109[1] = LODWORD(v9);
                                v109[2] = 2147477093;
                                v109[3] = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                                v109[4] = v52 & 0xFF00FFFF | (v40 << 16);
LABEL_46:
                                v110 = *(a1 + 452);
                                v111 = (*(a1 + 440) + 20 * v110);
                                *(a1 + 452) = v110 + 1;
                                *v111 = LODWORD(v68);
                                v111[1] = LODWORD(v16);
                                v111[2] = 2147477093;
                                v111[3] = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                                v111[4] = v52 & 0xFF00FFFF | (v40 << 16);
                                return result;
                              }
                            }
                            else
                            {
                              v104 = *(a1 + 452);
                              v105 = (*(a1 + 440) + 20 * v104);
                              *(a1 + 452) = v104 + 1;
                              *v105 = LODWORD(v8);
                              v105[1] = LODWORD(v17);
                              v105[2] = 2147477093;
                              v105[3] = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                              v105[4] = v52 & 0xFF00FFFF | (v40 << 16);
                            }
                            v106 = *(a1 + 452);
                            v107 = *(a1 + 440) + 20 * v106;
                            *(a1 + 452) = v106 + 1;
                            *v107 = v134;
                            *(v107 + 4) = v124;
                            *(v107 + 8) = 2147477093;
                            *(v107 + 12) = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                            *(v107 + 16) = v52 & 0xFF00FFFF | (v40 << 16);
                            goto LABEL_45;
                          }
LABEL_36:
                          v100 = *(a1 + 452);
                          v94 = v32;
                          v101 = (*(a1 + 440) + 20 * v100);
                          *(a1 + 452) = v100 + 1;
                          *v101 = LODWORD(v10);
                          v101[1] = LODWORD(v9);
                          v101[2] = 2147477093;
                          v101[3] = v51 & 0xFF0000FF | (v36 << 8) | (v37 << 16);
                          v101[4] = v52 & 0xFF00FFFF | (v40 << 16);
                          goto LABEL_37;
                        }
                      }
                      else
                      {
                        v96 = *(a1 + 452);
                        v97 = (*(a1 + 440) + 20 * v96);
                        *(a1 + 452) = v96 + 1;
                        *v97 = v137;
                        v97[1] = *&v17;
                        v97[2] = 1.582e-23;
                        *(v97 + 3) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                        *(v97 + 4) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
                      }
                      v98 = *(a1 + 452);
                      v99 = *(a1 + 440) + 20 * v98;
                      *(a1 + 452) = v98 + 1;
                      *v99 = v138;
                      *(v99 + 8) = 429457408;
                      *(v99 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                      *&v17 = v126;
                      v91 = v39;
                      v92 = v33;
                      *(v99 + 4) = v139;
                      *(v99 + 16) = v52 & 0xFF00FFFF | (v40 << 16);
                      goto LABEL_36;
                    }
LABEL_27:
                    v85 = *(a1 + 452);
                    v86 = (*(a1 + 440) + 20 * v85);
                    *(a1 + 452) = v85 + 1;
                    *v86 = LODWORD(v68);
                    v86[1] = LODWORD(v16);
                    v86[2] = 2147477093;
                    v86[3] = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                    v86[4] = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
                    goto LABEL_28;
                  }
                }
                else
                {
                  v81 = *(a1 + 452);
                  v82 = *(a1 + 440) + 20 * v81;
                  *(a1 + 452) = v81 + 1;
                  *v82 = v135;
                  *(v82 + 4) = v136;
                  *(v82 + 8) = 429457408;
                  *(v82 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                  *(v82 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
                }
                v83 = *(a1 + 452);
                *&v17 = v127;
                v84 = *(a1 + 440) + 20 * v83;
                *(a1 + 452) = v83 + 1;
                *v84 = v137;
                *(v84 + 4) = v127;
                *(v84 + 8) = 429457408;
                *(v84 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
                *(v84 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
                goto LABEL_27;
              }
LABEL_18:
              v73 = *(a1 + 452);
              v74 = *(a1 + 440) + 20 * v73;
              *(a1 + 452) = v73 + 1;
              *v74 = v134;
              *(v74 + 4) = LODWORD(v9);
              *(v74 + 8) = 2147477093;
              *(v74 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
              *(v74 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
              goto LABEL_19;
            }
          }
          else
          {
            v69 = *(a1 + 452);
            v70 = (*(a1 + 440) + 20 * v69);
            *(a1 + 452) = v69 + 1;
            *v70 = v131;
            v70[1] = v132;
            v70[2] = 1.582e-23;
            *(v70 + 3) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
            *(v70 + 4) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
          }
          v71 = *(a1 + 452);
          v72 = *(a1 + 440) + 20 * v71;
          *(a1 + 452) = v71 + 1;
          *v72 = v135;
          *(v72 + 4) = v136;
          *(v72 + 8) = 429457408;
          *(v72 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
          *(v72 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
          goto LABEL_18;
        }
LABEL_9:
        v60 = *(a1 + 452);
        v61 = *(a1 + 440) + 20 * v60;
        *(a1 + 452) = v60 + 1;
        *v61 = LODWORD(v8);
        *(v61 + 4) = v126;
        *(v61 + 8) = 2147477093;
        *(v61 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
        *(v61 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
        goto LABEL_10;
      }
    }
    else
    {
      v56 = *(a1 + 452);
      v57 = *(a1 + 440) + 20 * v56;
      *(a1 + 452) = v56 + 1;
      *v57 = v138;
      *(v57 + 4) = v139;
      *(v57 + 8) = 429457408;
      *(v57 + 12) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
      *(v57 + 16) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
    }
    v58 = *(a1 + 452);
    v59 = (*(a1 + 440) + 20 * v58);
    *(a1 + 452) = v58 + 1;
    *v59 = v131;
    v59[1] = v132;
    v59[2] = 1.582e-23;
    *(v59 + 3) = v33 | (v32 << 24) | (v36 << 8) | (v37 << 16);
    *(v59 + 4) = v38 & 0xFF0000FF | (v39 << 8) | (v40 << 16);
    goto LABEL_9;
  }
  return result;
}
// 668F44: variable 'v112' is possibly undefined
// 668F44: variable 'v116' is possibly undefined
// 668F44: variable 'v120' is possibly undefined
// 668F88: variable 'v8' is possibly undefined
// 668FD4: variable 'v9' is possibly undefined
// 669210: variable 'v10' is possibly undefined
// 669844: variable 'v113' is possibly undefined
// 669844: variable 'v117' is possibly undefined
// 669844: variable 'v121' is possibly undefined
// 669890: variable 'v114' is possibly undefined
// 669890: variable 'v118' is possibly undefined
// 669890: variable 'v122' is possibly undefined
// 6698DC: variable 'v115' is possibly undefined
// 6698DC: variable 'v119' is possibly undefined
// 6698DC: variable 'v123' is possibly undefined

//----- (00000000006759AC) ----------------------------------------------------
float __fastcall Stage::setClip(__int64 a1, char a2, float a3, float a4, float a5, long double a6)
{
  float v6; // s18
  float v7; // s19
  float v8; // s16
  float v9; // s17
  float v10; // s5
  float v11; // s7
  float v12; // s4
  float v13; // s6
  float v14; // s23
  float result; // s0
  float v16; // s1
  float v17; // s22
  int v18; // w22
  char v19; // w20
  int v21; // w23
  float32x4_t v22; // q2
  int v23; // w8
  int8x16_t v29; // q3
  int v30; // w8
  __int64 v31; // x9
  int v32; // w3
  int v33; // w4
  __int64 v34; // x21
  float v35; // s0
  int v36; // w8
  float v37; // [xsp+0h] [xbp-50h]
  float v38; // [xsp+10h] [xbp-40h]

  v7 = *(a1 + 44);
  v6 = *(a1 + 48);
  v9 = *(a1 + 52);
  v8 = *(a1 + 56);
  v11 = *(a1 + 84);
  v10 = *(a1 + 88);
  v13 = *(a1 + 76);
  v12 = *(a1 + 80);
  v14 = fmaxf(v7, a3);
  result = fmaxf(v6, a4);
  v16 = fmaxf(fminf(v9, a5), v14);
  v17 = fmaxf(fminf(v8, *&a6), result);
  v18 = (v16 - v14);
  v19 = a2;
  v21 = (v17 - result);
  *(a1 + 373) = a2 & 1;
  *(a1 + 76) = v14;
  *(a1 + 80) = result;
  *(a1 + 92) = v14;
  *(a1 + 96) = result;
  *(a1 + 84) = v16;
  *(a1 + 88) = v17;
  *(a1 + 100) = v16;
  *(a1 + 104) = v17;
  if ( v18 && v21 )
  {
    v22.n128_u64[0] = __PAIR64__(LODWORD(result), LODWORD(v14));
    v22.n128_u64[1] = __PAIR64__(LODWORD(v16), LODWORD(v17));
    v23 = 0;
  }
  else
  {
    v22 = vdupq_n_s32(0x46EA6000u);
    v23 = 1;
    *(a1 + 92) = v22;
  }
  LODWORD(a6) = *(a1 + 60);
  DWORD1(a6) = *(a1 + 68);
  __asm { FMOV            V20.4S, #1.0 }
  v29 = vzip1q_s32(*&a6, *&a6);
  *(a1 + 328) = vmulq_f32(vsubq_f32(v22, vextq_s8(v29, v29, 4u)), vdivq_f32(_Q20, vld1q_dup_f32((a1 + 324))));
  if ( !*(a1 + 364) )
  {
    if ( v14 > v7 || result > v6 || v16 < v9 )
    {
      if ( (v23 & 1) != 0 )
        return result;
    }
    else
    {
      v19 = (v17 < v8) & a2;
      if ( v17 < v8 && ((v23 ^ 1) & 1) == 0 )
        return result;
    }
    if ( *(a1 + 365) != (v19 & 1) || (v19 & 1) != 0 && (v11 != v16 || v13 != v14 || v10 != v17 || v12 != result) )
    {
      v37 = v14;
      v38 = v17;
      v30 = *(a1 + 264);
      if ( v30 == *(a1 + 268) )
      {
        Stage::increaseBucketCapacity(a1, 5 * v30 / 4);
        v30 = *(a1 + 264);
      }
      v31 = *(a1 + 272);
      v32 = *(a1 + 432);
      v33 = *(a1 + 452);
      *(a1 + 264) = v30 + 1;
      v34 = v31 + 440LL * v30;
      StageDrawBucket::initForUse(v34, 0, 0, v32, v33);
      *(v34 + 20) = 1;
      *(v34 + 21) = v19 & 1;
      v35 = *(a1 + 56);
      *(v34 + 32) = v18;
      *(v34 + 36) = v21;
      result = v35 - v38;
      *(v34 + 24) = v37;
      *(v34 + 28) = result;
      v36 = *(a1 + 264);
      *(a1 + 1672) = 0;
      *(a1 + 1664) = 0;
      *(a1 + 456) = 0;
      *(a1 + 1680) = v36;
      *(a1 + 365) = v19 & 1;
    }
  }
  return result;
}

//----- (0000000000698FA4) ----------------------------------------------------
__int64 __fastcall Stage::init(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        double a6,
        double a7,
        double a8,
        long double a9)
{
  long double v9; // q8
  float v15; // s6
  float v16; // s4
  float v17; // s5
  float v18; // s0
  float v19; // s1
  float v20; // s2
  unsigned int v21; // w9
  unsigned int v22; // w8
  int v23; // w9
  __int64 v24; // x10
  unsigned int v25; // w0
  long double v26; // q0
  __int64 v27; // x1
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  long double v32; // q0
  long double v33; // q1
  long double v34; // q2
  unsigned int *v35; // x20
  long double v36; // q0
  long double v37; // q1
  long double v38; // q2
  unsigned int *v39; // x20
  long double v40; // q0
  long double v41; // q1
  long double v42; // q2
  unsigned int *v43; // x20
  long double v44; // q0
  long double v45; // q1
  long double v46; // q2
  unsigned int *v47; // x20
  long double v48; // q0
  long double v49; // q1
  long double v50; // q2
  unsigned int *v51; // x20
  long double v52; // q0
  long double v53; // q1
  long double v54; // q2
  unsigned int *v55; // x20
  long double v56; // q0
  long double v57; // q1
  long double v58; // q2
  unsigned int *v59; // x20
  long double v60; // q0
  long double v61; // q1
  long double v62; // q2
  unsigned int *v63; // x21
  long double v64; // q0
  long double v65; // q1
  __int64 v66; // x24
  unsigned int *v67; // x22
  _DWORD v69[5]; // [xsp+0h] [xbp-80h] BYREF
  int v70; // [xsp+14h] [xbp-6Ch]

  if ( *(a1 + 264) )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  if ( *(a1 + 1696) != *(a1 + 1704) )
    Debugger::error(&str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12590);
  v15 = *(a1 + 324);
  v17 = *(a1 + 52);
  v16 = *(a1 + 56);
  *(a1 + 372) = 1;
  v18 = a2;
  v19 = a3;
  v20 = (a4 + a2);
  *&a9 = (a5 + a3);
  *(a1 + 44) = a2;
  *(a1 + 48) = a3;
  *(a1 + 52) = v20;
  *(a1 + 56) = *&a9;
  if ( v15 == 0.0 )
  {
    v21 = 0;
    v22 = 0;
  }
  else
  {
    v21 = vcvtps_s32_f32((v20 - v18) / v15);
    v22 = vcvtps_s32_f32((*&a9 - v19) / v15);
  }
  *(a1 + 484) = v21;
  *(a1 + 488) = v22;
  if ( v17 != v20 || v16 != *&a9 )
    *(a1 + 369) = 0;
  *(a1 + 365) = 0;
  Stage::setClip(a1, 1, v18, v19, v20, a9);
  __glDisable(3089);
  v23 = *(a1 + 1720);
  v24 = *(a1 + 1696);
  v25 = *(a1 + 344);
  *(a1 + 128) = 0;
  *(a1 + 208) = 0;
  *(a1 + 367) = 0;
  *(a1 + 360) = -1;
  *(a1 + 1684) = v23;
  *(a1 + 1704) = v24;
  *(a1 + 1688) = 0;
  Renderer::clearColor(v25);
  __glStencilMask(255);
  __glClearStencil(0);
  __glStencilMask(0);
  __glDisable(2929);
  __glDisable(2884);
  __glDisable(3024);
  __glDisable(32823);
  __glDisable(2960);
  __glDisable(32926);
  __glDisable(32928);
  __glDepthMask(0);
  *(a1 + 368) = 1;
  *&v26 = __glEnable(3042);
  __glBlendEquation(32774, v26);
  if ( *(a1 + 492) == 2 )
  {
    __glBindBuffer(34962, 0);
    v27 = 0;
  }
  else
  {
    __glBindBuffer(34962, *(a1 + 1728));
    v27 = *(a1 + 1732);
  }
  __glBindBuffer(34963, v27);
  __glEnableVertexAttribArray(0);
  __glEnableVertexAttribArray(1);
  __glEnableVertexAttribArray(2);
  __glEnableVertexAttribArray(3);
  if ( *(a1 + 492) != 2 )
  {
    __glVertexAttribPointer(0, 2, 5126, 0, 20, 0);
    __glVertexAttribPointer(1, 2, 5123, 1, 20, 8);
    __glVertexAttribPointer(2, 4, 5121, 1, 20, 12);
    __glVertexAttribPointer(3, 4, 5121, 1, 20, 16);
  }
  if ( !*(a1 + 369) )
  {
    v28 = *(a1 + 44);
    v29 = *(a1 + 48);
    v30 = *(a1 + 52);
    v31 = *(a1 + 56);
    *(a1 + 369) = 1;
    Renderer::setViewport(v28, v29, (v30 - v28), (v31 - v29));
    Renderer::getPixelMatrix(v69);
    v35 = *(a1 + 144);
    if ( *(a1 + 208) != v35 )
    {
      *(a1 + 208) = v35;
      if ( v35 )
        Shader::bind(v35);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v35, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v33) = v70;
      LODWORD(v32) = v69[0];
      LODWORD(v34) = 1.0;
      Shader::setUniformVector4(v35, v32, v33, v34, v34);
    }
    Shader::setUniformInt1(v35, "s_texture", 0);
    v39 = *(a1 + 152);
    if ( *(a1 + 208) != v39 )
    {
      *(a1 + 208) = v39;
      if ( v39 )
        Shader::bind(v39);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v39, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v37) = v70;
      LODWORD(v36) = v69[0];
      LODWORD(v38) = 1.0;
      Shader::setUniformVector4(v39, v36, v37, v38, v38);
    }
    Shader::setUniformInt1(v39, "s_texture", 0);
    v43 = *(a1 + 160);
    if ( *(a1 + 208) != v43 )
    {
      *(a1 + 208) = v43;
      if ( v43 )
        Shader::bind(v43);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v43, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v41) = v70;
      LODWORD(v40) = v69[0];
      LODWORD(v42) = 1.0;
      Shader::setUniformVector4(v43, v40, v41, v42, v42);
    }
    Shader::setUniformInt1(v43, "s_texture", 0);
    v47 = *(a1 + 168);
    if ( *(a1 + 208) != v47 )
    {
      *(a1 + 208) = v47;
      if ( v47 )
        Shader::bind(v47);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v47, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v45) = v70;
      LODWORD(v44) = v69[0];
      LODWORD(v46) = 1.0;
      Shader::setUniformVector4(v47, v44, v45, v46, v46);
    }
    Shader::setUniformInt1(v47, "s_texture", 0);
    v51 = *(a1 + 176);
    if ( *(a1 + 208) != v51 )
    {
      *(a1 + 208) = v51;
      if ( v51 )
        Shader::bind(v51);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v51, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v49) = v70;
      LODWORD(v48) = v69[0];
      LODWORD(v50) = 1.0;
      Shader::setUniformVector4(v51, v48, v49, v50, v50);
    }
    Shader::setUniformInt1(v51, "s_texture", 0);
    v55 = *(a1 + 184);
    if ( *(a1 + 208) != v55 )
    {
      *(a1 + 208) = v55;
      if ( v55 )
        Shader::bind(v55);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v55, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v53) = v70;
      LODWORD(v52) = v69[0];
      LODWORD(v54) = 1.0;
      Shader::setUniformVector4(v55, v52, v53, v54, v54);
    }
    Shader::setUniformInt1(v55, "s_texture", 0);
    v59 = *(a1 + 192);
    if ( *(a1 + 208) != v59 )
    {
      *(a1 + 208) = v59;
      if ( v59 )
        Shader::bind(v59);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v59, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v57) = v70;
      LODWORD(v56) = v69[0];
      LODWORD(v58) = 1.0;
      Shader::setUniformVector4(v59, v56, v57, v58, v58);
    }
    Shader::setUniformInt1(v59, "s_texture", 0);
    v63 = *(a1 + 200);
    if ( *(a1 + 208) != v63 )
    {
      *(a1 + 208) = v63;
      if ( v63 )
        Shader::bind(v63);
    }
    if ( Stage::sm_fullMatrixProjection )
    {
      Shader::setUniformMatrix(v63, "myPMVMatrix", v69, 1u);
    }
    else
    {
      LODWORD(v61) = v70;
      LODWORD(v60) = v69[0];
      LODWORD(v62) = 1.0;
      Shader::setUniformVector4(v63, v60, v61, v62, v62);
    }
    Shader::setUniformInt1(v63, "s_texture", 0);
    v66 = 0;
    LODWORD(v9) = 1.0;
    v67 = *(a1 + 512);
    if ( v67 )
      goto LABEL_71;
    while ( 1 )
    {
      v66 += 8;
      if ( v66 == 128 )
        break;
      v67 = *(a1 + 512 + v66);
      if ( v67 )
      {
LABEL_71:
        if ( *(a1 + 208) != v67 )
        {
          *(a1 + 208) = v67;
          Shader::bind(v67);
        }
        if ( Stage::sm_fullMatrixProjection )
        {
          Shader::setUniformMatrix(v67, "myPMVMatrix", v69, 1u);
        }
        else
        {
          LODWORD(v65) = v70;
          LODWORD(v64) = v69[0];
          Shader::setUniformVector4(v67, v64, v65, v9, v9);
        }
        Shader::setUniformInt1(v67, "s_texture", 0);
      }
    }
  }
  return __glActiveTexture(33984);
}
// 699094: variable 'a9' is possibly undefined
// 6992B0: variable 'v32' is possibly undefined
// 6992B0: variable 'v33' is possibly undefined
// 6992B0: variable 'v34' is possibly undefined
// 699328: variable 'v36' is possibly undefined
// 699328: variable 'v37' is possibly undefined
// 699328: variable 'v38' is possibly undefined
// 6993A0: variable 'v40' is possibly undefined
// 6993A0: variable 'v41' is possibly undefined
// 6993A0: variable 'v42' is possibly undefined
// 699418: variable 'v44' is possibly undefined
// 699418: variable 'v45' is possibly undefined
// 699418: variable 'v46' is possibly undefined
// 699490: variable 'v48' is possibly undefined
// 699490: variable 'v49' is possibly undefined
// 699490: variable 'v50' is possibly undefined
// 699508: variable 'v52' is possibly undefined
// 699508: variable 'v53' is possibly undefined
// 699508: variable 'v54' is possibly undefined
// 699580: variable 'v56' is possibly undefined
// 699580: variable 'v57' is possibly undefined
// 699580: variable 'v58' is possibly undefined
// 6995F4: variable 'v60' is possibly undefined
// 6995F4: variable 'v61' is possibly undefined
// 6995F4: variable 'v62' is possibly undefined
// 699648: variable 'v64' is possibly undefined
// 699648: variable 'v65' is possibly undefined
// 699648: variable 'v9' is possibly undefined
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17F440: using guessed type __int64 __fastcall __glBlendEquation(_QWORD, long double);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 181550: using guessed type __int64 __fastcall __glDepthMask(_QWORD);
// 181FE0: using guessed type __int64 __fastcall __glClearStencil(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (00000000006A2BB0) ----------------------------------------------------
unsigned __int64 __fastcall Stage::collectVisibleTextFields(unsigned __int64 result, __int64 a2, unsigned __int8 *a3)
{
  Stage *v3; // x21
  __int64 v6; // x24
  __int64 v7; // x25
  __int64 v8; // x22
  unsigned int v9; // w8
  unsigned int v10; // w11
  unsigned int v11; // w10
  unsigned int v12; // w9
  int v13; // w28
  int v14; // w23
  __int64 v15; // x0
  void *v16; // x8
  __int64 v17; // x13
  __int64 v18; // x11
  int v19; // w9
  __int64 *v20; // x10
  _QWORD *v21; // x12
  __int64 v22; // x12
  _OWORD *v23; // x14
  __int128 *v24; // x15
  __int64 v25; // x16
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  unsigned __int64 v29; // x28
  _BYTE v30[8]; // [xsp+8h] [xbp-58h] BYREF

  if ( a3[3] == 255 )
  {
    v3 = result;
    result = Sprite::getNumChildren(a2);
    if ( result >= 1 )
    {
      v6 = 0;
      v7 = result;
      do
      {
        v8 = *(*(a2 + 72) + 8 * v6);
        v30[0] = *(v8 + 9) * *a3 / 0xFF;
        v30[1] = *(v8 + 10) * a3[1] / 0xFF;
        v30[2] = *(v8 + 11) * a3[2] / 0xFF;
        v9 = *(v8 + 12) * a3[3] / 0xFF;
        v30[3] = v9;
        v10 = *(v8 + 13) + a3[4];
        v11 = *(v8 + 14) + a3[5];
        v12 = *(v8 + 15) + a3[6];
        if ( v11 + v10 + v12 )
        {
          if ( v10 >= 0xFF )
            LOBYTE(v10) = -1;
          if ( v11 >= 0xFF )
            LOBYTE(v11) = -1;
          if ( v12 >= 0xFF )
            LOBYTE(v12) = -1;
        }
        v30[4] = v10;
        v30[5] = v11;
        v30[6] = v12;
        if ( v9 == 0xFF && *(v8 + 8) )
        {
          if ( ((*(*v8 + 136LL))(v8) & 1) != 0 )
          {
            result = Sprite::wasVisibleLastFrame(v8);
            if ( (result & 1) != 0 )
              result = Stage::collectVisibleTextFields(v3, v8, v30);
          }
          else
          {
            result = (*(*v8 + 128LL))(v8);
            if ( (result & 1) != 0 )
            {
              result = TextField::getStringObject(v8);
              if ( *result )
              {
                v13 = HIDWORD(qword_11EE890);
                if ( HIDWORD(qword_11EE890) == qword_11EE890 )
                {
                  v14 = 2 * HIDWORD(qword_11EE890) ? 2 * HIDWORD(qword_11EE890) : 5;
                  if ( SHIDWORD(qword_11EE890) < v14 )
                  {
                    if ( v14 >> 61 )
                      v15 = -1;
                    else
                      v15 = 8LL * v14;
                    result = ___Znam(v15);
                    v16 = s_visibleTextFields;
                    v17 = (v13 - 1);
                    if ( v13 >= 1 )
                    {
                      v18 = v17 + 1;
                      v19 = v13;
                      v20 = s_visibleTextFields;
                      v21 = result;
                      if ( (v17 + 1) < 4 )
                        goto LABEL_41;
                      if ( result < s_visibleTextFields + 8 * v17 + 8 )
                      {
                        v19 = v13;
                        v20 = s_visibleTextFields;
                        v21 = result;
                        if ( result + 8 * v17 + 8 > s_visibleTextFields )
                          goto LABEL_41;
                      }
                      v22 = 8 * (v18 & 0x1FFFFFFFCLL);
                      v23 = (result + 16);
                      v19 = v13 - (v18 & 0xFFFFFFFC);
                      v20 = (s_visibleTextFields + v22);
                      v21 = (result + v22);
                      v24 = (s_visibleTextFields + 16);
                      v25 = v18 & 0x1FFFFFFFCLL;
                      do
                      {
                        v26 = *(v24 - 1);
                        v27 = *v24;
                        v25 -= 4;
                        v24 += 2;
                        *(v23 - 1) = v26;
                        *v23 = v27;
                        v23 += 2;
                      }
                      while ( v25 );
                      if ( v18 != (v18 & 0x1FFFFFFFCLL) )
                      {
LABEL_41:
                        do
                        {
                          v28 = *v20++;
                          --v19;
                          *v21++ = v28;
                        }
                        while ( v19 > 0 );
                      }
                    }
                    if ( v16 )
                    {
                      v29 = result;
                      ___ZdaPv(v16);
                      result = v29;
                      v13 = HIDWORD(qword_11EE890);
                    }
                    s_visibleTextFields = result;
                    LODWORD(qword_11EE890) = v14;
                  }
                }
                HIDWORD(qword_11EE890) = v13 + 1;
                *(s_visibleTextFields + 8LL * v13) = v8;
              }
            }
          }
        }
        ++v6;
      }
      while ( v6 != v7 );
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EE888: using guessed type __int64 s_visibleTextFields;
// 11EE890: using guessed type __int64 qword_11EE890;

//----- (00000000006B39E0) ----------------------------------------------------
__int64 __fastcall Stage::end3D(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x1

  v1 = *(a1 + 492);
  *(a1 + 128) = 0;
  *(a1 + 208) = 0;
  if ( v1 == 2 )
  {
    __glBindBuffer(34962, 0);
    v3 = 0;
  }
  else
  {
    __glBindBuffer(34962, *(a1 + 1728));
    v3 = *(a1 + 1732);
  }
  __glBindBuffer(34963, v3);
  __glEnableVertexAttribArray(0);
  __glEnableVertexAttribArray(1);
  __glEnableVertexAttribArray(2);
  __glEnableVertexAttribArray(3);
  if ( *(a1 + 492) != 2 )
  {
    __glVertexAttribPointer(0, 2, 5126, 0, 20, 0);
    __glVertexAttribPointer(1, 2, 5123, 1, 20, 8);
    __glVertexAttribPointer(2, 4, 5121, 1, 20, 12);
    __glVertexAttribPointer(3, 4, 5121, 1, 20, 16);
  }
  return __glActiveTexture(33984);
}
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000006C6670) ----------------------------------------------------
__int64 __fastcall Stage::touchCancelled(__int64 result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  _QWORD *v9; // x8
  __int64 v10; // x11

  v2 = *(result + 320);
  if ( v2 >= 1 )
  {
    v3 = *(result + 296);
    v4 = result;
    v5 = 0;
    while ( 1 )
    {
      result = *(v3 + 8 * v5);
      if ( *result == a2 )
        break;
      if ( ++v5 >= v2 )
        return result;
    }
    result = TouchContainer::touchCancelled(result);
    v6 = *(v4 + 296);
    v7 = *(v6 + 8 * v5);
    v8 = (*(v4 + 304) - v6) >> 3;
    --*(v4 + 320);
    if ( v8 - 1 > v5 )
    {
      do
      {
        v9 = (v6 + 8 * v5++);
        *v9 = v9[1];
        v6 = *(v4 + 296);
        v10 = *(v4 + 304) - v6;
      }
      while ( v5 < ((v10 << 29) - 0x100000000LL) >> 32 );
      v8 = v10 >> 3;
    }
    *(v6 + 8 * v8 - 8) = v7;
  }
  return result;
}

//----- (00000000006DBBEC) ----------------------------------------------------
int *__fastcall Stage::childRemoved(int *result, __int64 a2, __int64 a3)
{
  int *v4; // x20
  __int64 v6; // x22

  if ( result[80] >= 1 )
  {
    v4 = result;
    v6 = 0;
    do
      result = TouchContainer::childRemoved(*(*(v4 + 37) + 8 * v6++), a2, a3);
    while ( v6 < v4[80] );
  }
  return result;
}

//----- (00000000007028A4) ----------------------------------------------------
void __fastcall Stage::setCustomShader(__int64 a1, int a2, unsigned int *a3, char a4)
{
  __int64 v4; // x29
  __int64 v5; // x30
  unsigned int v6; // w8
  unsigned __int64 v7; // t2
  __int64 v8; // x22
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  __int64 v15; // x8
  __int64 *v16; // x22
  void *v17; // x21
  _QWORD *v18; // x19
  __int64 v19; // t1
  __int64 v20; // x8
  __int64 v21; // x27
  _QWORD *v22; // x27
  _DWORD v23[16]; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v24; // [xsp+90h] [xbp-10h]
  __int64 v25; // [xsp+98h] [xbp-8h]

  HIDWORD(v7) = a2 - 20;
  LODWORD(v7) = a2 - 20;
  v6 = v7 >> 2;
  if ( v6 >= 0x10 )
  {
    Debugger::error("Invalid custom shader index");
  }
  else
  {
    v24 = v4;
    v25 = v5;
    v8 = a1 + 8LL * v6;
    if ( *(v8 + 512) != a3 )
    {
      Renderer::setViewport(*(a1 + 44), *(a1 + 48), (*(a1 + 52) - *(a1 + 44)), (*(a1 + 56) - *(a1 + 48)));
      if ( a3 )
      {
        Renderer::getPixelMatrix(v23);
        if ( *(a1 + 208) != a3 )
        {
          *(a1 + 208) = a3;
          Shader::bind(a3);
        }
        if ( Stage::sm_fullMatrixProjection )
        {
          Shader::setUniformMatrix(a3, "myPMVMatrix", v23, 1u);
        }
        else
        {
          LODWORD(v13) = v23[5];
          LODWORD(v12) = v23[0];
          LODWORD(v14) = 1.0;
          Shader::setUniformVector4(a3, v12, v13, v14, v14);
        }
        Shader::setUniformInt1(a3, "s_texture", 0);
      }
      v15 = *(a1 + 208);
      v16 = (v8 + 512);
      if ( v15 && v15 == *v16 )
        *(a1 + 208) = 0;
      if ( (a4 & 1) != 0 )
      {
        v17 = *v16;
        if ( *v16 )
        {
          Shader::~Shader(*v16);
          ___ZdlPv(v17);
        }
        *v16 = 0;
      }
      *v16 = a3;
      v19 = *(a1 + 144);
      v18 = (a1 + 144);
      v20 = 0;
      v21 = v18[1];
      v18[63] = v18[2];
      v18[64] = v19;
      v18[65] = v19;
      v18[62] = v21;
      do
      {
        v22 = v18 + 3;
        switch ( (((v20 + 4) & 0x7Cu) - 4) >> 2 )
        {
          case 0u:
            break;
          case 1u:
            v22 = v18 + 4;
            break;
          case 2u:
            v22 = v18 + 5;
            break;
          case 3u:
            v22 = v18 + 7;
            break;
          case 4u:
            v22 = v18 + 46;
            break;
          case 5u:
            v22 = v18 + 47;
            break;
          case 6u:
            v22 = v18 + 48;
            break;
          case 7u:
            v22 = v18 + 49;
            break;
          case 8u:
            v22 = v18 + 50;
            break;
          case 9u:
            v22 = v18 + 51;
            break;
          case 0xAu:
            v22 = v18 + 52;
            break;
          case 0xBu:
            v22 = v18 + 53;
            break;
          case 0xCu:
            v22 = v18 + 54;
            break;
          case 0xDu:
            v22 = v18 + 55;
            break;
          case 0xEu:
            v22 = v18 + 56;
            break;
          case 0xFu:
            v22 = v18 + 57;
            break;
          case 0x10u:
            v22 = v18 + 58;
            break;
          case 0x11u:
            v22 = v18 + 59;
            break;
          case 0x12u:
            v22 = v18 + 60;
            break;
          case 0x13u:
            v22 = v18 + 61;
            break;
          case 0x14u:
            v22 = v18 + 6;
            break;
          default:
            if ( ((v20 + 4) & 3) == 1 )
              v22 = v18 + 2;
            else
              v22 = v18;
            break;
        }
        v18[v20++ + 66] = *v22;
      }
      while ( v20 != 124 );
    }
  }
}
// 7028CC: variable 'v4' is possibly undefined
// 7028CC: variable 'v5' is possibly undefined
// 702988: variable 'v12' is possibly undefined
// 702988: variable 'v13' is possibly undefined
// 702988: variable 'v14' is possibly undefined
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (000000000071E618) ----------------------------------------------------
__int64 __fastcall Stage::init(
        float *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        double a9,
        double a10,
        double a11,
        long double a12,
        int a13)
{
  *&a10 = a7;
  a1[15] = a6;
  a1[16] = a7;
  a1[17] = a8;
  *&a9 = a13;
  a1[18] = a13;
  return Stage::init(a1, a2, a3, a4, a5, a9, a10, a11, a12);
}

//----- (000000000072476C) ----------------------------------------------------
__int64 __fastcall Stage::setStencilRenderingState(__int64 result, int a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w9
  __int64 v5; // x10
  __int64 v6; // x8
  _BYTE *v7; // x8
  int v8; // t1
  __int64 v9; // x9
  _BYTE *v10; // x9
  int v11; // w10
  int v12; // t1
  int v13; // w8
  __int64 v14; // x9
  int v15; // w3
  int v16; // w4
  __int64 v17; // x21
  int v18; // w8

  if ( !*(result + 364) )
  {
    v2 = result;
    v3 = a2;
    switch ( a2 )
    {
      case 2:
        *(result + 367) = 1;
        goto LABEL_10;
      case 3:
      case 5:
        *(result + 367) = 0;
        goto LABEL_10;
      case 4:
        v4 = *(result + 264);
        if ( v4 < 2 )
          goto LABEL_10;
        v5 = *(result + 272);
        v6 = v5 + 440LL * (v4 - 2);
        v8 = *(v6 + 20);
        v7 = (v6 + 20);
        if ( v8 != 2 )
          goto LABEL_10;
        v9 = v5 + 440LL * (v4 - 1);
        v12 = *(v9 + 20);
        v10 = (v9 + 20);
        v11 = v12;
        if ( v12 != 5 && v11 != 3 )
          goto LABEL_10;
        *v10 = 6;
        *v7 = 6;
        break;
      default:
LABEL_10:
        v13 = *(result + 264);
        if ( v13 == *(result + 268) )
        {
          Stage::increaseBucketCapacity(result, 5 * v13 / 4);
          v13 = *(v2 + 264);
        }
        v14 = *(v2 + 272);
        v15 = *(v2 + 432);
        v16 = *(v2 + 452);
        *(v2 + 264) = v13 + 1;
        v17 = v14 + 440LL * v13;
        result = StageDrawBucket::initForUse(v17, 0, 0, v15, v16);
        *(v17 + 20) = v3;
        v18 = *(v2 + 264);
        *(v2 + 1672) = 0;
        *(v2 + 1664) = 0;
        *(v2 + 456) = 0;
        *(v2 + 1680) = v18;
        break;
    }
  }
  return result;
}

//----- (0000000000728068) ----------------------------------------------------
void __fastcall Stage::addTriangles(__int64 a1, unsigned int a2)
{
  __int64 v3; // x0
  int v5; // w8
  __int64 v6; // x24
  int v7; // w23
  __int64 v8; // x0
  char *v9; // x0
  void *v10; // x22
  char *v11; // x21
  __int64 v12; // x9
  char *v13; // x10
  int v14; // w8
  __int64 v15; // x24
  int v16; // w8
  int v17; // w23
  __int64 v18; // x0
  void *v19; // x0
  void *v20; // x22
  void *v21; // x21

  v3 = *(a1 + 1936);
  if ( v3 )
  {
    (*(*v3 + 32LL))(v3, a2);
  }
  else
  {
    v5 = *(a1 + 432);
    if ( v5 == *(a1 + 436) )
    {
      v6 = v5;
      v7 = 5 * v5 / 4;
      if ( ((5 * v5 + (5 * v5 < 0 ? 3 : 0)) >> 2) >> 60 )
        v8 = -1;
      else
        v8 = 16LL * v7;
      v9 = ___Znam(v8);
      v10 = *(a1 + 424);
      v11 = v9;
      __memcpy(v9, v10, 16 * v6);
      if ( v10 )
        ___ZdaPv(v10);
      v5 = *(a1 + 432);
      *(a1 + 424) = v11;
      *(a1 + 436) = v7;
    }
    else
    {
      v11 = *(a1 + 424);
    }
    v12 = *(a1 + 456);
    v13 = &v11[16 * v5];
    v14 = v5 + 1;
    *(v13 + 2) = a2;
    *v13 = v12;
    *(a1 + 432) = v14;
    LODWORD(v13) = *(v12 + 8);
    *(v12 + 4) = v14;
    *(v12 + 8) = v13 + 1;
    v15 = *(a1 + 452);
    v16 = *(a1 + 448);
    if ( (v15 + a2 + 2) > v16 )
    {
      v17 = a2 + 2 + 5 * v16 / 4;
      if ( v16 < v17 )
      {
        if ( is_mul_ok(v17, 0x14u) )
          v18 = 20LL * v17;
        else
          v18 = -1;
        v19 = ___Znam(v18);
        v20 = *(a1 + 440);
        v21 = v19;
        if ( v20 )
        {
          __memcpy(v19, *(a1 + 440), 20 * v15);
          ___ZdaPv(v20);
        }
        *(a1 + 440) = v21;
        *(a1 + 448) = v17;
      }
    }
    *(a1 + 496) += a2 + 4;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000073C6F0) ----------------------------------------------------
__int64 __fastcall Stage::touchMoved(__int64 a1, __int64 a2)
{
  __int128 v2; // q0
  float32x4_t v8; // q0
  __int128 v9; // q1
  __int128 v10; // q2
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x11
  _DWORD *v14; // x0
  char v15; // w0
  _OWORD v17[3]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v18[32]; // [xsp+30h] [xbp-30h]
  __int64 v19; // [xsp+50h] [xbp-10h]

  v2 = *(a2 + 16);
  __asm { FMOV            V3.4S, #1.0 }
  v17[0] = *a2;
  v17[1] = v2;
  v8 = *(a2 + 32);
  v9 = *(a2 + 48);
  v10 = *(a2 + 64);
  v19 = *(a2 + 80);
  v17[2] = v8;
  *v18 = v9;
  *&v18[16] = v10;
  v8.n128_u32[0] = *(a1 + 60);
  LODWORD(v9) = *(a1 + 324);
  v8.n128_u32[1] = *(a1 + 68);
  v8.n128_u64[0] = vadd_f32(*(a1 + 108), v8.n128_u64[0]).n64_u64[0];
  v8.n128_u64[1] = v8.n128_u64[0];
  *&v18[20] = (*(&v10 + 1) - v8.n128_f32[0]) / *&v9;
  *&v18[24] = (*(&v10 + 2) - v8.n128_f32[1]) / *&v9;
  *&v18[4] = vmulq_f32(vsubq_f32(*&v18[4], v8), vdivq_f32(_Q3, vdupq_lane_s32(*&v9, 0)));
  v11 = *(a1 + 320);
  if ( v11 < 1 )
  {
LABEL_5:
    v15 = 0;
  }
  else
  {
    v12 = *(a1 + 296);
    v13 = 0;
    while ( 1 )
    {
      v14 = *(v12 + 8 * v13);
      if ( *v14 == *(a2 + 80) )
        break;
      if ( ++v13 >= v11 )
        goto LABEL_5;
    }
    v15 = TouchContainer::touchMoved(v14, v17);
  }
  return v15 & 1;
}

//----- (000000000074C5BC) ----------------------------------------------------
__int64 __fastcall Stage::shapeStart(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8)
{
  int v8; // s8
  int v9; // s9
  float v10; // s10
  float v12; // s11
  float *v13; // x8
  __int64 v14; // x9
  char v15; // w9
  __int64 (__fastcall ***v16)(_QWORD, __int64, _QWORD, long double, long double, long double, long double); // x0
  unsigned int v17; // w20
  float v20; // s0
  float v21; // s1
  __int64 v22; // x22
  int v23; // w11
  float v24; // s1
  int v25; // w24
  int v26; // w23
  float v27; // s1
  int v28; // w10
  int v29; // w12
  __int64 v30; // x9
  int v31; // w8
  int v32; // w25
  int v33; // w26
  __int64 v34; // x10
  _DWORD *v35; // x12
  int v36; // w17
  __int64 v37; // x12
  int v38; // w11
  int v39; // w16
  __int64 v40; // x1
  bool v41; // cc
  __int64 v42; // x2
  __int64 v43; // x4
  _DWORD *v44; // x10
  int v45; // w9
  __int64 v46; // x8
  int v47; // w17
  __int64 v48; // x10
  __int64 v49; // x13
  __int64 v50; // x16
  __int64 *v51; // x17
  __int64 v52; // x1
  __int64 v53; // x2
  int v54; // w4
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x22
  int v58; // w8
  int v59; // w27
  __int64 v60; // x9
  int v61; // w3
  int v62; // w4
  int v63; // w15
  __int64 v64; // x8
  __int64 v65; // x14
  __int64 *v66; // x15
  __int64 v67; // x17
  __int64 v68; // x0
  int v69; // w2
  __int64 v70; // x0
  __int64 v71; // x1

  v8 = LODWORD(a8);
  v9 = LODWORD(a7);
  v10 = *&a6;
  v12 = *&a5;
  if ( *(a1 + 364) )
  {
    v13 = *(a1 + 352);
    if ( v13 )
    {
      v14 = *(a1 + 408);
      if ( *(a1 + 400) == v14 || *(v14 - 4) <= 0 )
      {
        if ( *v13 > *&a5 )
          *v13 = *&a5;
        if ( v13[1] > *&a6 )
          v13[1] = *&a6;
        if ( v13[3] < *&a8 )
          v13[3] = *&a8;
        if ( v13[2] < *&a7 )
        {
          v15 = 0;
          v13[2] = *&a7;
LABEL_25:
          *a4 = v15;
          return 0;
        }
      }
    }
    else
    {
      v20 = *(a1 + 116);
      v15 = 0;
      if ( v20 < v12 )
        goto LABEL_25;
      if ( v20 > *&a7 )
        goto LABEL_25;
      v21 = *(a1 + 120);
      v15 = 0;
      if ( v21 < v10 || v21 > *&a8 )
        goto LABEL_25;
      if ( v20 >= *(a1 + 328) && v20 < *(a1 + 340) && v21 >= *(a1 + 332) && v21 < *(a1 + 336) )
      {
        v15 = 1;
        goto LABEL_25;
      }
    }
    v15 = 0;
    goto LABEL_25;
  }
  v16 = *(a1 + 1936);
  v17 = a3;
  if ( v16 )
    return (**v16)(v16, a2, a3, a5, a6, a7, a8);
  if ( *(a1 + 92) >= *&a7 || *(a1 + 96) >= *&a8 || *(a1 + 100) <= *&a5 || *(a1 + 104) <= *&a6 )
  {
    *a4 = 0;
    return 0;
  }
  *a4 = 1;
  if ( !a2 )
    return 0;
  if ( *(a1 + 367) )
  {
    v17 = a3 & 0xFFFFFF80 | 0x54;
  }
  else if ( (a3 & 0x7C) != 0 )
  {
    v17 = a3 & 0xFFFFFFFC;
  }
  LODWORD(v22) = *(a1 + 1680);
  if ( v17 == *(a1 + 1672) && *(a1 + 1664) == a2 )
  {
    v23 = *(a1 + 1676);
    LODWORD(v22) = v23;
  }
  else
  {
    v23 = -1;
    *(a1 + 1664) = a2;
    *(a1 + 1672) = v17;
    *(a1 + 1676) = -1;
  }
  if ( *&a5 < 0.0 )
  {
    v24 = *(a1 + 52);
    v25 = 0;
    if ( v24 <= *&a7 )
      goto LABEL_45;
LABEL_44:
    v26 = ((*&a7 * 8.0) / v24);
    goto LABEL_46;
  }
  v24 = *(a1 + 52);
  v25 = ((*&a5 * 8.0) / v24);
  if ( v24 > *&a7 )
    goto LABEL_44;
LABEL_45:
  v26 = 7;
LABEL_46:
  if ( v10 >= 0.0 )
  {
    v27 = *(a1 + 56);
    v28 = ((v10 * 6.0) / v27);
    if ( v27 <= *&a8 )
    {
LABEL_51:
      v29 = 5;
      goto LABEL_52;
    }
  }
  else
  {
    v27 = *(a1 + 56);
    v28 = 0;
    if ( v27 <= *&a8 )
      goto LABEL_51;
  }
  v29 = ((*&a8 * 6.0) / v27);
LABEL_52:
  v30 = *(a1 + 264);
  v31 = (v29 - v28 + 1) * (v26 - v25 + 1);
  v32 = 8 * v29;
  v33 = 8 * v28;
  if ( v22 >= v30 )
  {
LABEL_84:
    LODWORD(v22) = -1;
  }
  else
  {
    v34 = *(a1 + 272);
    v35 = (v34 + 440LL * v22 + 48);
    while ( *(v35 - 1) != a2 || *v35 != v17 )
    {
      LODWORD(v22) = v22 + 1;
      v35 += 110;
      if ( v30 == v22 )
        goto LABEL_84;
    }
    if ( v23 == -1 )
      *(a1 + 1676) = v22;
    v36 = v25 + v33;
    v37 = v33;
    v38 = -1;
    v39 = v22;
    do
    {
      v40 = v36;
      do
      {
        v42 = *(a1 + 4 * v40 + 1740);
        if ( v42 > v39 )
        {
          while ( 1 )
          {
            v43 = *(v34 + 440 * v42 + 8 * v40 + 56);
            if ( v43 )
              break;
LABEL_66:
            if ( --v42 <= v39 )
              goto LABEL_62;
          }
          while ( *v43 >= *&a7 || *(v43 + 4) >= *&a8 || *(v43 + 8) <= *&a5 || *(v43 + 12) <= v10 )
          {
            v43 = *(v43 + 16);
            if ( !v43 )
              goto LABEL_66;
          }
          if ( v38 < v42 )
          {
            v38 = v42;
            v39 = v42;
          }
        }
LABEL_62:
        v41 = v40++ < v37 + v26;
      }
      while ( v41 );
      v37 += 8;
      v36 += 8;
    }
    while ( v37 <= v32 );
    if ( v38 != -1 )
    {
      v22 = v38;
      v44 = (v34 + 440LL * v38 + 48);
      while ( *(v44 - 1) != a2 || *v44 != v17 )
      {
        ++v22;
        v44 += 110;
        if ( v22 >= v30 )
          goto LABEL_84;
      }
    }
  }
  v45 = *(a1 + 480);
  if ( *(a1 + 464) + v31 > v45 )
    Stage::increaseBucketRectCapacity(a1, v31 + 5 * v45 / 4, 1);
  if ( v22 == -1 )
  {
    v58 = *(a1 + 264);
    if ( v58 == *(a1 + 268) )
      Stage::increaseBucketCapacity(a1, 5 * v58 / 4);
    v59 = *(a1 + 264);
    if ( *(a1 + 1676) == -1 )
      *(a1 + 1676) = v59;
    v60 = *(a1 + 272);
    v61 = *(a1 + 432);
    v62 = *(a1 + 452);
    *(a1 + 264) = v59 + 1;
    v57 = v60 + 440LL * v59;
    StageDrawBucket::initForUse(v57, a2, v17, v61, v62);
    v63 = v25 + v33;
    v64 = v33;
    do
    {
      v65 = v63;
      v66 = (v57 + 56 + 8LL * v63);
      v67 = v65;
      do
      {
        v68 = *(a1 + 464);
        v41 = v67 < v64 + v26;
        v69 = v68 + 1;
        v70 = *(a1 + 472) + 24 * v68;
        *(a1 + 464) = v69;
        *v70 = v12;
        *(v70 + 4) = v10;
        *(v70 + 8) = v9;
        *(v70 + 12) = v8;
        v71 = *v66;
        *v66++ = v70;
        *(v70 + 16) = v71;
        *(a1 + 1740 + 4 * v67++) = v59;
      }
      while ( v41 );
      v64 += 8;
      v63 = v65 + 8;
    }
    while ( v64 <= v32 );
  }
  else
  {
    v46 = *(a1 + 272);
    v47 = v25 + v33;
    v48 = v33;
    v49 = a1 + 1740;
    do
    {
      v50 = v47;
      v51 = (v46 + 440LL * v22 + 56 + 8LL * v47);
      v52 = v50;
      do
      {
        v53 = *(a1 + 464);
        v54 = v53 + 1;
        v55 = *(a1 + 472) + 24 * v53;
        *(a1 + 464) = v54;
        *v55 = v12;
        *(v55 + 4) = v10;
        *(v55 + 8) = v9;
        *(v55 + 12) = v8;
        v56 = *v51;
        *v51 = v55;
        *(v55 + 16) = v56;
        if ( v22 > *(v49 + 4 * v52) )
          *(v49 + 4 * v52) = v22;
        v41 = v52++ < v48 + v26;
        ++v51;
      }
      while ( v41 );
      v48 += 8;
      v47 = v50 + 8;
    }
    while ( v48 <= v32 );
    v57 = v46 + 440LL * v22;
  }
  *(a1 + 456) = v57;
  return 1;
}

//----- (000000000075FFF0) ----------------------------------------------------
void __fastcall Stage::increaseVertexBucketCapacity(__int64 a1, int a2)
{
  __int64 v4; // x0
  void *v5; // x0
  void *v6; // x22
  void *v7; // x21

  if ( *(a1 + 448) < a2 )
  {
    if ( is_mul_ok(a2, 0x14u) )
      v4 = 20LL * a2;
    else
      v4 = -1;
    v5 = ___Znam(v4);
    v6 = *(a1 + 440);
    v7 = v5;
    if ( v6 )
    {
      __memcpy(v5, *(a1 + 440), 20LL * *(a1 + 452));
      ___ZdaPv(v6);
    }
    *(a1 + 440) = v7;
    *(a1 + 448) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000765E60) ----------------------------------------------------
__int64 __fastcall Stage::setStencilIdRange(__int64 result, int a2, int a3)
{
  *(result + 1720) = a2;
  *(result + 1724) = a3;
  return result;
}

//----- (00000000007B9344) ----------------------------------------------------
void __fastcall Stage::calculateDisplayObjectBounds_deprecated(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char *v5; // x8
  char *v6; // x9
  __int64 v7; // x28
  _BYTE *v11; // x23
  signed __int64 v12; // x24
  __int64 v13; // x20
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x26
  char *v17; // x25
  char *v18; // x27
  _QWORD *v19; // x27
  unsigned __int64 v20; // x8
  char *v21; // x9
  _BYTE *v22; // x23
  signed __int64 v23; // x24
  __int64 v24; // x20
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x26
  char *v28; // x25
  char *v29; // x27
  _DWORD *v30; // x27
  __int64 v31; // x8
  __int128 v32; // q0
  __int64 v33; // x24
  int v34; // w20
  __int64 v35; // x28
  __int64 v36; // x25
  unsigned __int64 v37; // x26
  int v38; // w27
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  char *v41; // x8
  unsigned __int64 v42; // x23
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x10
  _OWORD *v45; // x11
  __int128 *v46; // x12
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // x10
  __int64 v50; // x11
  int v51; // w8
  __int64 v52; // x9
  float v53; // s4
  float v54; // s5
  float v55; // s2
  float v56; // s3
  float v57; // s0
  float v58; // s1
  float *v59; // x10
  float v60; // s6
  float v61; // s7
  float v62; // s2
  float v63; // s3
  float v64; // s16
  float v65; // s17
  float v66; // s18
  float v67; // s19
  float v68; // s21
  float v69; // s21
  float v70; // s18
  __int64 v71; // x8
  int v72; // w20
  int v73; // w22
  float v74; // s8
  float v75; // s0
  __int64 v76; // x8
  __int64 v77; // x10
  __int64 v78; // x9
  __int64 v79; // x9
  __int64 v80; // [xsp+0h] [xbp-90h]
  __int128 v81; // [xsp+0h] [xbp-90h]
  __int128 v82; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 v83; // [xsp+20h] [xbp-70h]

  v6 = *(a1 + 384);
  v5 = *(a1 + 392);
  v7 = a4;
  *(a1 + 374) = a5 & 1;
  if ( v6 != v5 )
  {
    *v6 = a4;
    *(a1 + 384) = v6 + 8;
    goto LABEL_17;
  }
  v11 = *(a1 + 376);
  v12 = v6 - v11;
  v13 = (v6 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
    goto LABEL_26;
  v14 = v5 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 61 )
LABEL_26:
      __abort();
  }
  v17 = ___Znwm(8 * v16);
LABEL_13:
  v18 = &v17[8 * v13];
  *v18 = v7;
  v19 = v18 + 8;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  *(a1 + 376) = v17;
  *(a1 + 384) = v19;
  *(a1 + 392) = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
LABEL_17:
  v21 = *(a1 + 408);
  v20 = *(a1 + 416);
  if ( v21 >= v20 )
  {
    v22 = *(a1 + 400);
    v23 = v21 - v22;
    v24 = (v21 - v22) >> 2;
    if ( (v24 + 1) >> 62 )
      goto LABEL_26;
    v25 = v20 - v22;
    if ( (v25 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v27 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v26 = v25 >> 1;
      if ( v26 >= v24 + 1 )
        v27 = v26;
      else
        v27 = v24 + 1;
      if ( !v27 )
      {
        v28 = 0;
        goto LABEL_29;
      }
      if ( v27 >> 62 )
        goto LABEL_26;
    }
    v28 = ___Znwm(4 * v27);
LABEL_29:
    v29 = &v28[4 * v24];
    *v29 = 0;
    v30 = v29 + 4;
    if ( v23 >= 1 )
      __memcpy(v28, v22, v23);
    *(a1 + 400) = v28;
    *(a1 + 408) = v30;
    *(a1 + 416) = &v28[4 * v27];
    if ( v22 )
      ___ZdlPv(v22);
    goto LABEL_33;
  }
  *v21 = 0;
  *(a1 + 408) = v21 + 4;
LABEL_33:
  v31 = *(a1 + 216);
  *(a1 + 352) = v7;
  *(a1 + 364) = 1;
  v32 = *(v31 + 16);
  v83 = *(v31 + 32);
  v82 = v32;
  if ( !a3 )
    goto LABEL_62;
  **(a1 + 288) = a2;
  v33 = *(a2 + 48);
  if ( v33 == a3 || !v33 )
    goto LABEL_62;
  v34 = *(a1 + 280);
  v80 = v7;
  v35 = 0;
  v36 = 1;
  do
  {
    v37 = v35 + 1;
    if ( v36 == v34 )
    {
      v38 = 5 * v34 / 4;
      if ( v34 < v38 )
      {
        if ( v38 >> 61 )
          v39 = -1;
        else
          v39 = 8LL * v38;
        v40 = ___Znam(v39);
        v41 = *(a1 + 288);
        v42 = v40;
        if ( !v41 )
          goto LABEL_55;
        if ( v34 >= 1 )
        {
          if ( v37 >= 4 )
          {
            if ( v40 >= &v41[8 * v37] || v40 + 8 * v35 + 8 <= v41 )
            {
              v44 = v36 & 0xFFFFFFFFFFFFFFFCLL;
              v43 = v37 & 0xFFFFFFFFFFFFFFFCLL;
              v45 = (v40 + 16);
              v46 = (v41 + 16);
              do
              {
                v47 = *(v46 - 1);
                v48 = *v46;
                v44 -= 4LL;
                v46 += 2;
                *(v45 - 1) = v47;
                *v45 = v48;
                v45 += 2;
              }
              while ( v44 );
              if ( v37 == v43 )
                goto LABEL_54;
            }
            else
            {
              v43 = 0;
            }
          }
          else
          {
            v43 = 0;
          }
          do
          {
            v49 = 8 * v43;
            v50 = *&v41[8 * v43++];
            *(v40 + v49) = v50;
          }
          while ( v36 != v43 );
        }
LABEL_54:
        ___ZdaPv(v41);
LABEL_55:
        *(a1 + 288) = v42;
        *(a1 + 280) = v38;
        goto LABEL_56;
      }
    }
    v38 = v34;
LABEL_56:
    *(*(a1 + 288) + 8 * v36) = v33;
    v33 = *(v33 + 48);
    v51 = v36 + 1;
    if ( v33 == a3 )
      break;
    ++v35;
    v34 = v38;
    ++v36;
  }
  while ( v33 );
  v7 = v80;
  LODWORD(v52) = v51 - 2;
  if ( v51 - 2 >= 1 )
  {
    v53 = *(&v82 + 1);
    LODWORD(v54) = v82;
    v55 = *(&v82 + 3);
    v56 = *(&v82 + 2);
    v57 = *(&v83 + 1);
    LODWORD(v58) = v83;
    v52 = v52;
    do
    {
      v59 = *(*(a1 + 288) + 8 * v52);
      v60 = v56;
      v61 = v55;
      --v52;
      v63 = v59[6];
      v62 = v59[7];
      v64 = v59[4];
      v65 = v59[5];
      v66 = v59[8];
      v67 = v59[9];
      v68 = v62 * v60;
      v55 = (v62 * v61) + (v63 * v53);
      v56 = v68 + (v63 * v54);
      v69 = v66 * v54;
      v70 = v66 * v53;
      v54 = (v54 * v64) + (v60 * v65);
      v53 = (v53 * v64) + (v61 * v65);
      v58 = (v69 + (v67 * v60)) + v58;
      v57 = (v70 + (v67 * v61)) + v57;
    }
    while ( v52 > 0 );
    *&v82 = __PAIR64__(LODWORD(v53), LODWORD(v54));
    *(&v82 + 1) = __PAIR64__(LODWORD(v55), LODWORD(v56));
    v83 = __PAIR64__(LODWORD(v57), LODWORD(v58));
  }
LABEL_62:
  *v7 = xmmword_B997B0;
  if ( a3 )
  {
    (*(*a2 + 16LL))(a2, &v82, a2 + 9, *(a1 + 32), 0.0);
  }
  else
  {
    v71 = *a2;
    v81 = *(a2 + 16);
    v72 = *(a2 + 32);
    v73 = *(a2 + 36);
    *(a2 + 32) = 0;
    (*(v71 + 16))(a2, &v82, a2 + 9, *(a1 + 32), 0.0);
    *(a2 + 32) = v72;
    *(a2 + 36) = v73;
    *(a2 + 16) = v81;
  }
  if ( *v7 >= 100000.0 )
  {
    v74 = DisplayObject::getX(a2);
    v75 = DisplayObject::getY(a2);
    *v7 = v74;
    *(v7 + 4) = v75;
    *(v7 + 8) = v74;
    *(v7 + 12) = v75;
  }
  v76 = *(a1 + 376);
  v77 = *(a1 + 408);
  v78 = *(a1 + 384) - 8LL;
  *(a1 + 384) = v78;
  v79 = v78 - v76;
  *(a1 + 408) = v77 - 4;
  if ( (v79 & 0x7FFFFFFF8LL) != 0 )
  {
    *(a1 + 352) = *(v76 + (((v79 << 29) - 0x100000000LL) >> 29));
  }
  else
  {
    *(a1 + 352) = 0;
    *(a1 + 364) = 0;
  }
  *(a1 + 374) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B997B0: using guessed type __int128 xmmword_B997B0;

//----- (00000000007C63D4) ----------------------------------------------------
void __fastcall Stage::addChild(__int64 a1, __int64 a2)
{
  Sprite::addChild(*(a1 + 216), a2);
}

//----- (000000000085B1A8) ----------------------------------------------------
__int64 __fastcall Stage::firstTimeShaderInit(
        __int64 a1,
        unsigned int *a2,
        _DWORD *a3,
        long double a4,
        long double a5,
        long double a6)
{
  if ( *(a1 + 208) != a2 )
  {
    *(a1 + 208) = a2;
    if ( a2 )
      Shader::bind(a2);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(a2, "myPMVMatrix", a3, 1u);
  }
  else
  {
    LODWORD(a4) = *a3;
    LODWORD(a5) = a3[5];
    LODWORD(a6) = 1.0;
    Shader::setUniformVector4(a2, a4, a5, a6, a6);
  }
  return Shader::setUniformInt1(a2, "s_texture", 0);
}
// 85B21C: variable 'a4' is possibly undefined
// 85B21C: variable 'a5' is possibly undefined
// 85B21C: variable 'a6' is possibly undefined
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (000000000088C7E8) ----------------------------------------------------
__int64 __fastcall Stage::getShaderByConfig(_QWORD *a1, char a2)
{
  __int64 result; // x0

  if ( (a2 & 0x7F) == 0 )
    return a1[19];
  if ( (a2 & 0x7Fu) < 4 )
  {
LABEL_6:
    if ( (a2 & 3) == 1 )
      return a1[20];
    else
      return a1[18];
  }
  else
  {
    switch ( ((a2 & 0x7Cu) - 4) >> 2 )
    {
      case 0u:
        result = a1[21];
        break;
      case 1u:
        result = a1[22];
        break;
      case 2u:
        result = a1[23];
        break;
      case 3u:
        result = a1[25];
        break;
      case 4u:
        result = a1[64];
        break;
      case 5u:
        result = a1[65];
        break;
      case 6u:
        result = a1[66];
        break;
      case 7u:
        result = a1[67];
        break;
      case 8u:
        result = a1[68];
        break;
      case 9u:
        result = a1[69];
        break;
      case 0xAu:
        result = a1[70];
        break;
      case 0xBu:
        result = a1[71];
        break;
      case 0xCu:
        result = a1[72];
        break;
      case 0xDu:
        result = a1[73];
        break;
      case 0xEu:
        result = a1[74];
        break;
      case 0xFu:
        result = a1[75];
        break;
      case 0x10u:
        result = a1[76];
        break;
      case 0x11u:
        result = a1[77];
        break;
      case 0x12u:
        result = a1[78];
        break;
      case 0x13u:
        result = a1[79];
        break;
      case 0x14u:
        result = a1[24];
        break;
      default:
        goto LABEL_6;
    }
  }
  return result;
}

//----- (000000000089BF88) ----------------------------------------------------
bool __fastcall Stage::isPointInsideClipArea(float *a1)
{
  float v1; // s0
  float v2; // s0
  _BOOL8 result; // x0

  v1 = a1[29];
  result = 0;
  if ( v1 >= a1[82] && v1 < a1[85] )
  {
    v2 = a1[30];
    if ( v2 >= a1[83] && v2 < a1[84] )
      return 1;
  }
  return result;
}

//----- (00000000008A067C) ----------------------------------------------------
__int64 __fastcall Stage::setBackgroundColor(__int64 a1, unsigned int a2)
{
  *(a1 + 344) = a2;
  return Renderer::clearColor(a2);
}

//----- (00000000008B82B8) ----------------------------------------------------
__int64 __fastcall Stage::initShaders(_QWORD *a1, _DWORD *a2, long double a3, long double a4, long double a5)
{
  long double v5; // q8
  unsigned int *v6; // x21
  long double v9; // q0
  long double v10; // q1
  long double v11; // q2
  unsigned int *v12; // x21
  long double v13; // q0
  long double v14; // q1
  long double v15; // q2
  unsigned int *v16; // x21
  long double v17; // q0
  long double v18; // q1
  long double v19; // q2
  unsigned int *v20; // x21
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  unsigned int *v24; // x21
  long double v25; // q0
  long double v26; // q1
  long double v27; // q2
  unsigned int *v28; // x21
  long double v29; // q0
  long double v30; // q1
  long double v31; // q2
  unsigned int *v32; // x21
  long double v33; // q0
  long double v34; // q1
  long double v35; // q2
  unsigned int *v36; // x21
  __int64 result; // x0
  long double v38; // q0
  long double v39; // q1
  __int64 v40; // x24
  unsigned int *v41; // x22

  v6 = a1[18];
  a1[26] = 0;
  if ( v6 )
  {
    a1[26] = v6;
    Shader::bind(v6);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v6, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(a3) = *a2;
    LODWORD(a4) = a2[5];
    LODWORD(a5) = 1.0;
    Shader::setUniformVector4(v6, a3, a4, a5, a5);
  }
  v12 = a1[19];
  if ( a1[26] != v12 )
  {
    a1[26] = v12;
    if ( v12 )
      Shader::bind(v12);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v12, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v9) = *a2;
    LODWORD(v10) = a2[5];
    LODWORD(v11) = 1.0;
    Shader::setUniformVector4(v12, v9, v10, v11, v11);
  }
  v16 = a1[20];
  if ( a1[26] != v16 )
  {
    a1[26] = v16;
    if ( v16 )
      Shader::bind(v16);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v16, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v13) = *a2;
    LODWORD(v14) = a2[5];
    LODWORD(v15) = 1.0;
    Shader::setUniformVector4(v16, v13, v14, v15, v15);
  }
  v20 = a1[21];
  if ( a1[26] != v20 )
  {
    a1[26] = v20;
    if ( v20 )
      Shader::bind(v20);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v20, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v17) = *a2;
    LODWORD(v18) = a2[5];
    LODWORD(v19) = 1.0;
    Shader::setUniformVector4(v20, v17, v18, v19, v19);
  }
  v24 = a1[22];
  if ( a1[26] != v24 )
  {
    a1[26] = v24;
    if ( v24 )
      Shader::bind(v24);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v24, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v21) = *a2;
    LODWORD(v22) = a2[5];
    LODWORD(v23) = 1.0;
    Shader::setUniformVector4(v24, v21, v22, v23, v23);
  }
  v28 = a1[23];
  if ( a1[26] != v28 )
  {
    a1[26] = v28;
    if ( v28 )
      Shader::bind(v28);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v28, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v25) = *a2;
    LODWORD(v26) = a2[5];
    LODWORD(v27) = 1.0;
    Shader::setUniformVector4(v28, v25, v26, v27, v27);
  }
  v32 = a1[24];
  if ( a1[26] != v32 )
  {
    a1[26] = v32;
    if ( v32 )
      Shader::bind(v32);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    Shader::setUniformMatrix(v32, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v29) = *a2;
    LODWORD(v30) = a2[5];
    LODWORD(v31) = 1.0;
    Shader::setUniformVector4(v32, v29, v30, v31, v31);
  }
  v36 = a1[25];
  if ( a1[26] != v36 )
  {
    a1[26] = v36;
    if ( v36 )
      Shader::bind(v36);
  }
  if ( Stage::sm_fullMatrixProjection )
  {
    result = Shader::setUniformMatrix(v36, "myPMVMatrix", a2, 1u);
  }
  else
  {
    LODWORD(v33) = *a2;
    LODWORD(v34) = a2[5];
    LODWORD(v35) = 1.0;
    result = Shader::setUniformVector4(v36, v33, v34, v35, v35);
  }
  v40 = 0;
  LODWORD(v5) = 1.0;
  v41 = a1[64];
  if ( v41 )
    goto LABEL_53;
  while ( ++v40 != 16 )
  {
    v41 = a1[v40 + 64];
    if ( v41 )
    {
LABEL_53:
      if ( a1[26] != v41 )
      {
        a1[26] = v41;
        Shader::bind(v41);
      }
      if ( Stage::sm_fullMatrixProjection )
      {
        result = Shader::setUniformMatrix(v41, "myPMVMatrix", a2, 1u);
      }
      else
      {
        LODWORD(v38) = *a2;
        LODWORD(v39) = a2[5];
        result = Shader::setUniformVector4(v41, v38, v39, v5, v5);
      }
    }
  }
  return result;
}
// 8B8338: variable 'a3' is possibly undefined
// 8B8338: variable 'a4' is possibly undefined
// 8B8338: variable 'a5' is possibly undefined
// 8B839C: variable 'v9' is possibly undefined
// 8B839C: variable 'v10' is possibly undefined
// 8B839C: variable 'v11' is possibly undefined
// 8B8400: variable 'v13' is possibly undefined
// 8B8400: variable 'v14' is possibly undefined
// 8B8400: variable 'v15' is possibly undefined
// 8B8464: variable 'v17' is possibly undefined
// 8B8464: variable 'v18' is possibly undefined
// 8B8464: variable 'v19' is possibly undefined
// 8B84C8: variable 'v21' is possibly undefined
// 8B84C8: variable 'v22' is possibly undefined
// 8B84C8: variable 'v23' is possibly undefined
// 8B852C: variable 'v25' is possibly undefined
// 8B852C: variable 'v26' is possibly undefined
// 8B852C: variable 'v27' is possibly undefined
// 8B8590: variable 'v29' is possibly undefined
// 8B8590: variable 'v30' is possibly undefined
// 8B8590: variable 'v31' is possibly undefined
// 8B85F0: variable 'v33' is possibly undefined
// 8B85F0: variable 'v34' is possibly undefined
// 8B85F0: variable 'v35' is possibly undefined
// 8B862C: variable 'v38' is possibly undefined
// 8B862C: variable 'v39' is possibly undefined
// 8B862C: variable 'v5' is possibly undefined
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;

//----- (00000000008C9754) ----------------------------------------------------
bool __fastcall Stage::isCalculatingBoundsForMaskContent(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 408);
  return *(a1 + 400) != v1 && *(v1 - 4) > 0;
}

//----- (00000000008DA878) ----------------------------------------------------
void Stage::popGlobalInstance()
{
  Stage::sm_pInstance = *(unk_120A840 - 8LL);
  unk_120A840 -= 8LL;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008DF440) ----------------------------------------------------
float __fastcall Stage::convertScreenPoint(float *a1, float *a2, float *a3, float a4, float a5)
{
  float result; // s0

  *a2 = a1[15] + (a4 + a1[27]);
  *a3 = a1[17] + (a5 + a1[28]);
  *a2 = *a2 * a1[81];
  result = *a3 * a1[81];
  *a3 = result;
  return result;
}

//----- (00000000009136C0) ----------------------------------------------------
void __fastcall Stage::calculateDisplayObjectBounds(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char *v5; // x8
  char *v6; // x9
  __int64 v7; // x28
  _BYTE *v11; // x23
  signed __int64 v12; // x24
  __int64 v13; // x20
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x26
  char *v17; // x25
  char *v18; // x27
  _QWORD *v19; // x27
  unsigned __int64 v20; // x8
  char *v21; // x9
  _BYTE *v22; // x23
  signed __int64 v23; // x24
  __int64 v24; // x20
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x26
  char *v28; // x25
  char *v29; // x27
  _DWORD *v30; // x27
  __int64 v31; // x8
  __int128 v32; // q0
  __int64 v33; // x24
  int v34; // w20
  __int64 v35; // x28
  __int64 v36; // x25
  unsigned __int64 v37; // x26
  int v38; // w27
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  char *v41; // x8
  unsigned __int64 v42; // x23
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x10
  _OWORD *v45; // x11
  __int128 *v46; // x12
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // x10
  __int64 v50; // x11
  int v51; // w8
  __int64 v52; // x9
  float v53; // s4
  float v54; // s5
  float v55; // s2
  float v56; // s3
  float v57; // s0
  float v58; // s1
  float *v59; // x10
  float v60; // s6
  float v61; // s7
  float v62; // s2
  float v63; // s3
  float v64; // s16
  float v65; // s17
  float v66; // s18
  float v67; // s19
  float v68; // s21
  float v69; // s21
  float v70; // s18
  __int64 v71; // x8
  int v72; // w20
  int v73; // w22
  float v74; // s8
  float v75; // s0
  __int64 v76; // x8
  __int64 v77; // x10
  __int64 v78; // x9
  __int64 v79; // x9
  __int64 v80; // [xsp+0h] [xbp-90h]
  __int128 v81; // [xsp+0h] [xbp-90h]
  __int128 v82; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 v83; // [xsp+20h] [xbp-70h]

  v6 = *(a1 + 384);
  v5 = *(a1 + 392);
  v7 = a4;
  *(a1 + 374) = a5 & 1;
  if ( v6 != v5 )
  {
    *v6 = a4;
    *(a1 + 384) = v6 + 8;
    goto LABEL_17;
  }
  v11 = *(a1 + 376);
  v12 = v6 - v11;
  v13 = (v6 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
    goto LABEL_26;
  v14 = v5 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 61 )
LABEL_26:
      __abort();
  }
  v17 = ___Znwm(8 * v16);
LABEL_13:
  v18 = &v17[8 * v13];
  *v18 = v7;
  v19 = v18 + 8;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  *(a1 + 376) = v17;
  *(a1 + 384) = v19;
  *(a1 + 392) = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
LABEL_17:
  v21 = *(a1 + 408);
  v20 = *(a1 + 416);
  if ( v21 >= v20 )
  {
    v22 = *(a1 + 400);
    v23 = v21 - v22;
    v24 = (v21 - v22) >> 2;
    if ( (v24 + 1) >> 62 )
      goto LABEL_26;
    v25 = v20 - v22;
    if ( (v25 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v27 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v26 = v25 >> 1;
      if ( v26 >= v24 + 1 )
        v27 = v26;
      else
        v27 = v24 + 1;
      if ( !v27 )
      {
        v28 = 0;
        goto LABEL_29;
      }
      if ( v27 >> 62 )
        goto LABEL_26;
    }
    v28 = ___Znwm(4 * v27);
LABEL_29:
    v29 = &v28[4 * v24];
    *v29 = 0;
    v30 = v29 + 4;
    if ( v23 >= 1 )
      __memcpy(v28, v22, v23);
    *(a1 + 400) = v28;
    *(a1 + 408) = v30;
    *(a1 + 416) = &v28[4 * v27];
    if ( v22 )
      ___ZdlPv(v22);
    goto LABEL_33;
  }
  *v21 = 0;
  *(a1 + 408) = v21 + 4;
LABEL_33:
  v31 = *(a1 + 216);
  *(a1 + 352) = v7;
  *(a1 + 364) = 1;
  v32 = *(v31 + 16);
  v83 = *(v31 + 32);
  v82 = v32;
  if ( !a3 )
    goto LABEL_62;
  **(a1 + 288) = a2;
  v33 = *(a2 + 48);
  if ( v33 == a3 || !v33 )
    goto LABEL_62;
  v34 = *(a1 + 280);
  v80 = v7;
  v35 = 0;
  v36 = 1;
  do
  {
    v37 = v35 + 1;
    if ( v36 == v34 )
    {
      v38 = 5 * v34 / 4;
      if ( v34 < v38 )
      {
        if ( v38 >> 61 )
          v39 = -1;
        else
          v39 = 8LL * v38;
        v40 = ___Znam(v39);
        v41 = *(a1 + 288);
        v42 = v40;
        if ( !v41 )
          goto LABEL_55;
        if ( v34 >= 1 )
        {
          if ( v37 >= 4 )
          {
            if ( v40 >= &v41[8 * v37] || v40 + 8 * v35 + 8 <= v41 )
            {
              v44 = v36 & 0xFFFFFFFFFFFFFFFCLL;
              v43 = v37 & 0xFFFFFFFFFFFFFFFCLL;
              v45 = (v40 + 16);
              v46 = (v41 + 16);
              do
              {
                v47 = *(v46 - 1);
                v48 = *v46;
                v44 -= 4LL;
                v46 += 2;
                *(v45 - 1) = v47;
                *v45 = v48;
                v45 += 2;
              }
              while ( v44 );
              if ( v37 == v43 )
                goto LABEL_54;
            }
            else
            {
              v43 = 0;
            }
          }
          else
          {
            v43 = 0;
          }
          do
          {
            v49 = 8 * v43;
            v50 = *&v41[8 * v43++];
            *(v40 + v49) = v50;
          }
          while ( v36 != v43 );
        }
LABEL_54:
        ___ZdaPv(v41);
LABEL_55:
        *(a1 + 288) = v42;
        *(a1 + 280) = v38;
        goto LABEL_56;
      }
    }
    v38 = v34;
LABEL_56:
    *(*(a1 + 288) + 8 * v36) = v33;
    v33 = *(v33 + 48);
    v51 = v36 + 1;
    if ( v33 == a3 )
      break;
    ++v35;
    v34 = v38;
    ++v36;
  }
  while ( v33 );
  v7 = v80;
  LODWORD(v52) = v51 - 1;
  if ( v51 - 1 >= 1 )
  {
    v53 = *(&v82 + 1);
    LODWORD(v54) = v82;
    v55 = *(&v82 + 3);
    v56 = *(&v82 + 2);
    v57 = *(&v83 + 1);
    LODWORD(v58) = v83;
    v52 = v52;
    do
    {
      v59 = *(*(a1 + 288) + 8 * v52);
      v60 = v56;
      v61 = v55;
      --v52;
      v63 = v59[6];
      v62 = v59[7];
      v64 = v59[4];
      v65 = v59[5];
      v66 = v59[8];
      v67 = v59[9];
      v68 = v62 * v60;
      v55 = (v62 * v61) + (v63 * v53);
      v56 = v68 + (v63 * v54);
      v69 = v66 * v54;
      v70 = v66 * v53;
      v54 = (v54 * v64) + (v60 * v65);
      v53 = (v53 * v64) + (v61 * v65);
      v58 = (v69 + (v67 * v60)) + v58;
      v57 = (v70 + (v67 * v61)) + v57;
    }
    while ( v52 > 0 );
    *&v82 = __PAIR64__(LODWORD(v53), LODWORD(v54));
    *(&v82 + 1) = __PAIR64__(LODWORD(v55), LODWORD(v56));
    v83 = __PAIR64__(LODWORD(v57), LODWORD(v58));
  }
LABEL_62:
  *v7 = xmmword_B997B0;
  if ( a3 )
  {
    (*(*a2 + 16LL))(a2, &v82, a2 + 9, *(a1 + 32), 0.0);
  }
  else
  {
    v71 = *a2;
    v81 = *(a2 + 16);
    v72 = *(a2 + 32);
    v73 = *(a2 + 36);
    *(a2 + 32) = 0;
    (*(v71 + 16))(a2, &v82, a2 + 9, *(a1 + 32), 0.0);
    *(a2 + 32) = v72;
    *(a2 + 36) = v73;
    *(a2 + 16) = v81;
  }
  if ( *v7 >= 100000.0 )
  {
    v74 = DisplayObject::getX(a2);
    v75 = DisplayObject::getY(a2);
    *v7 = v74;
    *(v7 + 4) = v75;
    *(v7 + 8) = v74;
    *(v7 + 12) = v75;
  }
  v76 = *(a1 + 376);
  v77 = *(a1 + 408);
  v78 = *(a1 + 384) - 8LL;
  *(a1 + 384) = v78;
  v79 = v78 - v76;
  *(a1 + 408) = v77 - 4;
  if ( (v79 & 0x7FFFFFFF8LL) != 0 )
  {
    *(a1 + 352) = *(v76 + (((v79 << 29) - 0x100000000LL) >> 29));
  }
  else
  {
    *(a1 + 352) = 0;
    *(a1 + 364) = 0;
  }
  *(a1 + 374) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B997B0: using guessed type __int128 xmmword_B997B0;

//----- (000000000094C7D8) ----------------------------------------------------
__int64 __fastcall Stage::textureDestructed(__int64 result, __int64 a2)
{
  if ( *(result + 128) == a2 )
    *(result + 128) = 0;
  return result;
}

//----- (0000000000956FB4) ----------------------------------------------------
__int64 __fastcall Stage::initViewport(float *a1)
{
  return Renderer::setViewport(a1[11], a1[12], (a1[13] - a1[11]), (a1[14] - a1[12]));
}

//----- (00000000009596DC) ----------------------------------------------------
__int64 __fastcall Stage::bindShader(__int64 a1, unsigned int *a2)
{
  if ( *(a1 + 208) == a2 )
    return 0;
  *(a1 + 208) = a2;
  if ( a2 )
    Shader::bind(a2);
  return 1;
}

//----- (00000000009616E4) ----------------------------------------------------
float __fastcall Stage::globalToLocal(__int64 a1, __int64 a2, float *a3, float *a4, float a5, float a6)
{
  double v10; // d0
  double v11; // d1
  double v12; // d2
  double v13; // d3
  float result; // s0
  float v15[6]; // [xsp+8h] [xbp-38h] BYREF

  Stage::calculateMatrixHierarchy(a1, a2, v15);
  Matrix2x3::inverse(v15, v10, v11, v12, v13);
  *a3 = ((v15[0] * a5) + (v15[2] * a6)) + v15[4];
  result = ((v15[1] * a5) + (v15[3] * a6)) + v15[5];
  *a4 = result;
  return result;
}
// 961714: variable 'v10' is possibly undefined
// 961714: variable 'v11' is possibly undefined
// 961714: variable 'v12' is possibly undefined
// 961714: variable 'v13' is possibly undefined

//----- (0000000000978A04) ----------------------------------------------------
__int64 __fastcall Stage::updateStageSizeVariables(__int64 result, double a2)
{
  unsigned __int64 v2; // d0

  LODWORD(a2) = *(result + 324);
  if ( *&a2 == 0.0 )
    v2 = 0;
  else
    v2 = vcvt_s32_f32(vrndp_f32(vdiv_f32(vsub_f32(*(result + 52), *(result + 44)), vdup_lane_s32(*&a2, 0)))).n64_u64[0];
  *(result + 484) = v2;
  return result;
}
