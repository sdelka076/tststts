//
// Group: ImpostorAtlas
// Total functions: 7
//

//----- (0000000000505880) ----------------------------------------------------
// Alternative name is '_ZN13ImpostorAtlasC1Ei'
__int64 __fastcall ImpostorAtlas::ImpostorAtlas(_QWORD *a1, int a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  _QWORD v10[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = ___Znwm(0x140u);
  RenderQueue::RenderQueue(v4);
  a1[3] = v4;
  v5 = ___Znwm(0xA0u);
  RenderTarget::RenderTarget(v5, 1, a2, 0, 1, 0);
  a1[4] = v5;
  v6 = ___Znwm(0x1D8u);
  Material::Material(v6);
  a1[5] = v6;
  *(v6 + 56) = 4;
  String::operator=(v6 + 24, "shader/mask.vsh");
  v7 = a1[5];
  *(v7 + 328) = 0x8000;
  *(v7 + 312) = xmmword_B998F0;
  v8 = v7 + 24;
  (*(*v7 + 280LL))(v10);
  operator+(v8, v10, v11);
  String::operator=((a1[5] + 40LL), v11);
  String::~String(v11);
  String::~String(v10);
  return (*(*a1[5] + 344LL))(a1[5]);
}
// B998F0: using guessed type __int128 xmmword_B998F0;

//----- (00000000005C2774) ----------------------------------------------------
char **__fastcall ImpostorAtlas::removeImpostor(char **result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  char **v4; // x19
  __int64 v5; // x11
  char *v6; // x10
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = *result;
  v2 = result[1];
  if ( *result != v2 )
  {
    v4 = result;
    if ( *v3 == a2 )
    {
LABEL_6:
      v7 = v2 - (v3 + 32);
      v8 = v7 >> 5;
      if ( v2 != v3 + 32 )
        result = __memmove(v3, v3 + 32, v7);
      v4[1] = &v3[32 * v8];
    }
    else
    {
      while ( v2 - 32 != v3 )
      {
        v5 = *(v3 + 4);
        v6 = v3 + 32;
        v3 += 32;
        if ( v5 == a2 )
        {
          v3 = v6;
          goto LABEL_6;
        }
      }
    }
  }
  return result;
}

//----- (000000000070BEE4) ----------------------------------------------------
// Alternative name is '_ZN13ImpostorAtlasD1Ev'
void __fastcall ImpostorAtlas::~ImpostorAtlas(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  __int64 v4; // x0
  void *v5; // x0

  v1 = *(a1 + 24);
  if ( v1 )
  {
    RenderQueue::~RenderQueue(*(a1 + 24));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 32);
  if ( v3 )
  {
    RenderTarget::~RenderTarget(*(a1 + 32));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 40);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *a1;
  if ( *a1 )
  {
    *(a1 + 8) = v5;
    ___ZdlPv(v5);
  }
}

//----- (0000000000768D38) ----------------------------------------------------
__n128 __fastcall ImpostorAtlas::update(__int64 a1, float32x2_t *a2, __int64 a3, __n128 result)
{
  __int64 *v4; // x22
  __int64 *v5; // x23
  __int64 *v9; // x9
  char updated; // w0
  int v11; // w8
  int v12; // w11
  int v13; // w10
  int v14; // w16
  int v15; // w12
  __int64 v16; // x13
  __int64 v17; // x12
  int v18; // w13
  int v19; // w15
  int v20; // w14
  int v21; // w17
  int v22; // w1
  int v23; // w9
  __int64 *v24; // x9
  __int64 *v25; // x10
  int v26; // w12
  int v27; // w11
  int v28; // w17
  int v29; // w13
  __int64 v30; // x14
  __int64 v31; // x13
  int v32; // w14
  int v33; // w16
  int v34; // w15
  int v35; // w0
  int v36; // w2
  unsigned int *v37; // x0
  signed int v38; // w1
  signed int v39; // w2
  int v40; // w9
  int v41; // w8
  __int64 *v42; // x22
  __int64 *v43; // x23
  _DWORD *v44; // x4
  char v45; // w0
  unsigned int *v46; // x22
  unsigned int *v47; // x23

  v4 = *a1;
  v5 = *(a1 + 8);
  if ( *a1 == v5 )
  {
    v9 = *a1;
  }
  else
  {
    do
    {
      if ( *(*(*v4 + 56) + 90LL) )
      {
        updated = Impostor::updateSubViewport(*v4, a2, a3);
        sc3dWorldObject::setVisible(*(*v4 + 56), updated & 1);
      }
      v4 += 4;
    }
    while ( v5 != v4 );
    v9 = *a1;
    v4 = *(a1 + 8);
  }
  v11 = **(a1 + 32);
  if ( v11 <= 512 )
    v11 = 512;
  if ( v9 != v4 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      v16 = *v9;
      if ( !*(*(*v9 + 56) + 90LL) )
        goto LABEL_11;
      v17 = *(v16 + 240);
      result.n128_u32[0] = *(v17 + 352);
      v18 = *(v16 + 272) + 1;
      v19 = 2 * v18;
      v20 = 2 * v18 + result.n128_f32[0];
      if ( v20 > v11 )
      {
        v23 = 0x7FFFFFFF;
        if ( v11 == 0x7FFFFFFF )
          goto LABEL_52;
        goto LABEL_32;
      }
      result.n128_u32[0] = *(v17 + 356);
      v15 = v19 + result.n128_f32[0];
      if ( v20 + v12 <= v11 )
      {
        v21 = v18 + v12;
        if ( v14 <= v15 )
          v14 = v19 + result.n128_f32[0];
        v12 += v20;
      }
      else
      {
        v13 += v14;
        v12 = v20 + v18;
        v21 = 2 * v18;
        v14 = v19 + result.n128_f32[0];
      }
      v22 = *(v9 + 24);
      *(v9 + 2) = v21;
      *(v9 + 3) = v13 + v18;
      if ( v22 )
      {
        if ( v12 + v20 <= v11 )
        {
          *(v9 + 4) = v12 + v18;
          *(v9 + 5) = v13 + v18;
          if ( v14 > v15 )
            v15 = v14;
          v12 += v20;
        }
        else
        {
          v13 += v14;
          *(v9 + 4) = v19;
          *(v9 + 5) = v13 + v18;
          v12 = v20 + v18;
        }
      }
      else
      {
LABEL_11:
        v15 = v14;
      }
      v9 += 4;
      v14 = v15;
      if ( v4 == v9 )
        goto LABEL_27;
    }
  }
  v15 = 0;
  v13 = 0;
LABEL_27:
  v23 = v13 + v15;
  if ( v13 + v15 <= v11 )
    goto LABEL_52;
LABEL_32:
  while ( 2 )
  {
    while ( 1 )
    {
      v24 = *a1;
      v25 = *(a1 + 8);
      v11 = 3 * v11 / 2;
      if ( *a1 != v25 )
        break;
      v23 = 0;
      if ( v11 >= 0 )
        goto LABEL_52;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      v30 = *v24;
      if ( !*(*(*v24 + 56) + 90LL) )
        goto LABEL_34;
      v31 = *(v30 + 240);
      result.n128_u32[0] = *(v31 + 352);
      v32 = *(v30 + 272) + 1;
      v33 = 2 * v32;
      v34 = 2 * v32 + result.n128_f32[0];
      if ( v34 > v11 )
        break;
      result.n128_u32[0] = *(v31 + 356);
      v29 = v33 + result.n128_f32[0];
      if ( v34 + v26 <= v11 )
      {
        v35 = v32 + v26;
        if ( v28 <= v29 )
          v28 = v33 + result.n128_f32[0];
        v26 += v34;
      }
      else
      {
        v27 += v28;
        v26 = v34 + v32;
        v35 = 2 * v32;
        v28 = v33 + result.n128_f32[0];
      }
      v36 = *(v24 + 24);
      *(v24 + 2) = v35;
      *(v24 + 3) = v27 + v32;
      if ( v36 )
      {
        if ( v26 + v34 <= v11 )
        {
          *(v24 + 4) = v26 + v32;
          *(v24 + 5) = v27 + v32;
          if ( v28 > v29 )
            v29 = v28;
          v26 += v34;
        }
        else
        {
          v27 += v28;
          *(v24 + 4) = v33;
          *(v24 + 5) = v27 + v32;
          v26 = v34 + v32;
        }
        goto LABEL_35;
      }
LABEL_34:
      v29 = v28;
LABEL_35:
      v24 += 4;
      v28 = v29;
      if ( v25 == v24 )
      {
        v23 = v27 + v29;
        if ( v27 + v29 <= v11 )
          goto LABEL_52;
        goto LABEL_32;
      }
    }
    v23 = 0x7FFFFFFF;
    if ( v11 != 0x7FFFFFFF )
      continue;
    break;
  }
LABEL_52:
  if ( v23 )
  {
    v37 = *(a1 + 32);
    v38 = (v11 + 31) & 0xFFFFFFE0;
    v39 = (v23 + 31) & 0xFFFFFFE0;
    if ( *v37 < v38 || ((v40 = v37[1], v40 >= 0) ? (v41 = v37[1]) : (v41 = v40 + 1), v40 < v39 || v39 < v41 >> 1) )
      RenderTarget::reshape(v37, v38, v39);
    __glEnable(2929);
    __glEnable(2884);
    RenderTarget::begin(*(a1 + 32));
    RenderQueue::beginFlush(*(a1 + 24));
    v42 = *a1;
    v43 = *(a1 + 8);
    if ( *a1 != v43 )
    {
      do
      {
        if ( *(*(*v42 + 56) + 90LL) )
        {
          __glViewport(*(v42 + 2), *(v42 + 3), *(*(*v42 + 240) + 352LL), *(*(*v42 + 240) + 356LL));
          if ( *(v42 + 25) )
            v44 = *(a1 + 40);
          else
            v44 = 0;
          v45 = Impostor::updateRenderTarget(*v42, a2, a3, *(a1 + 24), v44);
          sc3dWorldObject::setVisible(*(*v42 + 56), v45 & 1);
        }
        v42 += 4;
      }
      while ( v43 != v42 );
      v46 = *a1;
      v47 = *(a1 + 8);
      if ( *a1 != v47 )
      {
        do
        {
          if ( *(v46 + 24) )
          {
            if ( *(*(*v46 + 56LL) + 90LL) )
            {
              RenderQueue::setOpaqueMaterial(*(a1 + 24), *(a1 + 40), 0);
              RenderQueue::setTransparentMaterial(*(a1 + 24), *(a1 + 40), 0);
              __glViewport(v46[4], v46[5], *(*(*v46 + 240LL) + 352LL), *(*(*v46 + 240LL) + 356LL));
              Impostor::updateRenderTarget(*v46, a2, a3, *(a1 + 24), 0);
              RenderQueue::setOpaqueMaterial(*(a1 + 24), 0, 0);
              RenderQueue::setTransparentMaterial(*(a1 + 24), 0, 0);
            }
          }
          v46 += 8;
        }
        while ( v47 != v46 );
      }
    }
    RenderQueue::finishFlush(*(a1 + 24));
    RenderTarget::end(*(a1 + 32));
    __glDisable(2929);
    return __glDisable(2884);
  }
  return result;
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);

//----- (00000000008A76F4) ----------------------------------------------------
__int64 __fastcall ImpostorAtlas::addImpostor(__int64 *a1, __int64 a2, char a3, char a4)
{
  char v6; // w26
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x9
  char v9; // w25
  char *v10; // x21
  void *v11; // x20
  signed __int64 v12; // x22
  unsigned __int64 v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x28
  char *v17; // x23
  char *v18; // x8
  int v20; // [xsp+0h] [xbp-60h]
  __int16 v21; // [xsp+4h] [xbp-5Ch]

  v6 = a3 & 1;
  _ReadStatusReg(TPIDR_EL0);
  v7 = a1[1];
  v8 = a1[2];
  v9 = a4 & 1;
  if ( v7 < v8 )
  {
    *(v7 + 8) = 0;
    *(v7 + 16) = 0;
    *v7 = a2;
    *(v7 + 24) = v6;
    *(v7 + 25) = v9;
    v10 = (v7 + 32);
    *(v7 + 30) = v21;
    *(v7 + 26) = v20;
    a1[1] = v7 + 32;
    return std::__sort<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(*a1, v10);
  }
  v11 = *a1;
  v12 = v7 - *a1;
  v13 = (v12 >> 5) + 1;
  if ( v13 >> 59 )
LABEL_10:
    __abort();
  v14 = v8 - v11;
  if ( (v14 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v16 = 0x7FFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 4;
    if ( v15 >= v13 )
      v16 = v15;
    else
      v16 = (v12 >> 5) + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 59 )
      goto LABEL_10;
  }
  v17 = ___Znwm(32 * v16);
LABEL_13:
  v18 = &v17[32 * (v12 >> 5)];
  *(v18 + 1) = 0;
  *(v18 + 2) = 0;
  *v18 = a2;
  v18[24] = v6;
  v18[25] = v9;
  v10 = v18 + 32;
  *(v18 + 15) = v21;
  *(v18 + 26) = v20;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  *a1 = v17;
  a1[1] = v10;
  a1[2] = &v17[32 * v16];
  if ( v11 )
  {
    ___ZdlPv(v11);
    v10 = a1[1];
  }
  return std::__sort<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(*a1, v10);
}
// 8A7758: variable 'v21' is possibly undefined
// 8A775C: variable 'v20' is possibly undefined

//----- (00000000008EF2B8) ----------------------------------------------------
void __fastcall ImpostorAtlas::updateProxyObjects(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // x22
  __int64 v5; // x23
  char v9; // w24

  v4 = *a1;
  v5 = a1[1];
  if ( *a1 != v5 )
  {
    v9 = a4 & 1;
    do
    {
      if ( *(*(*v4 + 56LL) + 90LL) )
        Impostor::updateProxyObject(
          *v4,
          a2,
          a3,
          *a1[4],
          *(a1[4] + 4),
          *(v4 + 8),
          *(v4 + 12),
          *(v4 + 16),
          *(v4 + 20),
          v9);
      v4 += 32;
    }
    while ( v5 != v4 );
  }
}

//----- (00000000009285D4) ----------------------------------------------------
__int64 __fastcall ImpostorAtlas::pack(__int64 **a1, int a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  int v4; // w11
  int v5; // w10
  int v6; // w16
  int v7; // w12
  __int64 v8; // x13
  __int64 v9; // x12
  int v10; // w13
  int v11; // w15
  int v12; // w14
  int v13; // w17
  int v14; // w0

  v2 = *a1;
  v3 = a1[1];
  if ( *a1 == v3 )
    return 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v8 = *v2;
    if ( !*(*(*v2 + 56) + 90LL) )
      goto LABEL_3;
    v9 = *(v8 + 240);
    v10 = *(v8 + 272) + 1;
    v11 = 2 * v10;
    v12 = 2 * v10 + *(v9 + 352);
    if ( v12 > a2 )
      return 0x7FFFFFFF;
    v7 = v11 + *(v9 + 356);
    if ( v12 + v4 <= a2 )
    {
      v13 = v10 + v4;
      if ( v6 <= v7 )
        v6 = v7;
      v4 += v12;
    }
    else
    {
      v5 += v6;
      v4 = v12 + v10;
      v13 = 2 * v10;
      v6 = v7;
    }
    v14 = *(v2 + 24);
    *(v2 + 2) = v13;
    *(v2 + 3) = v10 + v5;
    if ( v14 )
    {
      if ( v4 + v12 <= a2 )
      {
        *(v2 + 4) = v4 + v10;
        *(v2 + 5) = v5 + v10;
        if ( v6 > v7 )
          v7 = v6;
        v4 += v12;
      }
      else
      {
        v5 += v6;
        *(v2 + 4) = v11;
        *(v2 + 5) = v5 + v10;
        v4 = v12 + v10;
      }
      goto LABEL_4;
    }
LABEL_3:
    v7 = v6;
LABEL_4:
    v2 += 4;
    v6 = v7;
    if ( v3 == v2 )
      return (v5 + v7);
  }
}
