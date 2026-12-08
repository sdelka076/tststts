//
// Group: EffectManager2D
// Total functions: 10
//

//----- (0000000000246B3C) ----------------------------------------------------
_QWORD *__fastcall EffectManager2D::removeEffects(_QWORD *result)
{
  _QWORD **v1; // x20
  _QWORD **v2; // x21
  _QWORD *v3; // x19

  v1 = result[12];
  v2 = result[13];
  v3 = result;
  if ( v1 != v2 )
  {
    do
    {
      result = *v1;
      if ( *v1 )
        result = (*(*result + 8LL))(result);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = v3[12];
  }
  v3[13] = v1;
  return result;
}

//----- (00000000002DDB84) ----------------------------------------------------
// Alternative name is '_ZN15EffectManager2DD1Ev'
double __fastcall EffectManager2D::~EffectManager2D(_QWORD *a1)
{
  _QWORD *v1; // x20
  _QWORD *v2; // x21
  void **v4; // x21

  v1 = a1[12];
  v2 = a1[13];
  *a1 = off_D68CF8;
  if ( v1 != v2 )
  {
    do
    {
      if ( *v1 )
        (*(**v1 + 8LL))(*v1);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = a1[12];
  }
  v4 = a1[15];
  a1[13] = v1;
  if ( v4 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(v4);
    ___ZdlPv(v4);
    v1 = a1[12];
  }
  if ( v1 )
  {
    a1[13] = v1;
    ___ZdlPv(v1);
  }
  return Sprite::~Sprite(a1);
}
// D68CF8: using guessed type void (__fastcall *off_D68CF8[2])(EffectManager2D *__hidden this);

//----- (00000000003214EC) ----------------------------------------------------
__int64 __fastcall EffectManager2D::render(__int64 a1, float *a2, long double a3)
{
  _QWORD *v3; // x19
  __int64 v8; // x8
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x8
  __int128 v20; // q1
  __int128 v21; // q2
  __int128 v22; // q3
  char *v23; // x21
  char *v24; // x8
  __int64 v25; // x0
  char v26; // w0
  _QWORD *v27; // x8
  char *v28; // x8
  signed __int64 v29; // x2
  __int64 v30; // x25
  _QWORD *v31; // x8
  long double v32; // q0
  long double v33; // q1
  long double v34; // q2
  long double v35; // q0
  long double v36; // q1
  long double v37; // q2
  _DWORD v38[16]; // [xsp+40h] [xbp-120h] BYREF
  float v39; // [xsp+80h] [xbp-E0h] BYREF
  float v40; // [xsp+84h] [xbp-DCh] BYREF
  _OWORD v41[4]; // [xsp+88h] [xbp-D8h] BYREF
  _OWORD v42[4]; // [xsp+C8h] [xbp-98h] BYREF
  __int64 v43; // [xsp+108h] [xbp-58h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = Stage::sm_pInstance;
  if ( !*(Stage::sm_pInstance + 352) && *(a1 + 96) != *(a1 + 104) )
  {
    Renderer::getPixelMatrix(v42);
    v8 = *(a1 + 120);
    v9 = v42[2];
    v11 = v42[0];
    v10 = v42[1];
    *(v8 + 120) = v42[3];
    *(v8 + 104) = v9;
    *(v8 + 88) = v10;
    *(v8 + 72) = v11;
    xMatrix44::xMatrix44(
      v41,
      *a2,
      a2[1],
      0.0,
      a2[4],
      a2[2],
      a2[3],
      0.0,
      a2[5],
      v12,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18,
      0,
      0,
      1065353216,
      0,
      0,
      0,
      0,
      1065353216);
    v19 = *(a1 + 120);
    v20 = v41[2];
    v21 = v41[1];
    v22 = v41[0];
    *(v19 + 184) = v41[3];
    *(v19 + 168) = v20;
    *(v19 + 152) = v21;
    *(v19 + 136) = v22;
    xMatrix44::multiply((*(a1 + 120) + 72LL), (*(a1 + 120) + 136LL), (*(a1 + 120) + 200LL));
    v23 = *(a1 + 96);
    if ( *(a1 + 104) != v23 )
    {
      do
      {
        while ( 1 )
        {
          v25 = *v23;
          if ( *(*v23 + 120LL) )
          {
            DisplayObject::localToGlobal(*(*v23 + 120LL), &v40, &v39, 0, 0.0, 0.0);
            (*(**v23 + 40LL))(*v23, battleScreenToStage * v40, v39 * battleScreenToStage, 0.0);
            v25 = *v23;
          }
          v26 = (*(*v25 + 24LL))(v25, (*&a3 * 1000.0));
          v27 = *v23;
          if ( (v26 & 1) != 0 )
            break;
          (*(*v27 + 72LL))(v27, *v23, *(a1 + 120), a3);
          v24 = *(a1 + 104);
          v23 += 8;
          if ( v24 == v23 )
            goto LABEL_15;
        }
        if ( v27 )
          (*(*v27 + 8LL))(v27, *v23);
        v28 = *(a1 + 104);
        v29 = v28 - (v23 + 8);
        v30 = v29 >> 3;
        if ( v28 != v23 + 8 )
          __memmove(v23, v23 + 8, v29);
        v24 = &v23[8 * v30];
        *(a1 + 104) = v24;
      }
      while ( v24 != v23 );
LABEL_15:
      if ( *(a1 + 96) != v24 )
      {
        v31 = **(a1 + 120);
        if ( v31[13] != v31[14]
          || v31[29] != v31[30]
          || v31[45] != v31[46]
          || v31[61] != v31[62]
          || v31[77] != v31[78]
          || v31[93] != v31[94]
          || v31[109] != v31[110] )
        {
          Stage::start3D(v3);
          Stage::initShaders(v3, (*(a1 + 120) + 200LL), v32, v33, v34);
          __glActiveTexture(33984);
          wendelstein::flushLayer(*(a1 + 120), 0);
          wendelstein::flushLayer(*(a1 + 120), 1);
          wendelstein::flushLayer(*(a1 + 120), 2);
          wendelstein::flushLayer(*(a1 + 120), 3);
          wendelstein::flushLayer(*(a1 + 120), 4);
          wendelstein::flushLayer(*(a1 + 120), 5);
          wendelstein::flushLayer(*(a1 + 120), 6);
          Stage::bindShader(v3, 0);
          *&v35 = Renderer::getPixelMatrix(v38);
          Stage::initShaders(v3, v38, v35, v36, v37);
          Stage::end3D(v3);
        }
      }
    }
  }
  return 1;
}
// 3215D8: variable 'v12' is possibly undefined
// 3215D8: variable 'v13' is possibly undefined
// 3215D8: variable 'v14' is possibly undefined
// 3215D8: variable 'v15' is possibly undefined
// 3215D8: variable 'v16' is possibly undefined
// 3215D8: variable 'v17' is possibly undefined
// 3215D8: variable 'v18' is possibly undefined
// 321790: variable 'v32' is possibly undefined
// 321790: variable 'v33' is possibly undefined
// 321790: variable 'v34' is possibly undefined
// 32180C: variable 'v35' is possibly undefined
// 32180C: variable 'v36' is possibly undefined
// 32180C: variable 'v37' is possibly undefined
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000004786E8) ----------------------------------------------------
void __fastcall EffectManager2D::~EffectManager2D(_QWORD *a1)
{
  _QWORD *v1; // x20
  _QWORD *v2; // x21
  void **v4; // x21

  v1 = a1[12];
  v2 = a1[13];
  *a1 = off_D68CF8;
  if ( v1 != v2 )
  {
    do
    {
      if ( *v1 )
        (*(**v1 + 8LL))(*v1);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = a1[12];
  }
  v4 = a1[15];
  a1[13] = v1;
  if ( v4 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(v4);
    ___ZdlPv(v4);
    v1 = a1[12];
  }
  if ( v1 )
  {
    a1[13] = v1;
    ___ZdlPv(v1);
  }
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D68CF8: using guessed type void (__fastcall *off_D68CF8[2])(EffectManager2D *__hidden this);

//----- (000000000047F36C) ----------------------------------------------------
_QWORD *__fastcall EffectManager2D::removeEffects(_QWORD *result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x20
  _QWORD *v4; // x19
  signed __int64 v6; // x2
  __int64 v7; // x22

  v3 = result[12];
  v2 = result[13];
  if ( v2 != v3 )
  {
    v4 = result;
    do
    {
      while ( 1 )
      {
        result = *v3;
        if ( *(*v3 + 40LL) == a2 )
          break;
        v3 += 8;
        if ( v2 == v3 )
          return result;
      }
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v2 = v4[13];
      }
      v6 = v2 - (v3 + 8);
      v7 = v6 >> 3;
      if ( v2 != v3 + 8 )
        result = __memmove(v3, (v3 + 8), v6);
      v2 = v3 + 8 * v7;
      v4[13] = v2;
    }
    while ( v2 != v3 );
  }
  return result;
}

//----- (000000000048DCD0) ----------------------------------------------------
__int64 __fastcall EffectManager2D::addEffect(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x0
  int v9; // w2
  __int64 v10; // x19
  char *v11; // x8
  char *v12; // x9
  _BYTE *v13; // x21
  signed __int64 v14; // x22
  __int64 v15; // x24
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x25
  char *v19; // x23
  __int64 *v20; // x26
  _QWORD *v21; // x26

  v8 = ___Znwm(0x98u);
  v9 = *(a1 + 128);
  *(a1 + 128) = v9 + 1;
  v10 = v8;
  Effect::Effect(v8, a2, v9, 0, 0, 0, 0, 0, battleScreenToStage * a3, battleScreenToStage * a4, 0.0, 0);
  v12 = *(a1 + 104);
  v11 = *(a1 + 112);
  if ( v12 != v11 )
  {
    *v12 = v10;
    *(a1 + 104) = v12 + 8;
    return v10;
  }
  v13 = *(a1 + 96);
  v14 = v12 - v13;
  v15 = (v12 - v13) >> 3;
  if ( (v15 + 1) >> 61 )
LABEL_10:
    __abort();
  v16 = v11 - v13;
  if ( (v16 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v18 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v17 = v16 >> 2;
    if ( v17 >= v15 + 1 )
      v18 = v17;
    else
      v18 = v15 + 1;
    if ( !v18 )
    {
      v19 = 0;
      goto LABEL_13;
    }
    if ( v18 >> 61 )
      goto LABEL_10;
  }
  v19 = ___Znwm(8 * v18);
LABEL_13:
  v20 = &v19[8 * v15];
  *v20 = v10;
  v21 = v20 + 1;
  if ( v14 >= 1 )
    __memcpy(v19, v13, v14);
  *(a1 + 96) = v19;
  *(a1 + 104) = v21;
  *(a1 + 112) = &v19[8 * v18];
  if ( v13 )
    ___ZdlPv(v13);
  return v10;
}

//----- (0000000000616988) ----------------------------------------------------
_QWORD *__fastcall EffectManager2D::removeEffect(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _QWORD *v4; // x19
  char *v5; // x11
  __int64 v6; // x12
  char *v7; // x20
  signed __int64 v8; // x2
  __int64 v9; // x21

  v2 = result[12];
  v3 = result[13];
  v4 = result;
  if ( v2 == v3 || *v2 == a2 )
  {
    v7 = result[12];
    if ( v2 != v3 )
    {
LABEL_7:
      result = *v7;
      if ( *v7 )
      {
        result = (*(*result + 8LL))(result);
        v3 = v4[13];
      }
      v8 = v3 - (v7 + 8);
      v9 = v8 >> 3;
      if ( v3 != v7 + 8 )
        result = __memmove(v7, v7 + 8, v8);
      v4[13] = &v7[8 * v9];
    }
  }
  else
  {
    v5 = result[12];
    while ( v3 - 8 != v5 )
    {
      v6 = *(v5 + 1);
      v7 = v5 + 8;
      v5 += 8;
      if ( v6 == a2 )
      {
        if ( v7 == v3 )
          return result;
        goto LABEL_7;
      }
    }
  }
  return result;
}

//----- (00000000008A3ACC) ----------------------------------------------------
_QWORD *__fastcall EffectManager2D::removeEffect(_QWORD *result, int a2)
{
  __int64 *v2; // x20
  _QWORD *v3; // x19
  __int64 *v5; // x20
  __int64 v6; // t1
  __int64 *v7; // x8
  signed __int64 v8; // x2
  __int64 v9; // x21

  v2 = result[12];
  if ( result[13] != v2 )
  {
    v3 = result;
    result = Effect::getEffectId(*v2);
    if ( result == a2 )
    {
LABEL_7:
      result = *v2;
      if ( *v2 )
        result = (*(*result + 8LL))(result);
      v7 = v3[13];
      v8 = v7 - (v2 + 1);
      v9 = v8 >> 3;
      if ( v7 != v2 + 1 )
        result = __memmove(v2, v2 + 1, v8);
      v3[13] = &v2[v9];
    }
    else
    {
      v5 = v2 + 1;
      while ( v5 != v3[13] )
      {
        v6 = *v5++;
        result = Effect::getEffectId(v6);
        if ( result == a2 )
        {
          v2 = v5 - 1;
          goto LABEL_7;
        }
      }
    }
  }
  return result;
}

//----- (000000000093CE00) ----------------------------------------------------
// Alternative name is '_ZN15EffectManager2DC1Ev'
long double __fastcall EffectManager2D::EffectManager2D(__int64 a1)
{
  __int64 v2; // x20

  Sprite::Sprite(a1, 1);
  *a1 = off_D68CF8;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0;
  v2 = ___Znwm(0x160u);
  wendelstein::MovieClipRendererData::MovieClipRendererData(v2, 7);
  *(a1 + 120) = v2;
  *(v2 + 296) = xmmword_B998F0;
  *(v2 + 264) = xmmword_B99D80;
  *(v2 + 280) = xmmword_B9A7F0;
  *(v2 + 324) = 1127481344;
  *(v2 + 312) = 1111490560;
  *(v2 + 316) = 1111490560;
  *(v2 + 320) = 1111490560;
  return *&xmmword_B9A7F0;
}
// B998F0: using guessed type __int128 xmmword_B998F0;
// B99D80: using guessed type __int128 xmmword_B99D80;
// B9A7F0: using guessed type __int128 xmmword_B9A7F0;
// D68CF8: using guessed type void (__fastcall *off_D68CF8[2])(EffectManager2D *__hidden this);

//----- (00000000009620C8) ----------------------------------------------------
__int64 __fastcall EffectManager2D::addEffect(__int64 a1, __int64 a2, __int64 a3)
{
  float v6; // [xsp+0h] [xbp-30h] BYREF
  float v7; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DisplayObject::localToGlobal(a3, &v7, &v6, 0, 0.0, 0.0);
  return EffectManager2D::addEffect(a1, a2, v7, v6);
}
