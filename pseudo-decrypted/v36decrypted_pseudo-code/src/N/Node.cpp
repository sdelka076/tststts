//
// Group: Node
// Total functions: 8
//

//----- (000000000019A568) ----------------------------------------------------
// Alternative name is '_ZN4NodeD1Ev'
void __fastcall Node::~Node(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x21
  _QWORD *v4; // x20
  __int64 i; // x22
  __int64 v6; // x0
  void *v7; // x0
  void *v8; // x0

  v2 = a1 + 36;
  v1 = *(a1 + 36);
  v4 = (a1 + 24);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v6 = *(*v4 + 8 * i);
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v1 = *v2;
      }
    }
  }
  v7 = *(a1 + 40);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 40) = 0;
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13183);
  *(a1 + 16) = 0;
  *v2 = 0;
  *(v2 + 8) = 0;
  v8 = *(a1 + 24);
  if ( v8 )
    ___ZdaPv(v8);
  *v4 = 0;
  v4[1] = 0;
  String::~String(a1);
}

//----- (000000000019D3C8) ----------------------------------------------------
void __fastcall Node::addInstance(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 36);
  if ( v2 != *(a1 + 32) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 24);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 24);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 36);
  }
  *(a1 + 24) = v10;
  *(a1 + 32) = v5;
LABEL_22:
  v24 = *(a1 + 24);
  *(a1 + 36) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000038ABB0) ----------------------------------------------------
__int64 __fastcall Node::setKeyFrameCount(__int64 a1, int a2)
{
  void *v3; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v13; // x9

  v3 = *(a1 + 40);
  if ( v3 )
    ___ZdaPv(v3);
  if ( is_mul_ok(a2, 0x2Cu) )
    v5 = 44LL * a2;
  else
    v5 = -1;
  *(a1 + 40) = 0;
  result = ___Znam(v5);
  if ( a2 )
  {
    v7 = 44LL * a2;
    __asm { FMOV            V0.4S, #1.0 }
    v13 = result;
    do
    {
      *(v13 + 12) = 0;
      *(v13 + 4) = 0;
      *(v13 + 20) = 0;
      *(v13 + 28) = _Q0;
      *v13 = 0;
      v13 += 44;
      v7 -= 44;
    }
    while ( v7 );
  }
  *(a1 + 40) = result;
  *(a1 + 48) = a2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000044F3D8) ----------------------------------------------------
void __usercall Node::getLocalTransformation(
        __int64 a1@<X0>,
        __int64 a2@<X8>,
        double a3@<D0>,
        float a4@<S1>,
        float a5@<S2>)
{
  int v5; // w10
  __int64 v8; // x8
  __int128 v9; // q0
  __int128 v10; // q1
  float v12; // s8
  __int64 v13; // x8
  int *v14; // x9
  int *v15; // x12
  unsigned int v16; // w15
  int *v17; // x13
  float v18; // s0
  int *v19; // x11
  int *v20; // x9
  int *v21; // x12
  unsigned int v22; // w15
  int *v23; // x13
  float v24; // s0
  int *v25; // x11
  int *v26; // x10
  float v27; // s2
  float v28; // s3
  double v29; // d0
  int v30; // w9
  int *v31; // x8
  int *v32; // x11
  unsigned int v33; // w12
  unsigned int v34; // w15
  int *v35; // x13
  float v36; // s0
  int *v37; // x11
  int *v38; // x10
  float v39; // s1
  float v40; // s2
  int *v41; // x10
  float v42; // s1
  float v43; // s2
  double v44; // d0
  _BYTE v45[40]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v46[40]; // [xsp+28h] [xbp-48h] BYREF

  v5 = *(a1 + 48);
  if ( v5 == 1 )
  {
    v8 = *(a1 + 40);
    v9 = *(v8 + 4);
    v10 = *(v8 + 20);
    *(a2 + 32) = *(v8 + 36);
    *a2 = v9;
    *(a2 + 16) = v10;
  }
  else if ( v5 )
  {
    v12 = *&a3;
    v13 = v5;
    if ( *&a3 <= a5 )
    {
      v20 = *(a1 + 40);
      if ( v5 < 1 )
      {
        v25 = 0;
      }
      else
      {
        v21 = *(a1 + 40);
        do
        {
          v22 = v5 >> 1;
          v23 = &v21[11 * (v5 >> 1)];
          v5 += ~(v5 >> 1);
          v24 = *v23;
          if ( v24 <= v12 )
            v21 = v23 + 11;
          else
            v5 = v22;
        }
        while ( v5 > 0 );
        if ( v24 <= v12 )
          v25 = v23 + 11;
        else
          v25 = v23;
      }
      v38 = *(a1 + 40);
      if ( v25 != v20 )
      {
        v38 = v25 - 11;
        if ( v25 == &v20[11 * v13] )
          v20 = v25 - 11;
        else
          v20 = v25;
      }
      v39 = *v38;
      v40 = *v20;
      LODWORD(a3) = 0;
      if ( v39 != v40 )
        *&a3 = (v12 - v39) / (v40 - v39);
      lerp(a2, (v38 + 1), (v20 + 1), a3);
    }
    else
    {
      v14 = *(a1 + 40);
      if ( v5 < 1 )
      {
        v19 = 0;
      }
      else
      {
        v15 = *(a1 + 40);
        do
        {
          v16 = v5 >> 1;
          v17 = &v15[11 * (v5 >> 1)];
          v5 += ~(v5 >> 1);
          v18 = *v17;
          if ( v18 <= a4 )
            v15 = v17 + 11;
          else
            v5 = v16;
        }
        while ( v5 > 0 );
        if ( v18 <= a4 )
          v19 = v17 + 11;
        else
          v19 = v17;
      }
      v26 = *(a1 + 40);
      if ( v19 != v14 )
      {
        v26 = v19 - 11;
        if ( v19 == &v14[11 * v13] )
          v14 = v19 - 11;
        else
          v14 = v19;
      }
      v27 = *v26;
      v28 = *v14;
      LODWORD(a3) = 0;
      if ( v27 != v28 )
        *&a3 = (a4 - v27) / (v28 - v27);
      lerp(v46, (v26 + 1), (v14 + 1), a3);
      v30 = *(a1 + 48);
      v31 = *(a1 + 40);
      if ( v30 < 1 )
      {
        v37 = 0;
      }
      else
      {
        v32 = *(a1 + 40);
        v33 = *(a1 + 48);
        do
        {
          v34 = v33 >> 1;
          v35 = &v32[11 * (v33 >> 1)];
          v33 += ~(v33 >> 1);
          v36 = *v35;
          if ( v36 <= a5 )
            v32 = v35 + 11;
          else
            v33 = v34;
        }
        while ( v33 > 0 );
        if ( v36 <= a5 )
          v37 = v35 + 11;
        else
          v37 = v35;
      }
      v41 = *(a1 + 40);
      if ( v37 != v31 )
      {
        v41 = v37 - 11;
        if ( v37 == &v31[11 * v30] )
          v31 = v37 - 11;
        else
          v31 = v37;
      }
      v42 = *v41;
      v43 = *v31;
      LODWORD(v29) = 0;
      if ( v42 != v43 )
        *&v29 = (a5 - v42) / (v43 - v42);
      lerp(v45, (v41 + 1), (v31 + 1), v29);
      *&v44 = v12 - a5;
      lerp(a2, v45, v46, v44);
    }
  }
  else
  {
    *(a2 + 32) = 0x3F8000003F800000LL;
    *a2 = ZN14Transformation8identityE;
    *(a2 + 16) = xmmword_B9FC68;
  }
}
// 44F66C: variable 'v29' is possibly undefined
// 44F680: variable 'v44' is possibly undefined
// B9FC58: using guessed type __int128 ZN14Transformation8identityE;
// B9FC68: using guessed type __int128;

//----- (0000000000454300) ----------------------------------------------------
long double __fastcall Node::setKeyFrame(__int64 a1, int a2, __int128 *a3)
{
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int64 v6; // x8

  result = *(a3 + 28);
  v4 = *a3;
  v5 = a3[1];
  v6 = *(a1 + 40) + 44LL * a2;
  *(v6 + 28) = result;
  *v6 = v4;
  *(v6 + 16) = v5;
  return result;
}

//----- (0000000000743C28) ----------------------------------------------------
float __usercall Node::getLocalTransformation@<S0>(__int64 a1@<X0>, __int64 a2@<X8>, float a3@<S0>, double a4@<D1>)
{
  int v4; // w10
  int *v5; // x9
  int *v7; // x11
  unsigned int v8; // w12
  unsigned int v9; // w15
  int *v10; // x13
  float v11; // s1
  int *v12; // x11
  int *v13; // x8
  float v14; // s2
  float v15; // s3

  v4 = *(a1 + 48);
  v5 = *(a1 + 40);
  if ( v4 < 1 )
  {
    v12 = 0;
  }
  else
  {
    v7 = v5;
    v8 = v4;
    do
    {
      v9 = v8 >> 1;
      v10 = &v7[11 * (v8 >> 1)];
      v8 += ~(v8 >> 1);
      v11 = *v10;
      if ( v11 <= a3 )
        v7 = v10 + 11;
      else
        v8 = v9;
    }
    while ( v8 > 0 );
    if ( v11 <= a3 )
      v12 = v10 + 11;
    else
      v12 = v10;
  }
  v13 = v5;
  if ( v12 != v5 )
  {
    v13 = v12 - 11;
    if ( v12 == &v5[11 * v4] )
      v5 = v12 - 11;
    else
      v5 = v12;
  }
  v14 = *v13;
  v15 = *v5;
  LODWORD(a4) = 0;
  if ( v14 != v15 )
    *&a4 = (a3 - v14) / (v15 - v14);
  return lerp(a2, (v13 + 1), (v5 + 1), a4);
}

//----- (0000000000860C6C) ----------------------------------------------------
void __usercall Node::getTransformation(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>,
        long double a4@<Q0>,
        long double a5@<Q1>,
        long double a6@<Q2>)
{
  __int64 v12; // x0
  float *v13; // x0
  __int128 v19; // q0
  __int128 v20; // q1
  _BYTE v21[64]; // [xsp+0h] [xbp-110h] BYREF
  float32x4_t v22[4]; // [xsp+40h] [xbp-D0h] BYREF
  __int64 v23; // [xsp+80h] [xbp-90h] BYREF
  float v24; // [xsp+8Ch] [xbp-84h] BYREF
  float v25; // [xsp+9Ch] [xbp-74h] BYREF
  __int128 v26; // [xsp+A8h] [xbp-68h] BYREF
  __int128 v27; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v28; // [xsp+C8h] [xbp-48h]

  Node::getLocalTransformation(a1, &v26, *&a4, *&a5, *&a6);
  if ( a1 == a2 || (v12 = *(a1 + 16), v12 == a2) )
  {
    v20 = v26;
    v19 = v27;
    *(a3 + 32) = v28;
    *a3 = v20;
    *(a3 + 16) = v19;
  }
  else
  {
    Node::getTransformation(&v23, v12, a2, a4, a5, a6);
    xMatrix44::createTRS(&v23, &v24, &v25, v22);
    xMatrix44::createTRS(&v26, &v26 + 3, &v27 + 3, v21);
    v13 = xMatrix44::operator float *(v21);
    xMatrix44::operator*=(v22, v13);
    __asm { FMOV            V0.4S, #1.0 }
    *a3 = 0;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *(a3 + 24) = _Q0;
    xMatrix44::getTRS(v22, a3, (a3 + 12), (a3 + 28));
  }
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (000000000089071C) ----------------------------------------------------
float __usercall Node::transform@<S0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  float *v5; // x0
  _BYTE v12[64]; // [xsp+0h] [xbp-90h] BYREF
  float32x4_t v13[4]; // [xsp+40h] [xbp-50h] BYREF

  xMatrix44::createTRS(a1, (a1 + 12), (a1 + 28), v13);
  xMatrix44::createTRS(a2, (a2 + 12), (a2 + 28), v12);
  v5 = xMatrix44::operator float *(v12);
  xMatrix44::operator*=(v13, v5);
  __asm { FMOV            V0.4S, #1.0 }
  *a3 = 0;
  *(a3 + 8) = 0;
  *(a3 + 16) = 0;
  *(a3 + 24) = _Q0;
  return xMatrix44::getTRS(v13, a3, (a3 + 12), (a3 + 28));
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
