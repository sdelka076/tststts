//
// Group: Shader3D
// Total functions: 10
//

//----- (00000000001B2D70) ----------------------------------------------------
__int64 __fastcall Shader3D::bind(int *a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  __int64 v4; // x21
  unsigned int *v9; // x19
  __int64 result; // x0
  long double v11; // q0
  long double v12; // q1
  long double v13; // q2
  long double v14; // q3
  int v15; // w8
  unsigned int v16; // w8
  long double v17; // q0
  long double v18; // q1
  long double v19; // q2
  long double v20; // q3
  __int64 v21; // x0
  unsigned int TexId; // w25
  __int64 v23; // x0
  unsigned int v24; // w8
  long double v25; // q0
  long double v26; // q1
  long double v27; // q2
  long double v28; // q3
  __int64 v29; // x0
  unsigned int v30; // w25
  __int64 v31; // x0
  unsigned int v32; // w8
  __int64 v33; // x0
  unsigned int v34; // w25
  __int64 v35; // x0
  long double v36; // q0
  long double v37; // q1
  long double v38; // q2
  long double v39; // q3
  __int64 v40; // x0
  unsigned int v41; // w25
  __int64 v42; // x0
  unsigned int v43; // w8
  long double v44; // q0
  long double v45; // q1
  long double v46; // q2
  long double v47; // q3
  __int64 v48; // x0
  unsigned int v49; // w25
  __int64 v50; // x0
  unsigned int v51; // w8
  long double v52; // q0
  __int64 v53; // x0
  unsigned int v54; // w25
  __int64 v55; // x0
  __int64 v56; // x0
  unsigned int v57; // w25
  __int64 v58; // x0
  __int64 v59; // x0
  unsigned int v60; // w25
  __int64 v61; // x0
  __int64 v62; // x0
  unsigned int v63; // w25
  __int64 v64; // x0
  __int64 v65; // x0
  unsigned int v66; // w25
  __int64 v67; // x0
  int v68; // w8
  __int64 v69; // x0
  unsigned int v70; // w25
  __int64 v71; // x0
  int v72; // w1
  int v73; // w1
  __int64 v74; // x0
  unsigned int v75; // w24
  __int64 v76; // x0
  int v77; // w1
  int v78; // w1
  float v79; // s2
  int v80; // w20
  unsigned __int64 v81; // x21
  unsigned __int64 NativeTime; // x0
  long double v83; // q0

  *a4 = 0;
  v4 = Stage::sm_pInstance;
  v9 = (*(*a1 + 32LL))(a1);
  result = Stage::bindShader(v4, v9);
  v15 = *(a2 + 328);
  if ( (v15 & 1) == 0 )
  {
    if ( (v15 & 2) == 0 )
      goto LABEL_3;
LABEL_7:
    if ( (*(*a2 + 88LL))(a2) )
    {
      v21 = (*(*a2 + 88LL))(a2);
      TexId = GLImage::getTexId(v21);
      v23 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v23);
      __glBindTexture(3553, TexId);
      result = DebugPerformanceHud::incrementValue(3, 1);
      if ( (*(a2 + 328) & 0x80) != 0 )
        goto LABEL_11;
    }
    else
    {
      v24 = *(a2 + 68);
      *&v20 = HIBYTE(v24) * 0.0039216;
      *&v17 = BYTE2(v24) * 0.0039216;
      *&v18 = BYTE1(v24) * 0.0039216;
      *&v19 = v24 * 0.0039216;
      result = Shader::setUniformVector4(v17, v18, v19, v20, v9, a1[6]);
      if ( (*(a2 + 328) & 0x80) != 0 )
        goto LABEL_11;
    }
LABEL_4:
    if ( (*(a2 + 328) & 4) == 0 )
      goto LABEL_17;
    goto LABEL_15;
  }
  v16 = *(a2 + 64);
  *&v14 = HIBYTE(v16) * 0.0039216;
  *&v11 = BYTE2(v16) * 0.0039216;
  *&v12 = BYTE1(v16) * 0.0039216;
  *&v13 = v16 * 0.0039216;
  result = Shader::setUniformVector4(v11, v12, v13, v14, v9, a1[4]);
  if ( (*(a2 + 328) & 2) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*(a2 + 328) & 0x80) == 0 )
    goto LABEL_4;
LABEL_11:
  if ( (*(*a2 + 104LL))(a2) )
  {
    v29 = (*(*a2 + 104LL))(a2);
    v30 = GLImage::getTexId(v29);
    v31 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v31);
    __glBindTexture(3553, v30);
    result = DebugPerformanceHud::incrementValue(3, 1);
    if ( (*(a2 + 328) & 4) == 0 )
      goto LABEL_17;
  }
  else
  {
    v32 = *(a2 + 88);
    *&v28 = HIBYTE(v32) * 0.0039216;
    *&v25 = BYTE2(v32) * 0.0039216;
    *&v26 = BYTE1(v32) * 0.0039216;
    *&v27 = v32 * 0.0039216;
    result = Shader::setUniformVector4(v25, v26, v27, v28, v9, a1[8]);
    if ( (*(a2 + 328) & 4) == 0 )
      goto LABEL_17;
  }
LABEL_15:
  result = (*(*a2 + 120LL))(a2);
  if ( result )
  {
    LODWORD(v11) = *(a2 + 144);
    LODWORD(v12) = *(a2 + 148);
    LODWORD(v13) = *(a2 + 152);
    LODWORD(v14) = *(a2 + 156);
    Shader::setUniformVector4(v11, v12, v13, v14, v9, a1[9]);
    v33 = (*(*a2 + 120LL))(a2);
    v34 = GLImage::getTexId(v33);
    v35 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v35);
    __glBindTexture(3553, v34);
    result = DebugPerformanceHud::incrementValue(3, 1);
  }
LABEL_17:
  if ( (*(a2 + 328) & 8) == 0 )
  {
    if ( (*(a2 + 328) & 0x10) == 0 )
      goto LABEL_19;
LABEL_26:
    if ( (*(*a2 + 168LL))(a2) )
    {
      v48 = (*(*a2 + 168LL))(a2);
      v49 = GLImage::getTexId(v48);
      v50 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v50);
      __glBindTexture(3553, v49);
      result = DebugPerformanceHud::incrementValue(3, 1);
      if ( (*(a2 + 328) & 0x20) != 0 )
        goto LABEL_30;
    }
    else
    {
      v51 = *(a2 + 184);
      *&v47 = HIBYTE(v51) * 0.0039216;
      *&v44 = BYTE2(v51) * 0.0039216;
      *&v45 = BYTE1(v51) * 0.0039216;
      *&v46 = v51 * 0.0039216;
      result = Shader::setUniformVector4(v44, v45, v46, v47, v9, a1[15]);
      if ( (*(a2 + 328) & 0x20) != 0 )
        goto LABEL_30;
    }
LABEL_20:
    if ( (*(a2 + 328) & 0x40) == 0 )
      goto LABEL_36;
    goto LABEL_34;
  }
  if ( (*(*a2 + 152LL))(a2) )
  {
    v40 = (*(*a2 + 152LL))(a2);
    v41 = GLImage::getTexId(v40);
    v42 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v42);
    __glBindTexture(3553, v41);
    result = DebugPerformanceHud::incrementValue(3, 1);
    if ( (*(a2 + 328) & 0x10) != 0 )
      goto LABEL_26;
  }
  else
  {
    v43 = *(a2 + 160);
    *&v39 = HIBYTE(v43) * 0.0039216;
    *&v36 = BYTE2(v43) * 0.0039216;
    *&v37 = BYTE1(v43) * 0.0039216;
    *&v38 = v43 * 0.0039216;
    result = Shader::setUniformVector4(v36, v37, v38, v39, v9, a1[13]);
    if ( (*(a2 + 328) & 0x10) != 0 )
      goto LABEL_26;
  }
LABEL_19:
  if ( (*(a2 + 328) & 0x20) == 0 )
    goto LABEL_20;
LABEL_30:
  if ( (*(*a2 + 184LL))(a2) )
  {
    v53 = (*(*a2 + 184LL))(a2);
    v54 = GLImage::getTexId(v53);
    v55 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v55);
    __glBindTexture(3553, v54);
    result = DebugPerformanceHud::incrementValue(3, 1);
    if ( (*(a2 + 328) & 0x40) == 0 )
      goto LABEL_36;
  }
  else
  {
    LODWORD(v52) = *(a2 + 224);
    result = Shader::setUniformFloat(v52, v9, a1[17]);
    if ( (*(a2 + 328) & 0x40) == 0 )
      goto LABEL_36;
  }
LABEL_34:
  result = (*(*a2 + 200LL))(a2);
  if ( result )
  {
    v56 = (*(*a2 + 200LL))(a2);
    v57 = GLImage::getTexId(v56);
    v58 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v58);
    __glBindTexture(3553, v57);
    result = DebugPerformanceHud::incrementValue(3, 1);
  }
LABEL_36:
  if ( (*(a2 + 328) & 0x40) != 0 )
  {
    result = (*(*a2 + 216LL))(a2);
    if ( result )
    {
      v59 = (*(*a2 + 216LL))(a2);
      v60 = GLImage::getTexId(v59);
      v61 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v61);
      __glBindTexture(3553, v60);
      result = DebugPerformanceHud::incrementValue(3, 1);
    }
  }
  if ( (*(a2 + 328) & 0x40) != 0 )
  {
    result = (*(*a2 + 232LL))(a2);
    if ( result )
    {
      v62 = (*(*a2 + 232LL))(a2);
      v63 = GLImage::getTexId(v62);
      v64 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v64);
      __glBindTexture(3553, v63);
      result = DebugPerformanceHud::incrementValue(3, 1);
    }
  }
  if ( (*(a2 + 329) & 0x40) != 0 )
  {
    result = (*(*a2 + 248LL))(a2);
    if ( result )
    {
      v65 = (*(*a2 + 248LL))(a2);
      v66 = GLImage::getTexId(v65);
      v67 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v67);
      __glBindTexture(3553, v66);
      result = DebugPerformanceHud::incrementValue(3, 1);
    }
  }
  v68 = *(a2 + 328);
  if ( (v68 & 0x10000) != 0 )
  {
    v69 = (*(*a2 + 264LL))(a2);
    v70 = GLImage::getTexId(v69);
    v71 = (*a4 + 33984);
    ++*a4;
    __glActiveTexture(v71);
    __glBindTexture(3553, v70);
    result = DebugPerformanceHud::incrementValue(3, 1);
    v68 = *(a2 + 328);
  }
  if ( (v68 & 0x100) != 0 )
  {
    v72 = a1[22];
    if ( (v72 & 0x80000000) == 0 )
    {
      LOBYTE(v11) = *a3;
      LOBYTE(v12) = a3[1];
      LOBYTE(v13) = a3[2];
      LOBYTE(v14) = a3[3];
      *&v11 = LODWORD(v11) * 0.0039216;
      *&v12 = LODWORD(v12) * 0.0039216;
      *&v13 = LODWORD(v13) * 0.0039216;
      *&v14 = LODWORD(v14) * 0.0039216;
      result = Shader::setUniformVector4(v11, v12, v13, v14, v9, v72);
      v68 = *(a2 + 328);
    }
  }
  if ( (v68 & 0x200) != 0 )
  {
    v73 = a1[23];
    if ( (v73 & 0x80000000) == 0 )
    {
      LOBYTE(v11) = a3[4];
      LOBYTE(v12) = a3[5];
      LOBYTE(v13) = a3[6];
      *&v11 = LODWORD(v11) * 0.0039216;
      *&v12 = LODWORD(v12) * 0.0039216;
      *&v13 = LODWORD(v13) * 0.0039216;
      LODWORD(v14) = 0;
      result = Shader::setUniformVector4(v11, v12, v13, v14, v9, v73);
      v68 = *(a2 + 328);
    }
  }
  if ( (v68 & 0x800) != 0 )
  {
    LODWORD(v11) = *(a2 + 228);
    result = Shader::setUniformFloat(v11, v9, a1[24]);
    v68 = *(a2 + 328);
  }
  if ( (v68 & 0x1000) != 0 )
  {
    result = (*(*a2 + 136LL))(a2);
    if ( result )
    {
      v74 = (*(*a2 + 136LL))(a2);
      v75 = GLImage::getTexId(v74);
      v76 = (*a4 + 33984);
      ++*a4;
      __glActiveTexture(v76);
      __glBindTexture(3553, v75);
      result = DebugPerformanceHud::incrementValue(3, 1);
    }
  }
  if ( (*(a2 + 329) & 0x80) != 0 )
  {
    v77 = a1[33];
    if ( (v77 & 0x80000000) == 0 )
    {
      LODWORD(v11) = *(a2 + 312);
      LODWORD(v12) = *(a2 + 316);
      LODWORD(v13) = *(a2 + 320);
      LODWORD(v14) = *(a2 + 324);
      result = Shader::setUniformVector4(v11, v12, v13, v14, v9, v77);
    }
  }
  v78 = a1[34];
  if ( (v78 & 0x80000000) == 0 )
  {
    v79 = *(v4 + 324);
    *&v11 = truncf(v79 * *(v4 + 484));
    *&v12 = truncf(v79 * *(v4 + 488));
    result = Shader::setUniformVector2(v11, v12, v9, v78);
  }
  v80 = a1[35];
  if ( (v80 & 0x80000000) == 0 )
  {
    v81 = xTimer::g_initTime;
    NativeTime = xTimer::getNativeTime();
    *&v83 = xTimer::getPassedTimeMs(v81, NativeTime) * 0.001;
    return Shader::setUniformFloat(v83, v9, v80);
  }
  return result;
}
// 1B2E28: variable 'v11' is possibly undefined
// 1B2E28: variable 'v12' is possibly undefined
// 1B2E28: variable 'v13' is possibly undefined
// 1B2E28: variable 'v14' is possibly undefined
// 1B2EE4: variable 'v17' is possibly undefined
// 1B2EE4: variable 'v18' is possibly undefined
// 1B2EE4: variable 'v19' is possibly undefined
// 1B2EE4: variable 'v20' is possibly undefined
// 1B2FA0: variable 'v25' is possibly undefined
// 1B2FA0: variable 'v26' is possibly undefined
// 1B2FA0: variable 'v27' is possibly undefined
// 1B2FA0: variable 'v28' is possibly undefined
// 1B30F0: variable 'v36' is possibly undefined
// 1B30F0: variable 'v37' is possibly undefined
// 1B30F0: variable 'v38' is possibly undefined
// 1B30F0: variable 'v39' is possibly undefined
// 1B31AC: variable 'v44' is possibly undefined
// 1B31AC: variable 'v45' is possibly undefined
// 1B31AC: variable 'v46' is possibly undefined
// 1B31AC: variable 'v47' is possibly undefined
// 1B322C: variable 'v52' is possibly undefined
// 1B35D4: variable 'v83' is possibly undefined
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 11F64D8: using guessed type __int64 xTimer::g_initTime;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002AA4BC) ----------------------------------------------------
__int64 __fastcall Shader3D::bind(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = 0;
  return (*(*a1 + 8LL))(a1, a2, a3, &v4);
}

//----- (00000000002E7FEC) ----------------------------------------------------
// Alternative name is '_ZN8Shader3DD1Ev'
long double __fastcall Shader3D::~Shader3D(__int64 a1)
{
  long double result; // q0

  *a1 = off_D5D4F8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 68) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0;
  *&result = 0u;
  return result;
}
// D5D4F8: using guessed type __int64 (__fastcall *off_D5D4F8[4])();

//----- (00000000003F3D98) ----------------------------------------------------
// Alternative name is '_ZN8Shader3DC1Ev'
long double __fastcall Shader3D::Shader3D(__int64 a1)
{
  long double result; // q0

  *a1 = off_D5D4F8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 68) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0;
  *&result = 0u;
  return result;
}
// D5D4F8: using guessed type __int64 (__fastcall *off_D5D4F8[4])();

//----- (00000000004267BC) ----------------------------------------------------
__int64 __fastcall Shader3D::bindModelUniforms(__int64 result, __int64 a2)
{
  unsigned int v2; // w8

  v2 = *(result + 104);
  if ( (v2 & 0x80000000) == 0 )
    return Shader::setUniformMatrix(*(result + 8), v2, a2, 1u);
  return result;
}

//----- (00000000005408B8) ----------------------------------------------------
__int64 __fastcall Shader3D::bindTexture(unsigned int a1, int a2)
{
  __glActiveTexture((a2 + 33984));
  __glBindTexture(3553, a1);
  return DebugPerformanceHud::incrementValue(3, 1);
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (00000000006246D8) ----------------------------------------------------
__int64 __fastcall Shader3D::bindSceneUniforms(
        __int64 result,
        __int64 a2,
        float32x4_t *a3,
        long double a4,
        long double a5,
        long double a6)
{
  unsigned int v6; // w8
  __int64 v7; // x19
  __int64 v10; // x0
  unsigned int v11; // w1
  float32x4_t *v12; // x2
  unsigned int v13; // w1
  unsigned int v14; // w1
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  __int64 v18; // x0
  int v19; // w1
  int v20; // w1
  unsigned int v21; // w1
  float32x4_t v22[4]; // [xsp+0h] [xbp-60h] BYREF

  v6 = *(result + 108);
  v7 = result;
  if ( (v6 & 0x80000000) == 0 )
  {
    if ( a3 )
    {
      xMatrix44::xMatrix44(v22);
      xMatrix44::multiply(a3, (a2 + 8), v22);
      v10 = *(v7 + 8);
      v11 = *(v7 + 108);
      v12 = v22;
    }
    else
    {
      v10 = *(result + 8);
      v12 = (a2 + 8);
      v11 = v6;
    }
    result = Shader::setUniformMatrix(v10, v11, v12, 1u);
  }
  v13 = *(v7 + 112);
  if ( (v13 & 0x80000000) == 0 )
    result = Shader::setUniformMatrix(*(v7 + 8), v13, a2 + 72, 1u);
  v14 = *(v7 + 116);
  if ( (v14 & 0x80000000) == 0 )
    result = Shader::setUniformMatrix(*(v7 + 8), v14, a2 + 136, 1u);
  if ( (*(v7 + 120) & 0x80000000) == 0 )
  {
    if ( fabsf(
           Utility::sqrt(((*(a2 + 200) * *(a2 + 200)) + (*(a2 + 204) * *(a2 + 204))) + (*(a2 + 208) * *(a2 + 208)))
         + -1.0) <= 0.001 )
    {
      v18 = *(v7 + 8);
      v19 = *(v7 + 120);
      LODWORD(v15) = *(a2 + 200);
      LODWORD(v16) = *(a2 + 204);
      LODWORD(v17) = *(a2 + 208);
    }
    else
    {
      *&v15 = Utility::sqrt(3.0);
      v18 = *(v7 + 8);
      v19 = *(v7 + 120);
      *&v15 = 1.0 / *&v15;
      v16 = v15;
      v17 = v15;
    }
    result = Shader::setUniformVector3(v15, v16, v17, v18, v19);
  }
  v20 = *(v7 + 124);
  if ( (v20 & 0x80000000) == 0 )
  {
    LODWORD(a4) = *(a2 + 212);
    LODWORD(a5) = *(a2 + 216);
    LODWORD(a6) = *(a2 + 220);
    result = Shader::setUniformVector3(a4, a5, a6, *(v7 + 8), v20);
  }
  v21 = *(v7 + 100);
  if ( (v21 & 0x80000000) == 0 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return Shader::setUniformInt1(*(v7 + 8), v21, *(a2 + 224));
  }
  return result;
}
// 6247CC: variable 'v15' is possibly undefined
// 6247E8: variable 'v16' is possibly undefined
// 6247E8: variable 'v17' is possibly undefined
// 624800: variable 'a4' is possibly undefined
// 624800: variable 'a5' is possibly undefined
// 624800: variable 'a6' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000089C71C) ----------------------------------------------------
__int64 __fastcall Shader3D::setShader(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = 0;
  return (*(*a1 + 48LL))(a1, a2, a3, &v4);
}

//----- (00000000008F0588) ----------------------------------------------------
__int64 __fastcall Shader3D::setShader(__int64 result, unsigned int *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // x20
  int UniformLocationNoError; // w0
  unsigned int *v8; // x8
  int v9; // w0
  unsigned int *v10; // x8
  int v11; // w0
  unsigned int *v12; // x8
  int v13; // w0
  unsigned int *v14; // x8
  int v15; // w0
  unsigned int *v16; // x8
  int v17; // w0
  unsigned int *v18; // x8
  int v19; // w0
  unsigned int *v20; // x8
  int v21; // w0
  unsigned int *v22; // x8
  int v23; // w0
  unsigned int *v24; // x8
  int v25; // w0
  unsigned int *v26; // x8
  int v27; // w0
  unsigned int *v28; // x8
  int v29; // w0
  unsigned int *v30; // x8
  int v31; // w0
  unsigned int *v32; // x8
  int v33; // w0
  unsigned int *v34; // x8
  int v35; // w0
  unsigned int *v36; // x8
  int v37; // w0
  unsigned int *v38; // x8
  int v39; // w0
  unsigned int *v40; // x8
  int v41; // w0
  unsigned int *v42; // x8
  int v43; // w0
  unsigned int *v44; // x8
  int v45; // w0
  unsigned int *v46; // x8
  int v47; // w0
  unsigned int *v48; // x8
  int v49; // w0
  unsigned int *v50; // x8
  int v51; // w0
  unsigned int *v52; // x8
  int v53; // w0
  unsigned int *v54; // x8
  int v55; // w0
  unsigned int *v56; // x8
  int v57; // w0
  unsigned int *v58; // x8
  int v59; // w0
  unsigned int *v60; // x8
  int v61; // w0
  unsigned int *v62; // x8
  int v63; // w0
  unsigned int *v64; // x8
  int v65; // w0
  unsigned int *v66; // x8
  int v67; // w0
  unsigned int *v68; // x8
  int v69; // w8
  __int64 v70; // x1
  __int64 v71; // x0
  __int64 v72; // x1
  __int64 v73; // x0
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x0
  __int64 v78; // x1
  __int64 v79; // x0
  __int64 v80; // x1
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x0
  __int64 v84; // x1
  __int64 v85; // x0
  __int64 v86; // x1
  __int64 v87; // x0
  __int64 v88; // x1
  __int64 v89; // x0
  __int64 v90; // x1
  __int64 v91; // x0
  __int64 v92; // x1
  __int64 v93; // x0
  unsigned int v94; // [xsp+Ch] [xbp-14h] BYREF

  *a4 = 0;
  *(result + 8) = a2;
  if ( a2 )
  {
    v4 = result;
    UniformLocationNoError = Shader::getUniformLocationNoError(a2);
    v8 = *(v4 + 8);
    *(v4 + 16) = UniformLocationNoError;
    v9 = Shader::getUniformLocationNoError(v8);
    v10 = *(v4 + 8);
    *(v4 + 20) = v9;
    v11 = Shader::getUniformLocationNoError(v10);
    v12 = *(v4 + 8);
    *(v4 + 24) = v11;
    v13 = Shader::getUniformLocationNoError(v12);
    v14 = *(v4 + 8);
    *(v4 + 28) = v13;
    v15 = Shader::getUniformLocationNoError(v14);
    v16 = *(v4 + 8);
    *(v4 + 32) = v15;
    v17 = Shader::getUniformLocationNoError(v16);
    v18 = *(v4 + 8);
    *(v4 + 36) = v17;
    v19 = Shader::getUniformLocationNoError(v18);
    v20 = *(v4 + 8);
    *(v4 + 40) = v19;
    v21 = Shader::getUniformLocationNoError(v20);
    v22 = *(v4 + 8);
    *(v4 + 44) = v21;
    v23 = Shader::getUniformLocationNoError(v22);
    v24 = *(v4 + 8);
    *(v4 + 48) = v23;
    v25 = Shader::getUniformLocationNoError(v24);
    v26 = *(v4 + 8);
    *(v4 + 52) = v25;
    v27 = Shader::getUniformLocationNoError(v26);
    v28 = *(v4 + 8);
    *(v4 + 56) = v27;
    v29 = Shader::getUniformLocationNoError(v28);
    v30 = *(v4 + 8);
    *(v4 + 60) = v29;
    v31 = Shader::getUniformLocationNoError(v30);
    v32 = *(v4 + 8);
    *(v4 + 64) = v31;
    v33 = Shader::getUniformLocationNoError(v32);
    v34 = *(v4 + 8);
    *(v4 + 68) = v33;
    v35 = Shader::getUniformLocationNoError(v34);
    v36 = *(v4 + 8);
    *(v4 + 72) = v35;
    v37 = Shader::getUniformLocationNoError(v36);
    v38 = *(v4 + 8);
    *(v4 + 128) = v37;
    v39 = Shader::getUniformLocationNoError(v38);
    v40 = *(v4 + 8);
    *(v4 + 76) = v39;
    v41 = Shader::getUniformLocationNoError(v40);
    v42 = *(v4 + 8);
    *(v4 + 80) = v41;
    v43 = Shader::getUniformLocationNoError(v42);
    v44 = *(v4 + 8);
    *(v4 + 84) = v43;
    v45 = Shader::getUniformLocationNoError(v44);
    v46 = *(v4 + 8);
    *(v4 + 88) = v45;
    v47 = Shader::getUniformLocationNoError(v46);
    v48 = *(v4 + 8);
    *(v4 + 92) = v47;
    v49 = Shader::getUniformLocationNoError(v48);
    v50 = *(v4 + 8);
    *(v4 + 96) = v49;
    v51 = Shader::getUniformLocationNoError(v50);
    v52 = *(v4 + 8);
    *(v4 + 100) = v51;
    v53 = Shader::getUniformLocationNoError(v52);
    v54 = *(v4 + 8);
    *(v4 + 104) = v53;
    v55 = Shader::getUniformLocationNoError(v54);
    v56 = *(v4 + 8);
    *(v4 + 108) = v55;
    v57 = Shader::getUniformLocationNoError(v56);
    v58 = *(v4 + 8);
    *(v4 + 112) = v57;
    v59 = Shader::getUniformLocationNoError(v58);
    v60 = *(v4 + 8);
    *(v4 + 116) = v59;
    v61 = Shader::getUniformLocationNoError(v60);
    v62 = *(v4 + 8);
    *(v4 + 120) = v61;
    v63 = Shader::getUniformLocationNoError(v62);
    v64 = *(v4 + 8);
    *(v4 + 124) = v63;
    v65 = Shader::getUniformLocationNoError(v64);
    v66 = *(v4 + 8);
    *(v4 + 132) = v65;
    v67 = Shader::getUniformLocationNoError(v66);
    v68 = *(v4 + 8);
    *(v4 + 136) = v67;
    *(v4 + 140) = Shader::getUniformLocationNoError(v68);
    __glGetIntegerv(35725, &v94);
    __glUseProgram(**(v4 + 8));
    v69 = a3[82];
    if ( (v69 & 2) != 0 && a3[18] )
    {
      v70 = *a4;
      v71 = *(v4 + 20);
      *a4 = v70 + 1;
      __glUniform1i(v71, v70);
      v69 = a3[82];
    }
    if ( (v69 & 0x80) != 0 && a3[24] )
    {
      v72 = *a4;
      v73 = *(v4 + 28);
      *a4 = v72 + 1;
      __glUniform1i(v73, v72);
      v69 = a3[82];
    }
    if ( (v69 & 4) != 0 && a3[28] )
    {
      v74 = *a4;
      v75 = *(v4 + 40);
      *a4 = v74 + 1;
      __glUniform1i(v75, v74);
      v69 = a3[82];
    }
    if ( (v69 & 8) != 0 && a3[42] )
    {
      v76 = *a4;
      v77 = *(v4 + 48);
      *a4 = v76 + 1;
      __glUniform1i(v77, v76);
      v69 = a3[82];
    }
    if ( (v69 & 0x10) != 0 && a3[48] )
    {
      v78 = *a4;
      v79 = *(v4 + 56);
      *a4 = v78 + 1;
      __glUniform1i(v79, v78);
      v69 = a3[82];
    }
    if ( (v69 & 0x20) != 0 && a3[52] )
    {
      v80 = *a4;
      v81 = *(v4 + 64);
      *a4 = v80 + 1;
      __glUniform1i(v81, v80);
      v69 = a3[82];
    }
    if ( (v69 & 0x40) != 0 )
    {
      if ( !a3[58]
        || (v82 = *a4, v83 = *(v4 + 72), *a4 = v82 + 1, __glUniform1i(v83, v82), v69 = a3[82], (v69 & 0x40) != 0) )
      {
        if ( !a3[62]
          || (v84 = *a4, v85 = *(v4 + 128), *a4 = v84 + 1, __glUniform1i(v85, v84), v69 = a3[82], (v69 & 0x40) != 0) )
        {
          if ( a3[66] )
          {
            v86 = *a4;
            v87 = *(v4 + 76);
            *a4 = v86 + 1;
            __glUniform1i(v87, v86);
            v69 = a3[82];
          }
        }
      }
    }
    if ( (v69 & 0x4000) != 0 && a3[70] )
    {
      v88 = *a4;
      v89 = *(v4 + 80);
      *a4 = v88 + 1;
      __glUniform1i(v89, v88);
      v69 = a3[82];
    }
    if ( (v69 & 0x10000) != 0 && a3[74] )
    {
      v90 = *a4;
      v91 = *(v4 + 84);
      *a4 = v90 + 1;
      __glUniform1i(v91, v90);
      v69 = a3[82];
    }
    if ( (v69 & 0x1000) != 0 )
    {
      if ( a3[32] )
      {
        v92 = *a4;
        v93 = *(v4 + 44);
        *a4 = v92 + 1;
        __glUniform1i(v93, v92);
      }
    }
    return __glUseProgram(v94);
  }
  return result;
}
// 17E520: using guessed type __int64 __fastcall __glUseProgram(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 182210: using guessed type __int64 __fastcall __glUniform1i(_QWORD, _QWORD);

//----- (0000000000A2CC6C) ----------------------------------------------------
__int64 __fastcall Shader3D::getShader(__int64 a1)
{
  return *(a1 + 8);
}
