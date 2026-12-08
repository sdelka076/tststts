//
// Group: TimelineValue
// Total functions: 9
//

//----- (00000000002253B4) ----------------------------------------------------
float __fastcall TimelineValue::startTime(_QWORD *a1)
{
  if ( *a1 == a1[1] )
    return 0.0;
  else
    return *(*a1 + 4LL);
}

//----- (0000000000553FE4) ----------------------------------------------------
float __fastcall TimelineValue::duration(_QWORD *a1)
{
  __int64 v1; // x9

  v1 = a1[1];
  if ( *a1 == v1 )
    return 0.0 - 0.0;
  else
    return *(v1 - 64) - *(*a1 + 4LL);
}

//----- (000000000068C410) ----------------------------------------------------
void __fastcall TimelineValue::sample(
        __int64 *a1,
        long double a2,
        long double a3,
        long double a4,
        double a5,
        long double a6)
{
  __int64 v6; // x8
  __int64 v7; // x19

  v7 = *a1;
  v6 = a1[1];
  if ( *a1 != v6 )
  {
    LODWORD(a3) = 0;
    while ( 1 )
    {
      LODWORD(a4) = *(v7 + 8);
      if ( *&a4 > *&a2 )
        break;
      a3 = a4;
LABEL_4:
      v7 += 72;
      if ( v6 == v7 )
        return;
    }
    switch ( *v7 )
    {
      case 0:
      case 1:
        return;
      case 2:
        *&a2 = (*&a2 - *&a3) / (*&a4 - *&a3);
        LODWORD(a4) = 1.0;
        LODWORD(a3) = 0;
        CubicBezier<float>::solveValue((v7 + 16), a2, a3, a4, 0.0001, a6);
        break;
      case 3:
        (*(v7 + 16))(*(v7 + 24), (*&a2 - *&a3) / (*&a4 - *&a3));
        break;
      default:
        goto LABEL_4;
    }
  }
}

//----- (000000000070C73C) ----------------------------------------------------
void __fastcall TimelineValue::fromBuilder(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8
  const void *v3; // x20
  signed __int64 v5; // x22
  char *v6; // x0
  __int64 v7; // x21
  float *v8; // x20
  __int64 v9; // x22
  float *v10; // x21
  float v11; // s6
  float v12; // s4
  float v13; // s7
  float v14; // s5
  float v15; // s0
  float v16; // s1
  float v17; // w9
  float v18; // w10
  _DWORD v19[2]; // [xsp+0h] [xbp-E0h] BYREF
  int v20; // [xsp+8h] [xbp-D8h]
  int v21; // [xsp+10h] [xbp-D0h]
  _DWORD v22[4]; // [xsp+48h] [xbp-98h] BYREF
  __int128 v23; // [xsp+58h] [xbp-88h]
  float v24; // [xsp+68h] [xbp-78h]
  float v25; // [xsp+6Ch] [xbp-74h]
  float v26; // [xsp+70h] [xbp-70h]
  float v27; // [xsp+74h] [xbp-6Ch]

  v3 = *a2;
  v2 = *(a2 + 8);
  v5 = v2 - *a2;
  if ( v2 == *a2 )
  {
    v7 = 0;
    v8 = 0;
  }
  else
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v5 >> 4) >= 0x555555555555556LL )
      __abort();
    v6 = ___Znwm(v5);
    v7 = v6;
    if ( v5 < 1 )
    {
      v8 = v6;
    }
    else
    {
      __memcpy(v6, v3, v5);
      v8 = v7;
      v7 += 48 * (v5 / 0x30uLL);
    }
  }
  std::__sort<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(v8, v7);
  a1[1] = *a1;
  if ( v8 + 12 == v7 )
  {
    v10 = v8;
  }
  else
  {
    v9 = v7 - 48;
    v10 = v8;
    do
    {
      *v22 = *v10;
      v17 = v10[1];
      *&v22[1] = v17;
      v18 = v10[13];
      *&v22[2] = v18;
      switch ( v22[0] )
      {
        case 0:
          *&v23 = v10[2];
          break;
        case 1:
          *&v23 = v10[2];
          *(&v23 + 1) = v10[14];
          break;
        case 2:
          v11 = v10[6];
          v12 = v10[2];
          v13 = v10[16];
          v14 = (v10[5] - v17) / (v18 - v17);
          v15 = (v10[15] - v17) / (v18 - v17);
          v16 = (((v11 * 3.0) - v12) + (v13 * -3.0)) + v10[14];
          *(&v23 + 1) = (v14 * -6.0) + (v15 * 3.0);
          *(&v23 + 1) = COERCE_UNSIGNED_INT(v14 * 3.0);
          v24 = v16;
          v25 = ((v12 * 3.0) + (v11 * -6.0)) + (v13 * 3.0);
          *&v23 = ((v14 * 3.0) + 1.0) + (v15 * -3.0);
          v26 = (v11 * 3.0) - (v12 * 3.0);
          v27 = v12;
          break;
        case 3:
          v23 = *(v10 + 2);
          break;
        default:
          break;
      }
      std::vector<TimelineValue::KeyFrame>::emplace_back<TimelineValue::KeyFrame&>(a1, v22);
      v10 += 12;
    }
    while ( v9 != v10 );
  }
  v20 = *(v10 + 1);
  v19[0] = 0;
  v19[1] = v20;
  v21 = *(v10 + 2);
  std::vector<TimelineValue::KeyFrame>::emplace_back<TimelineValue::KeyFrame&>(a1, v19);
  if ( v8 )
    ___ZdlPv(v8);
}

//----- (0000000000719D04) ----------------------------------------------------
float __fastcall TimelineValue::endTime(_QWORD *a1)
{
  __int64 v1; // x8

  v1 = a1[1];
  if ( *a1 == v1 )
    return 0.0;
  else
    return *(v1 - 64);
}

//----- (000000000073B36C) ----------------------------------------------------
// Alternative name is '_ZN13TimelineValueC1Ev'
unsigned __int64 __fastcall TimelineValue::TimelineValue(_QWORD *a1)
{
  _DWORD v2[18]; // [xsp+8h] [xbp-48h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v2[0] = 0;
  v2[4] = 0;
  v2[2] = 0;
  return std::vector<TimelineValue::KeyFrame>::emplace_back<TimelineValue::KeyFrame&>(a1, v2);
}

//----- (000000000088FF40) ----------------------------------------------------
void __fastcall TimelineValue::toBuilder(float **a1, char **a2)
{
  char *v2; // x21
  float *v5; // x8
  int v6; // w23
  float v7; // w24
  float v8; // s10
  float v9; // s9
  float v10; // s11
  float *v11; // x9
  unsigned __int64 v12; // x8
  bool v13; // cc
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x22
  char *v17; // x0
  int *v18; // x24
  unsigned int v19; // w23
  float v20; // s10
  float v21; // s11
  float v22; // s13
  float v23; // s12
  float v24; // s14
  float v25; // s15
  char *v26; // x8
  char *v27; // x9
  char *v28; // x21
  signed __int64 v29; // x22
  unsigned __int64 v30; // x27
  unsigned __int64 v31; // x9
  __int64 v32; // x28
  unsigned __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x8
  char *v36; // x27
  char *v37; // x28
  char *v38; // x23
  _BYTE v39[20]; // [xsp+1Ch] [xbp-D4h]
  unsigned int v40; // [xsp+4Ch] [xbp-A4h]

  v2 = *a2;
  a2[1] = *a2;
  v5 = *a1;
  if ( *a1 == a1[1] )
  {
    v11 = *a1;
  }
  else
  {
    v7 = *v5;
    v6 = *(v5 + 1);
    v8 = v5[4];
    v9 = 0.0;
    if ( !*v5 || LODWORD(v7) == 1 )
    {
      v10 = 0.0;
    }
    else
    {
      v10 = 0.0;
      v8 = 0.0;
      if ( LODWORD(v7) == 2 )
      {
        v8 = v5[11];
        v9 = (v5[6] + (v5[7] * 3.0)) * (0.33333 * v5[2]);
        v10 = (v5[10] + (v8 * 3.0)) * 0.33333;
      }
    }
    v12 = a2[2];
    v13 = v12 > v2;
    v14 = v12 - v2;
    if ( v13 )
    {
      *v2 = v7;
      *(v2 + 1) = v6;
      *(v2 + 2) = v8;
      *(v2 + 3) = 0;
      *(v2 + 4) = 0;
      *(v2 + 5) = v9;
      *(v2 + 6) = v10;
      *(v2 + 11) = 0;
      *(v2 + 28) = v40;
      a2[1] = v2 + 48;
    }
    else
    {
      if ( 0xAAAAAAAAAAAAAAABLL * (v14 >> 4) >= 0x2AAAAAAAAAAAAAALL )
      {
        v15 = 0x555555555555555LL;
      }
      else if ( v14 )
      {
        v15 = 0x5555555555555556LL * (v14 >> 4);
      }
      else
      {
        v15 = 1;
      }
      v16 = 48 * v15;
      v17 = ___Znwm(48 * v15);
      *v17 = v7;
      *(v17 + 1) = v6;
      *(v17 + 2) = v8;
      *(v17 + 3) = 0;
      *(v17 + 4) = 0;
      *(v17 + 5) = v9;
      *(v17 + 6) = v10;
      *(v17 + 28) = v40;
      *(v17 + 11) = 0;
      *a2 = v17;
      a2[1] = v17 + 48;
      a2[2] = &v17[v16];
      if ( v2 )
        ___ZdlPv(v2);
    }
    v11 = *a1;
    v5 = a1[1];
  }
  v18 = (v11 + 18);
  if ( v11 + 18 != v5 )
  {
    do
    {
      v19 = *v18;
      v20 = *(v18 - 16);
      if ( *v18 == 2 )
      {
        v22 = *(v18 + 11);
        v21 = *(v18 + 1) + (((*(v18 + 6) + (*(v18 + 7) * 3.0)) * 0.33333) * (*(v18 + 2) - *(v18 + 1)));
        v23 = (*(v18 + 10) + (v22 * 3.0)) * 0.33333;
      }
      else
      {
        v21 = 0.0;
        if ( v19 > 1 )
        {
          v23 = 0.0;
          v22 = 0.0;
        }
        else
        {
          v22 = *(v18 + 4);
          v23 = 0.0;
        }
      }
      v24 = 0.0;
      v25 = 0.0;
      if ( *(v18 - 18) == 2 )
      {
        v24 = *(v18 - 17)
            + (((v20 - *(v18 - 17)) * 0.33333)
             * ((*(v18 - 13) - (*(v18 - 11) * 3.0)) + (((*(v18 - 11) * 3.0) + *(v18 - 12)) * 2.0)));
        v25 = ((*(v18 - 9) - (*(v18 - 7) * 3.0)) + (((*(v18 - 7) * 3.0) + *(v18 - 8)) * 2.0)) * 0.33333;
      }
      *&v39[4] = 0u;
      v26 = a2[1];
      v27 = a2[2];
      if ( v26 < v27 )
      {
        *v26 = v19;
        *(v26 + 1) = v20;
        *(v26 + 2) = v22;
        *(v26 + 3) = v24;
        *(v26 + 4) = v25;
        *(v26 + 5) = v21;
        *(v26 + 6) = v23;
        *(v26 + 11) = 0;
        *(v26 + 28) = *v39;
        a2[1] = v26 + 48;
      }
      else
      {
        v28 = *a2;
        v29 = v26 - *a2;
        v30 = 0xAAAAAAAAAAAAAAABLL * (v29 >> 4);
        if ( v30 + 1 > 0x555555555555555LL )
          __abort();
        v31 = 0xAAAAAAAAAAAAAAABLL * ((v27 - v28) >> 4);
        v32 = 0x555555555555555LL;
        if ( v31 >= 0x2AAAAAAAAAAAAAALL || ((v33 = 2 * v31, v33 >= v30 + 1) ? (v32 = v33) : (v32 = v30 + 1), v32) )
          v34 = ___Znwm(48 * v32);
        else
          v34 = 0;
        v35 = v34 + 16 * (v29 >> 4);
        *v35 = v19;
        *(v35 + 4) = v20;
        *(v35 + 8) = v22;
        *(v35 + 12) = v24;
        *(v35 + 16) = v25;
        *(v35 + 20) = v21;
        *(v35 + 24) = v23;
        v36 = (v34 + 48 * v32);
        v37 = (v35 + 48);
        v38 = (v35 - v29);
        *(v35 + 44) = 0;
        *(v35 + 28) = *v39;
        if ( v29 >= 1 )
          __memcpy((v35 - v29), v28, v29);
        *a2 = v38;
        a2[1] = v37;
        a2[2] = v36;
        if ( v28 )
          ___ZdlPv(v28);
      }
      v18 += 18;
    }
    while ( v18 != a1[1] );
  }
}
// 890000: variable 'v40' is possibly undefined
// 890110: variable 'v39' is possibly undefined

//----- (00000000008E4AC4) ----------------------------------------------------
// Alternative name is '_ZN13TimelineValueC1Ef'
unsigned __int64 __fastcall TimelineValue::TimelineValue(_QWORD *a1, float a2)
{
  _DWORD v3[18]; // [xsp+8h] [xbp-48h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3[2] = 0;
  v3[0] = 0;
  *&v3[4] = a2;
  return std::vector<TimelineValue::KeyFrame>::emplace_back<TimelineValue::KeyFrame&>(a1, v3);
}

//----- (000000000095D3FC) ----------------------------------------------------
const char *__fastcall TimelineValue::keyTypeName(unsigned int a1)
{
  if ( a1 > 3 )
    return "<unknown KeyType>";
  else
    return switch_table__ZN13TimelineValue11keyTypeNameENS_7KeyTypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12438[a1];
}
// D58650: using guessed type char *switch_table__ZN13TimelineValue11keyTypeNameENS_7KeyTypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12438[4];
