//
// Group: Renderer
// Total functions: 17
//

//----- (00000000002629FC) ----------------------------------------------------
float __fastcall Renderer::unprojectScreen(float *a1, __int64 a2, __int64 a3)
{
  long double v3; // q0
  float32x4_t v4; // q2
  float32x4_t v5; // q3
  float *v7; // x0
  char v8; // w0
  float result; // s0
  float v10; // s0
  float v11; // s0
  float32x4_t *v12; // x0
  float v13[4]; // [xsp+0h] [xbp-60h] BYREF
  float32x4_t v14[4]; // [xsp+10h] [xbp-50h] BYREF

  v3 = *(a2 + 48);
  v5 = *a2;
  v4 = *(a2 + 16);
  v14[2] = *(a2 + 32);
  v14[3] = *&v3;
  v14[0] = v5;
  v14[1] = v4;
  v7 = xMatrix44::operator float const*(a3, v3);
  xMatrix44::operator*=(v14, v7);
  v8 = xMatrix44::invert(v14);
  result = 0.0;
  if ( (v8 & 1) != 0 )
  {
    v13[0] = (((*a1 - Renderer::g_vp) + (*a1 - Renderer::g_vp)) / Renderer::g_vp) + -1.0;
    v10 = (Renderer::g_vp - a1[1]) - Renderer::g_vp;
    v13[1] = ((v10 + v10) / Renderer::g_vp) + -1.0;
    v11 = a1[2];
    v13[3] = 1.0;
    v13[2] = (v11 * 2.0) + -1.0;
    v12 = xMatrix44::operator float *(v14);
    xMatrix44::transformVector4f(v12, v13);
    return v13[0];
  }
  return result;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;

//----- (00000000002B1AE0) ----------------------------------------------------
__int64 __fastcall Renderer::renderPart(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  int v3; // w20
  __int64 GLDrawmode; // x0
  int v8; // w8
  __int64 result; // x0

  v3 = a1[9];
  GLDrawmode = DrawMode::getGLDrawmode(v3);
  v8 = a1[8];
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( !v8 )
      goto LABEL_8;
LABEL_6:
    __glDrawElements(GLDrawmode, a3, 5123, 2LL * a2);
    goto LABEL_9;
  }
  if ( v8 )
  {
    a3 = a1[6] - a2;
    goto LABEL_6;
  }
  a3 = a1[5] - a2;
LABEL_8:
  __glDrawArrays(GLDrawmode, a2, a3);
LABEL_9:
  result = DebugPerformanceHud::incrementValue(1, 1);
  if ( v3 != 3 )
    return DebugPerformanceHud::incrementValue(4, a3);
  return result;
}
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);
// 1804A0: using guessed type __int64 __fastcall __glDrawArrays(_QWORD, _QWORD, _QWORD);

//----- (000000000042B8F8) ----------------------------------------------------
_DWORD *__fastcall Renderer::getViewport(_DWORD *result)
{
  *result = Renderer::g_vp;
  result[1] = Renderer::g_vp;
  result[2] = Renderer::g_vp;
  result[3] = Renderer::g_vp;
  return result;
}
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;

//----- (000000000044C134) ----------------------------------------------------
__int64 __fastcall Renderer::setViewport(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  Renderer::g_vp = a1;
  Renderer::g_vp = a2;
  Renderer::g_vp = a3;
  Renderer::g_vp = a4;
  return __glViewport(a1, a2, a3, a4);
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;

//----- (0000000000513C18) ----------------------------------------------------
__int64 __fastcall Renderer::renderTexturedQuad(__int64 a1, unsigned int *a2, char a3, long double a4, float a5)
{
  float v5; // s2
  float v6; // s3
  float v7; // w8
  float v8; // w9
  float v9; // w10
  float v10; // w11
  float32x2_t *v11; // x0
  __int64 v13; // [xsp+0h] [xbp-60h] BYREF
  int v14; // [xsp+8h] [xbp-58h]
  float v15[20]; // [xsp+10h] [xbp-50h] BYREF

  v5 = a2[2];
  if ( (a3 & 0xD) == 1 )
  {
    *&a4 = *&a4 + (v5 * -0.5);
  }
  else if ( (a3 & 0xD) == 8 )
  {
    *&a4 = *&a4 - v5;
  }
  v6 = a2[3];
  if ( (a3 & 0x32) == 2 )
  {
    a5 = a5 + (v6 * -0.5);
  }
  else if ( (a3 & 0x32) == 0x20 )
  {
    a5 = a5 - v6;
  }
  v7 = *(a2 + 4);
  v8 = *(a2 + 5);
  v9 = *(a2 + 6);
  v10 = *(a2 + 7);
  v15[2] = 0.0;
  v15[3] = v7;
  v15[7] = 0.0;
  v15[8] = v7;
  v15[0] = *&a4;
  v15[1] = a5;
  v15[12] = 0.0;
  v15[13] = v9;
  v15[17] = 0.0;
  v15[18] = v9;
  v15[5] = *&a4;
  v15[6] = a5 + v6;
  v15[10] = *&a4 + v5;
  v15[11] = a5 + v6;
  v15[15] = *&a4 + v5;
  v15[16] = a5;
  v15[4] = v8;
  v15[9] = v10;
  v15[14] = v10;
  v15[19] = v8;
  v13 = _const__ZN8Renderer18renderTexturedQuadERK9xMatrix44RK9Texture2Dffi_ind_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14102;
  v14 = dword_F7BE00;
  v11 = xMatrix44::operator float const*(a1, a4);
  xMatrix44::transformVectorArray2f(v11, 4, 20, v15, 20, v15);
  return Renderer::renderImmediate(1, v15, &v13, 4u, ZN11VertexPosUv13attributeInfoE, 2u);
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4F04: using guessed type unsigned int ZN11VertexPosUv13attributeInfoE[8];
// F7BDF8: using guessed type __int64 _const__ZN8Renderer18renderTexturedQuadERK9xMatrix44RK9Texture2Dffi_ind_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14102;
// F7BE00: using guessed type int dword_F7BE00;

//----- (0000000000533610) ----------------------------------------------------
__int64 __fastcall Renderer::renderTestTriangle(float a1, float a2, float a3)
{
  float v4[2]; // [xsp+Ch] [xbp-64h] BYREF
  __int128 v5; // [xsp+14h] [xbp-5Ch] BYREF
  int v6; // [xsp+24h] [xbp-4Ch]
  float v7; // [xsp+28h] [xbp-48h]
  float v8; // [xsp+2Ch] [xbp-44h]
  __int128 v9; // [xsp+30h] [xbp-40h]
  int v10; // [xsp+40h] [xbp-30h]
  float v11; // [xsp+44h] [xbp-2Ch]
  float v12; // [xsp+48h] [xbp-28h]
  __int128 v13; // [xsp+4Ch] [xbp-24h]
  int v14; // [xsp+5Ch] [xbp-14h]

  v4[0] = a1;
  v4[1] = a2;
  v7 = a1;
  v8 = a3 + a2;
  v6 = 1065353216;
  v10 = 1065353216;
  v11 = a3 + a1;
  v12 = a3 + a2;
  v5 = xmmword_B99DF0;
  v9 = xmmword_B998F0;
  v13 = xmmword_B99F80;
  v14 = 1065353216;
  __glVertexAttribPointer(0, 3, 5126, 0, 28, v4);
  __glVertexAttribPointer(1, 4, 5126, 0, 28, &v5 + 4);
  __glEnableVertexAttribArray(0);
  __glEnableVertexAttribArray(1);
  __glDrawArrays(4, 0, 3);
  __glDisableVertexAttribArray(0);
  return __glDisableVertexAttribArray(1);
}
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1804A0: using guessed type __int64 __fastcall __glDrawArrays(_QWORD, _QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);
// B998F0: using guessed type __int128 xmmword_B998F0;
// B99DF0: using guessed type __int128 xmmword_B99DF0;
// B99F80: using guessed type __int128 xmmword_B99F80;

//----- (000000000053F998) ----------------------------------------------------
__int64 __fastcall Renderer::clear(unsigned int a1)
{
  return __glClear((a1 << 7) & 0x100 | ((a1 & 1) << 14) | (((a1 >> 2) & 1) << 10));
}
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);

//----- (000000000065C444) ----------------------------------------------------
__int64 __fastcall Renderer::prepareRender(unsigned int *a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x22
  __int64 v5; // x23
  unsigned int *v6; // x25
  unsigned int GLType; // w0
  unsigned int v8; // w20
  unsigned int v9; // w21

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  __glBindBuffer(34962, a1[7]);
  result = __glBindBuffer(34963, a1[8]);
  v3 = *a1;
  if ( v3 )
  {
    v4 = 0;
    v5 = 16 * v3;
    do
    {
      v6 = (*(a1 + 1) + v4);
      GLType = VertexAttrType::getGLType(v6[2]);
      v8 = v6[3];
      v9 = GLType;
      __glEnableVertexAttribArray(v8);
      result = __glVertexAttribPointer(v8, v6[1], v9, v9 != 5126, a1[4], *v6);
      v4 += 16;
    }
    while ( v5 != v4 );
  }
  return result;
}
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000664D88) ----------------------------------------------------
__int64 __fastcall Renderer::renderTexturedQuad(unsigned int *a1, char a2, float a3, float a4)
{
  float v4; // s2
  float v5; // s3
  unsigned int v6; // w8
  unsigned int v7; // w9
  unsigned int v8; // w10
  unsigned int v9; // w11
  __int64 v11; // [xsp+0h] [xbp-60h] BYREF
  int v12; // [xsp+8h] [xbp-58h]
  _DWORD v13[20]; // [xsp+10h] [xbp-50h] BYREF

  v4 = a1[2];
  if ( (a2 & 0xD) == 1 )
  {
    a3 = a3 + (v4 * -0.5);
  }
  else if ( (a2 & 0xD) == 8 )
  {
    a3 = a3 - v4;
  }
  v5 = a1[3];
  if ( (a2 & 0x32) == 2 )
  {
    a4 = a4 + (v5 * -0.5);
  }
  else if ( (a2 & 0x32) == 0x20 )
  {
    a4 = a4 - v5;
  }
  v6 = a1[4];
  v7 = a1[5];
  v8 = a1[6];
  v9 = a1[7];
  v13[2] = 0;
  v13[3] = v6;
  v13[7] = 0;
  v13[8] = v6;
  *v13 = a3;
  *&v13[1] = a4;
  v13[12] = 0;
  v13[13] = v8;
  v13[17] = 0;
  v13[18] = v8;
  *&v13[5] = a3;
  *&v13[6] = a4 + v5;
  *&v13[10] = a3 + v4;
  *&v13[11] = a4 + v5;
  *&v13[15] = a3 + v4;
  *&v13[16] = a4;
  v13[4] = v7;
  v13[9] = v9;
  v13[14] = v9;
  v13[19] = v7;
  v11 = _const__ZN8Renderer18renderTexturedQuadERK9xMatrix44RK9Texture2Dffi_ind_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14102;
  v12 = dword_F7BE00;
  return Renderer::renderImmediate(1, v13, &v11, 4u, ZN11VertexPosUv13attributeInfoE, 2u);
}
// BA4F04: using guessed type unsigned int ZN11VertexPosUv13attributeInfoE[8];
// F7BDF8: using guessed type __int64 _const__ZN8Renderer18renderTexturedQuadERK9xMatrix44RK9Texture2Dffi_ind_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14102;
// F7BE00: using guessed type int dword_F7BE00;

//----- (00000000006B82C0) ----------------------------------------------------
unsigned int *__fastcall Renderer::finishedRender(unsigned int *result)
{
  __int64 v1; // x8
  unsigned int *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x21

  v1 = *result;
  if ( v1 )
  {
    v2 = result;
    v3 = 0;
    v4 = 16 * v1;
    do
    {
      result = __glDisableVertexAttribArray(*(*(v2 + 1) + v3 + 12));
      v3 += 16;
    }
    while ( v4 != v3 );
  }
  return result;
}
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);

//----- (00000000006BA63C) ----------------------------------------------------
void Renderer::printInfo()
{
  LOG();
  __glGetString(7938);
  LOG();
  __glGetString(7936);
  LOG();
  __glGetString(7937);
  LOG();
  __glGetString(7939);
  LOG();
}
// 181400: using guessed type __int64 __fastcall __glGetString(_QWORD);

//----- (00000000006E7F68) ----------------------------------------------------
float __fastcall Renderer::projectScreen(__int64 *a1, __int64 a2, __int64 a3)
{
  float *v5; // x0
  long double v6; // q0
  float *v7; // x0
  long double v8; // q0
  float32x4_t *v9; // x0
  float32x4_t v11[4]; // [xsp+0h] [xbp-60h] BYREF
  __int64 v12; // [xsp+40h] [xbp-20h] BYREF
  int v13; // [xsp+48h] [xbp-18h]
  float v14; // [xsp+4Ch] [xbp-14h]

  v11[0] = ZN9xMatrix448identityE;
  v11[1] = xmmword_BA4EC4;
  v11[2] = xmmword_BA4ED4;
  v11[3] = xmmword_BA4EE4;
  v5 = xMatrix44::operator float const*(a2, *&ZN9xMatrix448identityE);
  *&v6 = xMatrix44::operator*=(v11, v5);
  v7 = xMatrix44::operator float const*(a3, v6);
  *&v8 = xMatrix44::operator*=(v11, v7);
  v12 = *a1;
  v13 = *(a1 + 2);
  v14 = 1.0;
  v9 = xMatrix44::operator float const*(v11, v8);
  xMatrix44::transformVector4f(v9, &v12);
  return Renderer::g_vp + ((((*&v12 * (1.0 / v14)) * 0.5) + 0.5) * Renderer::g_vp);
}
// 6E7FB0: variable 'v6' is possibly undefined
// 6E7FD8: variable 'v8' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;

//----- (00000000007FEF6C) ----------------------------------------------------
__int64 __fastcall Renderer::clearColor(unsigned int a1)
{
  float v2; // [xsp+0h] [xbp-10h] BYREF
  float v3; // [xsp+4h] [xbp-Ch] BYREF
  float v4; // [xsp+8h] [xbp-8h] BYREF
  float v5; // [xsp+Ch] [xbp-4h] BYREF

  col32ToFloatRGBA(a1, &v5, &v4, &v3, &v2);
  return __glClearColor(v5, v4, v3, v2);
}
// 17E200: using guessed type __int64 __fastcall __glClearColor(float, float, float, float);

//----- (00000000008DF7A0) ----------------------------------------------------
float __usercall Renderer::getPixelMatrix@<S0>(__int64 a1@<X8>)
{
  return xMatrix44::createOrthographicProjection(
           a1,
           Renderer::g_vp,
           (Renderer::g_vp + Renderer::g_vp),
           (Renderer::g_vp + Renderer::g_vp),
           Renderer::g_vp,
           -1.0,
           1.0);
}
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;

//----- (00000000008F28AC) ----------------------------------------------------
__int64 __fastcall Renderer::render(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  int v6; // w21
  __int64 GLDrawmode; // x0
  unsigned int v8; // w8
  __int64 result; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x21

  Renderer::prepareRender(a1);
  v6 = a1[9];
  GLDrawmode = DrawMode::getGLDrawmode(v6);
  v8 = a1[8];
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( !v8 )
      goto LABEL_8;
LABEL_6:
    __glDrawElements(GLDrawmode, a3, 5123, 2LL * a2);
    goto LABEL_9;
  }
  if ( v8 )
  {
    a3 = a1[6] - a2;
    goto LABEL_6;
  }
  a3 = a1[5] - a2;
LABEL_8:
  __glDrawArrays(GLDrawmode, a2, a3);
LABEL_9:
  result = DebugPerformanceHud::incrementValue(1, 1);
  if ( v6 != 3 )
    result = DebugPerformanceHud::incrementValue(4, a3);
  v10 = *a1;
  if ( v10 )
  {
    v11 = 0;
    v12 = 16 * v10;
    do
    {
      result = __glDisableVertexAttribArray(*(*(a1 + 1) + v11 + 12));
      v11 += 16;
    }
    while ( v12 != v11 );
  }
  return result;
}
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);
// 1804A0: using guessed type __int64 __fastcall __glDrawArrays(_QWORD, _QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);

//----- (000000000092F898) ----------------------------------------------------
__int64 __fastcall Renderer::renderImmediate(
        __int64 result,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  int *v11; // x8
  int v12; // w19
  int v13; // w22
  int Size; // w0
  unsigned int v15; // w25
  __int64 v16; // x28
  int *v17; // x19
  unsigned int GLType; // w0
  unsigned int v19; // w26
  unsigned int v20; // w27
  __int64 GLDrawmode; // x0
  __int64 v22; // x19
  unsigned int *v23; // x20
  unsigned int v24; // t1
  int v25; // [xsp+4h] [xbp-5Ch]
  __int64 v26; // [xsp+8h] [xbp-58h]

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( a4 )
  {
    v25 = result;
    __glBindBuffer(34962, 0);
    __glBindBuffer(34963, 0);
    v11 = (a5 + 16LL * (a6 - 1));
    v26 = a5;
    v12 = *v11;
    v13 = v11[1];
    Size = VertexAttrType::getSize(v11[2]);
    if ( a6 )
    {
      v15 = v12 + Size * v13;
      v16 = a6;
      v17 = (v26 + 8);
      do
      {
        GLType = VertexAttrType::getGLType(*v17);
        v19 = v17[1];
        v20 = GLType;
        __glEnableVertexAttribArray(v19);
        __glVertexAttribPointer(v19, *(v17 - 1), v20, v20 != 5126, v15, a2 + *(v17 - 2));
        --v16;
        v17 += 4;
      }
      while ( v16 );
    }
    GLDrawmode = DrawMode::getGLDrawmode(v25);
    if ( a3 )
      __glDrawElements(GLDrawmode, a4, 5123, a3);
    else
      __glDrawArrays(GLDrawmode, 0, a4);
    DebugPerformanceHud::incrementValue(1, 1);
    result = DrawMode::getGLDrawmode(v25);
    if ( result != 3 )
      result = DebugPerformanceHud::incrementValue(4, a4);
    if ( a6 )
    {
      v22 = a6;
      v23 = (v26 + 12);
      do
      {
        v24 = *v23;
        v23 += 4;
        result = __glDisableVertexAttribArray(v24);
        --v22;
      }
      while ( v22 );
    }
  }
  return result;
}
// 17E310: using guessed type __int64 __fastcall __glEnableVertexAttribArray(_QWORD);
// 17E660: using guessed type __int64 __fastcall __glDrawElements(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FF80: using guessed type __int64 __fastcall __glVertexAttribPointer(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1804A0: using guessed type __int64 __fastcall __glDrawArrays(_QWORD, _QWORD, _QWORD);
// 182060: using guessed type __int64 __fastcall __glDisableVertexAttribArray(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000962020) ----------------------------------------------------
float __fastcall Renderer::projectScreen(__int64 *a1, __int64 a2, long double a3)
{
  float32x4_t *v3; // x0
  __int64 v5; // [xsp+0h] [xbp-10h] BYREF
  int v6; // [xsp+8h] [xbp-8h]
  float v7; // [xsp+Ch] [xbp-4h]

  v5 = *a1;
  v6 = *(a1 + 2);
  v7 = 1.0;
  v3 = xMatrix44::operator float const*(a2, a3);
  xMatrix44::transformVector4f(v3, &v5);
  return Renderer::g_vp + ((((*&v5 * (1.0 / v7)) * 0.5) + 0.5) * Renderer::g_vp);
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// 11EFD30: using guessed type int Renderer::g_vp;
// 11F0368: using guessed type int Renderer::g_vp;
// 11F06E0: using guessed type int Renderer::g_vp;
// 11F9B38: using guessed type int Renderer::g_vp;
