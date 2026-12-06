//
// Group: Animation
// Total functions: 33
//

//----- (000000000029032C) ----------------------------------------------------
void __usercall Animation::getTransformation(
        __int64 a1@<X0>,
        int a2@<W1>,
        __int64 a3@<X8>,
        long double a4@<Q0>,
        long double a5@<Q1>,
        long double a6@<Q2>)
{
  __int64 *v6; // x9

  LODWORD(a4) = *(a1 + 88);
  LODWORD(a5) = *(a1 + 36);
  LODWORD(a6) = *(a1 + 40);
  v6 = (*(a1 + 112) + 16LL * a2);
  Node::getTransformation(*v6, v6[1], a3, a4, a5, a6);
}

//----- (00000000002C0AEC) ----------------------------------------------------
bool __fastcall Animation::hasBoneMask(__int64 a1)
{
  return *(a1 + 128) != 0;
}

//----- (00000000002E784C) ----------------------------------------------------
__int64 __fastcall Animation::setHierarchicalBonePriority(__int64 result, __int64 a2, char a3)
{
  _QWORD *v4; // x20
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // cc

  v4 = result;
  if ( !*(result + 120) )
  {
    v8 = *(result + 8);
    result = ___Znam(*(v8 + 16));
    v4[15] = result;
    v9 = *(v8 + 16);
    if ( v9 >= 1 )
    {
      *(result + v9 - 1) = 0;
      if ( v9 - 1 >= 1 )
      {
        *(result + v9 - 2) = 0;
        if ( v9 - 2 >= 1 )
        {
          v10 = v9 - 3;
          do
          {
            v11 = v10 <= 0;
            *(v4[15] + v10--) = 0;
          }
          while ( !v11 );
        }
      }
    }
  }
  if ( *(v4[1] + 16LL) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(v4[14] + 16 * v6);
      if ( v7 )
      {
        while ( 1 )
        {
          result = String::equalsIgnoreCase(v7, a2);
          if ( (result & 1) != 0 )
            break;
          v7 = *(v7 + 16);
          if ( !v7 )
            goto LABEL_5;
        }
        *(v4[15] + v6) = a3;
      }
LABEL_5:
      ++v6;
    }
    while ( v6 < *(v4[1] + 16LL) );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000031617C) ----------------------------------------------------
float __fastcall Animation::getAnimationTime(__int64 a1)
{
  float v1; // s1
  float v2; // s2
  float result; // s0
  float v4; // s2
  float v5; // s1

  v1 = *(a1 + 36);
  v2 = *(a1 + 40);
  result = 0.0;
  if ( v2 > v1 )
  {
    v4 = v2 - v1;
    v5 = *(a1 + 88) - v1;
    if ( *(a1 + 48) )
      v4 = v4 + 1.0;
    return (v5 * v4) / (v4 * (*(*(a1 + 16) + 20LL) * *(a1 + 44)));
  }
  return result;
}

//----- (000000000038FB88) ----------------------------------------------------
float __fastcall Animation::getEndFramePosition(__int64 a1)
{
  float result; // s0

  result = *(a1 + 40);
  if ( *(a1 + 48) )
    return result + 1.0;
  return result;
}

//----- (0000000000405834) ----------------------------------------------------
__int64 __fastcall Animation::getBonePriority(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 120);
  if ( v2 )
    return *(v2 + a2);
  else
    return *(a1 + 64);
}

//----- (00000000004289CC) ----------------------------------------------------
double __fastcall Animation::setWeight(__int64 a1, float a2)
{
  double result; // d0

  *(a1 + 136) = a2;
  *(a1 + 100) = a2;
  *(a1 + 104) = a2;
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 92) = result;
  return result;
}

//----- (0000000000445248) ----------------------------------------------------
float __fastcall Animation::fadeOut(__int64 a1, float a2)
{
  float v2; // s1
  float result; // s0

  if ( a2 < 0.0 )
    a2 = *(a1 + 56);
  if ( a2 <= 0.0 || (v2 = *(a1 + 136), v2 <= 0.0) )
  {
    *(a1 + 136) = 0;
    *(a1 + 100) = 0;
    *(a1 + 104) = 0;
    *(a1 + 92) = 1065353216;
    *(a1 + 96) = 1.0;
    return 1.0;
  }
  else
  {
    *(a1 + 100) = v2;
    result = 1.0 / (v2 * a2);
    *(a1 + 104) = 0;
    *(a1 + 92) = 0;
    *(a1 + 96) = result;
  }
  return result;
}

//----- (00000000004454EC) ----------------------------------------------------
__int64 __fastcall Animation::setEndFrame(__int64 result, float a2)
{
  if ( a2 < 0.0 )
    a2 = *(*(result + 16) + 28LL);
  *(result + 40) = a2;
  return result;
}

//----- (0000000000513924) ----------------------------------------------------
void __fastcall Animation::setPriority(__int64 a1, __int64 a2)
{
  int *v2; // x21
  int *v5; // x0
  int v6; // w0
  int v7; // w25
  int v8; // w0
  int v9; // w25
  char v10; // w25
  __int64 v11; // x27
  __int64 v12; // x26
  int v13; // w0
  __int64 v14; // x26
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  bool v18; // cc
  char v19[16]; // [xsp+0h] [xbp-C0h] BYREF
  _BYTE v20[16]; // [xsp+10h] [xbp-B0h] BYREF
  int v21[4]; // [xsp+20h] [xbp-A0h] BYREF
  int v22[4]; // [xsp+30h] [xbp-90h] BYREF
  int v23[4]; // [xsp+40h] [xbp-80h] BYREF
  int v24[4]; // [xsp+50h] [xbp-70h] BYREF
  int v25[4]; // [xsp+60h] [xbp-60h] BYREF

  v2 = (a1 + 72);
  *(a1 + 64) = 0;
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  String::String(v24, a2);
  String::String(v23, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  if ( v24[0] )
  {
    while ( 1 )
    {
      v6 = String::indexOf(v24, "+");
      if ( v6 == -1 )
      {
        String::operator=(v23, v24);
        String::operator=(v24, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
      }
      else
      {
        v7 = v6;
        String::substring(v24, 0, v6, v22);
        String::operator=(v23, v22);
        String::~String(v22);
        String::substring(v24, v7 + 1, v21);
        String::operator=(v24, v21);
        String::~String(v21);
      }
      v8 = String::indexOf(v23, "#");
      if ( v8 != -1 )
        break;
      v13 = LogicStringUtil::convertToInt(v23);
      *(a1 + 64) = v13;
      if ( v13 )
      {
        LogicStringUtil::intToString(v13, 0, v25);
        String::operator=(v2, v25);
        v5 = v25;
LABEL_4:
        String::~String(v5);
        if ( !v24[0] )
          goto LABEL_29;
      }
      else
      {
        String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
        if ( !v24[0] )
          goto LABEL_29;
      }
    }
    v9 = v8;
    String::substring(v23, 0, v8, v20);
    String::substring(v23, v9 + 1, v19);
    v10 = LogicStringUtil::convertToInt(v19);
    String::~String(v19);
    if ( !*(a1 + 120) )
    {
      v14 = *(a1 + 8);
      v15 = ___Znam(*(v14 + 16));
      *(a1 + 120) = v15;
      v16 = *(v14 + 16);
      if ( v16 >= 1 )
      {
        *(v15 + v16 - 1) = 0;
        if ( v16 - 1 >= 1 )
        {
          *(v15 + v16 - 2) = 0;
          if ( v16 - 2 >= 1 )
          {
            *(v15 + v16 - 3) = 0;
            if ( v16 - 3 >= 1 )
            {
              v17 = v16 - 4;
              do
              {
                v18 = v17 <= 0;
                *(*(a1 + 120) + v17--) = 0;
              }
              while ( !v18 );
            }
          }
        }
      }
    }
    if ( *(*(a1 + 8) + 16LL) >= 1 )
    {
      v11 = 0;
      do
      {
        v12 = *(*(a1 + 112) + 16 * v11);
        if ( v12 )
        {
          while ( !String::equalsIgnoreCase(v12, v20) )
          {
            v12 = *(v12 + 16);
            if ( !v12 )
              goto LABEL_13;
          }
          *(*(a1 + 120) + v11) = v10;
        }
LABEL_13:
        ++v11;
      }
      while ( v11 < *(*(a1 + 8) + 16LL) );
    }
    v5 = v20;
    goto LABEL_4;
  }
LABEL_29:
  String::operator=(v2, a2);
  String::~String(v23);
  String::~String(v24);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000051EF98) ----------------------------------------------------
void __fastcall Animation::initializeBones(__int64 a1)
{
  SCWFile::initializeBones(*(a1 + 16), a1);
}

//----- (00000000005336E8) ----------------------------------------------------
__int64 __fastcall Animation::forceCurrentWeight(__int64 result, float a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000553C70) ----------------------------------------------------
__int64 __fastcall Animation::updateImp(__int64 a1, float a2)
{
  float v2; // s3
  float v3; // s2
  float v4; // s5
  float v5; // s3
  float v6; // s4
  float v7; // s6
  float v8; // s3
  float v9; // s7
  float v10; // s0
  int v11; // w8
  float v12; // s16
  float v13; // s5
  float v14; // s1
  float v16; // s0

  v2 = *(a1 + 92);
  if ( v2 >= 1.0 )
  {
    v3 = *(a1 + 104);
    v4 = v3;
    *(a1 + 136) = v3;
  }
  else
  {
    v3 = *(a1 + 100);
    v4 = *(a1 + 104);
    v5 = fminf(v2 + (*(a1 + 96) * a2), 1.0);
    *(a1 + 92) = v5;
    if ( v3 == v4 )
    {
      *(a1 + 136) = v3;
    }
    else
    {
      v3 = v3 + ((v4 - v3) * v5);
      *(a1 + 136) = v3;
      if ( v3 >= 0.0 )
      {
        if ( v3 > 1.0 )
        {
          *(a1 + 136) = 1065353216;
          v3 = 1.0;
        }
      }
      else
      {
        *(a1 + 136) = 0;
        v3 = 0.0;
      }
    }
  }
  v6 = *(a1 + 40);
  v7 = *(a1 + 44);
  v8 = *(a1 + 36);
  v9 = *(*(a1 + 16) + 20LL);
  v10 = *(a1 + 88) + ((v7 * a2) * v9);
  *(a1 + 88) = v10;
  if ( v6 <= v8 )
  {
    v10 = v8;
    *(a1 + 88) = v8;
  }
  v11 = *(a1 + 48);
  if ( *(a1 + 48) )
    goto LABEL_18;
  v12 = *(a1 + 60);
  if ( v12 <= 0.0 || v4 == 0.0 )
    goto LABEL_18;
  v13 = 0.0;
  if ( v6 > v8 )
    v13 = ((v6 - v10) * (v6 - v8)) / (((v6 - v8) * v7) * v9);
  if ( v13 >= v12 )
  {
LABEL_18:
    if ( v10 > v6 )
      goto LABEL_19;
    return 0;
  }
  if ( v13 < 0.0 )
    v13 = *(a1 + 56);
  if ( v13 > 0.0 && v3 > 0.0 )
  {
    *(a1 + 104) = 0;
    *(a1 + 96) = 1.0 / (v3 * v13);
    *(a1 + 100) = v3;
    *(a1 + 92) = 0;
    goto LABEL_18;
  }
  *(a1 + 136) = 0;
  *(a1 + 92) = xmmword_B99960;
  if ( v10 <= v6 )
    return 0;
LABEL_19:
  if ( v11 )
  {
    if ( v6 >= v8 )
    {
      v14 = v6 + 1.0;
      if ( v10 > (v6 + 1.0) )
      {
        do
          v10 = (v8 - v14) + v10;
        while ( v10 > v14 );
        *(a1 + 88) = v10;
      }
    }
    return 1;
  }
  else
  {
    v16 = *(a1 + 60);
    *(a1 + 88) = v6;
    if ( v16 > 0.0 )
    {
      *(a1 + 136) = 0;
      *(a1 + 92) = xmmword_B99960;
    }
    return 0;
  }
}
// B99960: using guessed type __int128 xmmword_B99960;

//----- (000000000058C218) ----------------------------------------------------
__int64 __fastcall Animation::verify(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 result; // x0

  if ( *(a1 + 16) < 1 )
    return 1;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    result = SCWFile::findNode(a2, *(a1 + 8) + v4);
    if ( !result )
      break;
    ++v5;
    v4 += 232;
    if ( v5 >= *(a1 + 16) )
      return 1;
  }
  return result;
}

//----- (00000000005995C0) ----------------------------------------------------
// Alternative name is '_ZN9AnimationC1EPK8SkeletonPK7SCWFileiff'
void __fastcall Animation::Animation(__int64 a1, __int64 a2, __int64 a3, int a4, float a5, float a6)
{
  __int64 v6; // x23
  float v13; // s0

  v6 = a1 + 72;
  *a1 = off_D49E80;
  String::String((a1 + 72));
  *(a1 + 52) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0x3F80000000000000LL;
  *(a1 + 48) = 1;
  *(a1 + 60) = 3212836864LL;
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  v13 = fmaxf(a5, 0.0);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *(a1 + 136) = 0;
  *(a1 + 8) = a2;
  *(a1 + 16) = a3;
  *(a1 + 32) = a4;
  *(a1 + 36) = v13;
  if ( a6 < 0.0 )
    a6 = *(a3 + 28);
  *(a1 + 40) = a6;
  if ( a6 >= v13 )
  {
    a6 = v13;
  }
  else
  {
    *(a1 + 36) = a6;
    *(a1 + 40) = v13;
  }
  *(a1 + 88) = a6;
  SCWFile::initializeBones(a3, a1);
}
// D49E80: using guessed type void (*off_D49E80[2])(Animation *__hidden this);

//----- (00000000005C67F8) ----------------------------------------------------
float __fastcall Animation::getFrameLength(__int64 a1)
{
  float result; // s0

  result = *(a1 + 40) - *(a1 + 36);
  if ( *(a1 + 48) )
    return result + 1.0;
  return result;
}

//----- (00000000005D3970) ----------------------------------------------------
float __fastcall Animation::getAnimationTimeLeft(__int64 a1)
{
  float v1; // s1
  float v2; // s2
  float result; // s0
  float v4; // s0

  v2 = *(a1 + 36);
  v1 = *(a1 + 40);
  result = 0.0;
  if ( v1 > v2 )
  {
    v4 = v1 - v2;
    if ( *(a1 + 48) )
    {
      v4 = (v1 - v2) + 1.0;
      v1 = v1 + 1.0;
    }
    return ((v1 - *(a1 + 88)) * v4) / (v4 * (*(*(a1 + 16) + 20LL) * *(a1 + 44)));
  }
  return result;
}

//----- (00000000005EDBC4) ----------------------------------------------------
// Alternative name is '_ZN9AnimationC1ERKS_'
__int64 __fastcall Animation::Animation(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0
  _QWORD *v6; // x22
  __int64 v7; // x23
  unsigned __int64 v8; // x24
  __int64 v9; // x0
  unsigned __int64 *v10; // x0
  _QWORD *v11; // x21
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x10
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x11
  __int64 v19; // x11

  v2 = a1 + 72;
  *a1 = off_D49E80;
  String::String((a1 + 72));
  *(a1 + 52) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0x3F80000000000000LL;
  *(a1 + 48) = 1;
  *(a1 + 60) = 3212836864LL;
  v5 = String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  *(a1 + 112) = 0;
  v6 = (a1 + 112);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 8) = *(a2 + 8);
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 32) = *(a2 + 32);
  *(a1 + 48) = *(a2 + 48);
  *(a1 + 52) = *(a2 + 52);
  *(a1 + 56) = *(a2 + 56);
  *(a1 + 64) = *(a2 + 64);
  String::operator=(v5, a2 + 72);
  *(a1 + 88) = *(a2 + 88);
  *(a1 + 104) = *(a2 + 104);
  *(a1 + 136) = *(a2 + 136);
  v7 = *(a1 + 8);
  v8 = *(v7 + 16);
  if ( v8 >> 60 )
    v9 = -1;
  else
    v9 = (16 * v8) | 8;
  v10 = ___Znam(v9);
  *v10 = v8;
  v11 = v10 + 1;
  if ( v8 )
    __memset(v10 + 1, 0, 16 * v8);
  *v6 = v11;
  if ( *(a2 + 120) )
    v12 = ___Znam(*(v7 + 16));
  else
    v12 = 0;
  *(a1 + 120) = v12;
  if ( *(a2 + 128) )
    result = ___Znam(*(v7 + 16));
  else
    result = 0;
  *(a1 + 128) = result;
  v14 = *(v7 + 16);
  if ( v14 >= 1 )
  {
    v15 = 0;
    v16 = 0;
    v17 = v14 - 1;
    while ( 1 )
    {
      *&v11[v15] = *(*(a2 + 112) + v15 * 8);
      v18 = *(a2 + 120);
      if ( v18 )
        *(*(a1 + 120) + v16) = *(v18 + v16);
      v19 = *(a2 + 128);
      if ( v19 )
        *(*(a1 + 128) + v16) = *(v19 + v16);
      if ( v17 == v16 )
        break;
      v11 = *v6;
      ++v16;
      v15 += 2;
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D49E80: using guessed type void (*off_D49E80[2])(Animation *__hidden this);

//----- (00000000006160A8) ----------------------------------------------------
bool __fastcall Animation::hasTransformation(__int64 a1, int a2)
{
  return *(*(a1 + 112) + 16LL * a2) != 0;
}

//----- (0000000000617AF0) ----------------------------------------------------
float __fastcall Animation::setAnimationTime(__int64 a1, float result)
{
  float v2; // s1
  float v3; // s2
  float v4; // s2
  float v5; // s0
  float v6; // s4

  v2 = *(a1 + 36);
  v3 = *(a1 + 40);
  if ( v3 > v2 )
  {
    v4 = v3 - v2;
    if ( *(a1 + 48) )
      v4 = v4 + 1.0;
    v5 = ((*(*(a1 + 16) + 20LL) * result) * *(a1 + 44)) / v4;
    v6 = 0.0;
    if ( v5 >= 0.0 )
    {
      v6 = 1.0;
      if ( v5 <= 1.0 )
        v6 = v5;
    }
    result = v2 + (v6 * v4);
    *(a1 + 88) = result;
  }
  return result;
}

//----- (0000000000625054) ----------------------------------------------------
void __fastcall Animation::setPriority(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  *(a1 + 64) = a2;
  if ( a2 )
  {
    LogicStringUtil::intToString(a2, 0, v3);
    String::operator=((a1 + 72), v3);
    String::~String(v3);
  }
  else
  {
    String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  }
}

//----- (0000000000628410) ----------------------------------------------------
// Alternative name is '_ZN9AnimationC1EPK8Skeletoni'
__int64 __fastcall Animation::Animation(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x22
  __int64 result; // x0

  v3 = a1 + 72;
  *a1 = off_D49E80;
  String::String((a1 + 72));
  *(a1 + 52) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0x3F80000000000000LL;
  *(a1 + 48) = 1;
  *(a1 + 60) = 3212836864LL;
  result = String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *(a1 + 136) = 0;
  *(a1 + 8) = a2;
  *(a1 + 32) = a3;
  return result;
}
// D49E80: using guessed type void (*off_D49E80[2])(Animation *__hidden this);

//----- (0000000000628E04) ----------------------------------------------------
float __fastcall Animation::setRunningTime(__int64 a1, float a2)
{
  float v2; // s1
  float result; // s0

  v2 = *(a1 + 40) - *(a1 + 36);
  if ( *(a1 + 48) )
    v2 = v2 + 1.0;
  result = v2 / (*(*(a1 + 16) + 20LL) * a2);
  *(a1 + 44) = result;
  return result;
}

//----- (000000000062C904) ----------------------------------------------------
float __fastcall Animation::getWeight(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000653A50) ----------------------------------------------------
float __fastcall Animation::fadeIn(__int64 a1, float a2)
{
  float v2; // s1
  float result; // s0

  if ( a2 < 0.0 )
    a2 = *(a1 + 52);
  if ( a2 <= 0.0 || (v2 = *(a1 + 136), v2 >= 1.0) )
  {
    __asm { FMOV            V1.2S, #1.0 }
    *(a1 + 136) = 1065353216;
    *(a1 + 100) = _D1;
    *(a1 + 92) = 1065353216;
    *(a1 + 96) = 1.0;
    return 1.0;
  }
  else
  {
    result = 1.0 / (a2 - (v2 * a2));
    *(a1 + 92) = 0;
    *(a1 + 104) = 1065353216;
    *(a1 + 96) = result;
    *(a1 + 100) = v2;
  }
  return result;
}

//----- (00000000006EC018) ----------------------------------------------------
void __fastcall Animation::~Animation(void *a1)
{
  Animation::~Animation(a1);
  ___ZdlPv(a1);
}

//----- (00000000007FF5D4) ----------------------------------------------------
void *__fastcall Animation::initBoneMask(__int64 a1, char a2)
{
  void *v3; // x0
  __int64 v5; // x21
  void *result; // x0
  size_t v7; // x2

  v3 = *(a1 + 128);
  if ( v3 )
    ___ZdaPv(v3);
  v5 = *(a1 + 8);
  result = ___Znam(*(v5 + 16));
  *(a1 + 128) = result;
  v7 = *(v5 + 16);
  if ( v7 >= 1 )
    return __memset(result, a2 & 1, v7);
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008739E8) ----------------------------------------------------
__int64 __fastcall Animation::start(__int64 result)
{
  *(result + 88) = *(result + 36);
  return result;
}

//----- (00000000008A86D4) ----------------------------------------------------
__int64 __fastcall Animation::setBoneMask(_QWORD *a1, __int64 a2)
{
  void *v3; // x0
  __int64 v5; // x23
  __int64 result; // x0
  size_t v7; // x2
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x23
  __int64 v11; // x24

  v3 = a1[16];
  if ( v3 )
    ___ZdaPv(v3);
  v5 = a1[1];
  result = ___Znam(*(v5 + 16));
  a1[16] = result;
  v7 = *(v5 + 16);
  if ( v7 >= 1 )
  {
    result = __memset(result, 0, v7);
    if ( *(v5 + 16) >= 1 )
    {
      LODWORD(v8) = *(a2 + 12);
      v9 = 0;
      if ( v8 >= 1 )
        goto LABEL_10;
      while ( ++v9 < *(v5 + 16) )
      {
        if ( v8 >= 1 )
        {
LABEL_10:
          v10 = 0;
          v11 = 0;
          do
          {
            result = String::equals(*(a1[14] + 16 * v9), *a2 + v10);
            if ( (result & 1) != 0 )
              *(a1[16] + v9) = 1;
            v8 = *(a2 + 12);
            ++v11;
            v10 += 16;
          }
          while ( v11 < v8 );
          v5 = a1[1];
        }
      }
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008DF7E4) ----------------------------------------------------
// Alternative name is '_ZN9AnimationD1Ev'
void __fastcall Animation::~Animation(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  void *v6; // x0
  void *v7; // x0
  __int64 v8; // x0

  *a1 = off_D49E80;
  v2 = a1 + 112;
  v1 = *(a1 + 112);
  if ( v1 )
  {
    v5 = (v1 - 8);
    v4 = *(v1 - 8);
    if ( v4 )
      __memset((v1 + 16 * (v4 + ~((16 * v4 - 16) >> 4))), 0, 16 * v4);
    ___ZdaPv(v5);
  }
  v6 = *(a1 + 120);
  *(a1 + 112) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  v7 = *(a1 + 128);
  *(a1 + 120) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 128) = 0;
  *(a1 + 52) = 0;
  *(a1 + 56) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0x3F80000000000000LL;
  *(a1 + 48) = 1;
  *(a1 + 60) = 3212836864LL;
  v8 = String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13090);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 24) = 0;
  *(v2 + 16) = 0;
  String::~String(v8);
}
// D49E80: using guessed type void (*off_D49E80[2])(Animation *__hidden this);

//----- (00000000008F2668) ----------------------------------------------------
__int64 __fastcall Animation::update(__int64 a1)
{
  return (*(*a1 + 24LL))(a1);
}

//----- (000000000095A1DC) ----------------------------------------------------
float __fastcall Animation::getRunningTime(__int64 a1)
{
  float v1; // s0

  v1 = *(a1 + 40) - *(a1 + 36);
  if ( *(a1 + 48) )
    v1 = v1 + 1.0;
  return v1 / (*(a1 + 44) * *(*(a1 + 16) + 20LL));
}

//----- (0000000000963CEC) ----------------------------------------------------
__int64 __fastcall Animation::initBonePriorities(__int64 a1, char a2)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  bool v8; // cc

  v2 = *(a1 + 8);
  result = ___Znam(*(v2 + 16));
  *(a1 + 120) = result;
  v6 = *(v2 + 16);
  if ( v6 >= 1 )
  {
    *(result + v6 - 1) = a2;
    if ( v6 - 1 >= 1 )
    {
      v7 = v6 - 2;
      do
      {
        v8 = v7 <= 0;
        *(*(a1 + 120) + v7--) = a2;
      }
      while ( !v8 );
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
