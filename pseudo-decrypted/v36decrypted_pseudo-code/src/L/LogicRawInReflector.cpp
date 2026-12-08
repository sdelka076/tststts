//
// Group: LogicRawInReflector
// Total functions: 37
//

//----- (000000000019A47C) ----------------------------------------------------
_DWORD *__fastcall LogicRawInReflector::reflectRandom(__int64 a1, _DWORD *a2)
{
  int v3; // w1

  v3 = (*(**(a1 + 8) + 216LL))(*(a1 + 8));
  return LogicRandom::setIteratedRandomSeed(a2, v3);
}

//----- (000000000026C428) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectLongArray(__int64 a1, __int64 a2)
{
  int v4; // w21
  int i; // w24
  __int64 *v6; // x8
  __int64 v7; // x0
  int v8; // w26
  __int64 v9; // x22
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x13
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  __int64 *v18; // x10
  _QWORD *v19; // x12
  __int64 v20; // x12
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1

  v4 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( v4 >= 0xFFFFFF )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  *(a2 + 12) = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v7 = (*(**(a1 + 8) + 264LL))(*(a1 + 8));
      v8 = *(a2 + 12);
      v9 = v7;
      if ( v8 == *(a2 + 8) )
      {
        v10 = 2 * v8 ? 2 * v8 : 5;
        if ( v8 < v10 )
        {
          if ( v10 >> 61 )
            v11 = -1;
          else
            v11 = 8LL * v10;
          v12 = ___Znam(v11);
          v13 = *a2;
          v14 = (v8 - 1);
          v15 = v12;
          if ( v8 >= 1 )
          {
            v16 = v14 + 1;
            v17 = v8;
            v18 = *a2;
            v19 = v12;
            if ( (v14 + 1) < 4 )
              goto LABEL_27;
            if ( v12 < &v13[v14 + 1] )
            {
              v17 = v8;
              v18 = *a2;
              v19 = v12;
              if ( v12 + 8 * v14 + 8 > v13 )
                goto LABEL_27;
            }
            v20 = v16 & 0x1FFFFFFFCLL;
            v21 = (v12 + 16);
            v17 = v8 - (v16 & 0xFFFFFFFC);
            v18 = &v13[v20];
            v19 = (v12 + v20 * 8);
            v22 = (v13 + 2);
            v23 = v16 & 0x1FFFFFFFCLL;
            do
            {
              v24 = *(v22 - 1);
              v25 = *v22;
              v23 -= 4;
              v22 += 2;
              *(v21 - 1) = v24;
              *v21 = v25;
              v21 += 2;
            }
            while ( v23 );
            if ( v16 != (v16 & 0x1FFFFFFFCLL) )
            {
LABEL_27:
              do
              {
                v26 = *v18++;
                --v17;
                *v19++ = v26;
              }
              while ( v17 > 0 );
            }
          }
          if ( v13 )
          {
            ___ZdaPv(v13);
            v8 = *(a2 + 12);
          }
          *a2 = v15;
          *(a2 + 8) = v10;
        }
      }
      v6 = *a2;
      *(a2 + 12) = v8 + 1;
      v6[v8] = v9;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002A3A20) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::destruct(__int64 result)
{
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (00000000002E4C50) ----------------------------------------------------
bool __fastcall LogicRawInReflector::reflectObject(__int64 a1)
{
  int v1; // w19

  v1 = (*(**(a1 + 8) + 224LL))(*(a1 + 8));
  if ( v1 != 102 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  return v1 == 102;
}

//----- (000000000035B574) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextInt(__int64 a1)
{
  return (*(**(a1 + 8) + 248LL))(*(a1 + 8));
}

//----- (00000000003961AC) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextReflectablePointer(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // w0
  __int64 v6; // x0
  __int64 v7; // x19

  v5 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( !v5 )
    return 0;
  v6 = (*(**(a1 + 16) + 24LL))(*(a1 + 16), v5);
  v7 = v6;
  if ( a3 != -1 && v6 && (*(*v6 + 24LL))(v6) != a3 )
    Debugger::error("LogicRawInReflector::reflectNextReflectablePointer(): required type mismatch");
  return v7;
}

//----- (0000000000397980) ----------------------------------------------------
char *__usercall LogicRawInReflector::reflectString@<X0>(__int64 a1@<X0>, __int64 a2@<X3>, __int64 a3@<X8>)
{
  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) != 0 )
    return (*(**(a1 + 8) + 168LL))(*(a1 + 8), 900000);
  else
    return String::String(a3, a2);
}

//----- (000000000039F904) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectReflectablePointerBase(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // w0
  __int64 v7; // x0
  __int64 v8; // x19

  v6 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( !v6 )
    return 0;
  v7 = (*(**(a1 + 16) + 24LL))(*(a1 + 16), v6);
  v8 = v7;
  if ( a4 != -1 && v7 && (*(*v7 + 24LL))(v7) != a4 )
    Debugger::error("LogicRawInReflector::reflectReflectablePointerBase(): required type mismatch");
  return v8;
}

//----- (00000000003F92E8) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectExitObject(__int64 a1)
{
  if ( (*(**(a1 + 8) + 224LL))(*(a1 + 8)) != 103 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
}

//----- (0000000000408744) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectBool(__int64 a1)
{
  return (*(**(a1 + 8) + 208LL))(*(a1 + 8));
}

//----- (000000000044BD84) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectStringBuilder(__int64 a1, int *a2)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  (*(**(a1 + 8) + 168LL))(v3, *(a1 + 8), 900000);
  StringBuilder::setLength(a2, 0);
  StringBuilder::append(a2, v3);
  String::~String(v3);
}

//----- (0000000000517620) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectExitArray(__int64 a1)
{
  if ( (*(**(a1 + 8) + 224LL))(*(a1 + 8)) != 105 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
}

//----- (0000000000534110) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextBool(__int64 a1)
{
  return (*(**(a1 + 8) + 208LL))(*(a1 + 8));
}

//----- (0000000000589E5C) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectInt(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) != 0 )
    return (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  else
    return a4;
}

//----- (00000000005C24BC) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) != 0 )
    return (*(**(a1 + 8) + 264LL))(*(a1 + 8));
  else
    return a4;
}

//----- (0000000000683974) ----------------------------------------------------
long double __fastcall LogicRawInReflector::reflectFloat(__int64 a1, double a2, long double a3)
{
  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) != 0 )
    LODWORD(a3) = (*(**(a1 + 8) + 216LL))(*(a1 + 8));
  return a3;
}

//----- (0000000000686A0C) ----------------------------------------------------
long double __fastcall LogicRawInReflector::LogicRawInReflector(__int64 a1, __int64 a2)
{
  long double result; // q0

  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *a1 = off_D2B198;
  *(a1 + 8) = a2;
  *(a1 + 16) = LogicReflector::sm_pDefaultReflectableIdMap;
  *&result = 0u;
  return result;
}
// D2B198: using guessed type void (__fastcall *off_D2B198[2])(LogicRawInReflector *__hidden this);
// 11F7A68: using guessed type __int64 LogicReflector::sm_pDefaultReflectableIdMap;

//----- (000000000068E6F0) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectIntArray(__int64 a1, __int64 a2)
{
  int v4; // w21
  int i; // w24
  int v6; // w26
  int *v7; // x8
  int v8; // w0
  int v9; // w22
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  int *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int *v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x13
  __int128 *v23; // x14
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  int v27; // t1

  v4 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( v4 >= 0xFFFFFF )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  *(a2 + 12) = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v8 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
      v6 = *(a2 + 12);
      v9 = v8;
      if ( v6 != *(a2 + 8) )
        goto LABEL_6;
      v10 = 2 * v6 ? 2 * v6 : 5;
      if ( v6 >= v10 )
        goto LABEL_6;
      if ( v10 >> 62 )
        v11 = -1;
      else
        v11 = 4LL * v10;
      v12 = ___Znam(v11);
      v13 = *a2;
      v14 = (v6 - 1);
      v15 = v12;
      if ( v6 >= 1 )
      {
        v16 = v14 + 1;
        if ( (v14 + 1) >= 8 )
        {
          v19 = v14;
          if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 4 + 4 > v13, v17 = *a2, v18 = v12, !v20) )
          {
            v21 = v16 & 0x1FFFFFFF8LL;
            v22 = (v12 + 16);
            v6 -= v16 & 0xFFFFFFF8;
            v17 = &v13[v21];
            v18 = (v12 + v21 * 4);
            v23 = (v13 + 4);
            v24 = v16 & 0x1FFFFFFF8LL;
            do
            {
              v25 = *(v23 - 1);
              v26 = *v23;
              v24 -= 8;
              v23 += 2;
              *(v22 - 1) = v25;
              *v22 = v26;
              v22 += 2;
            }
            while ( v24 );
            if ( v16 == (v16 & 0x1FFFFFFF8LL) )
              goto LABEL_24;
          }
        }
        else
        {
          v17 = *a2;
          v18 = v12;
        }
        do
        {
          v27 = *v17++;
          --v6;
          *v18++ = v27;
        }
        while ( v6 > 0 );
      }
LABEL_24:
      if ( v13 )
        ___ZdaPv(v13);
      v6 = *(a2 + 12);
      *a2 = v15;
      *(a2 + 8) = v10;
LABEL_6:
      v7 = *a2;
      *(a2 + 12) = v6 + 1;
      v7[v6] = v9;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007093C0) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectReflectableReferenceBase(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // w0
  int Id; // w0
  int v9; // w22
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) == 0 )
  {
    LogicReflectableReferenceBase::clear(a2);
    return;
  }
  v7 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  LogicReflectableReferenceBase::setId(a2, v7);
  if ( LogicReflectableReferenceBase::getId(a2) == -1 )
    return;
  Id = LogicReflectableReferenceBase::getId(a2);
  LogicReflector::checkReflectableIdRequiredType(a1, Id, a4);
  v9 = *(a1 + 36);
  if ( v9 == *(a1 + 32) )
  {
    v10 = 2 * v9 ? 2 * v9 : 5;
    if ( v9 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 24);
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 < 1 )
        goto LABEL_22;
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v19 = 8 * v14 + 8;
        if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v9, v18 = v12, !v20) )
        {
          v21 = v16 & 0x1FFFFFFFCLL;
          v22 = (v12 + 16);
          v17 = v9 - (v16 & 0xFFFFFFFC);
          v23 = &v13[v21];
          v18 = (v12 + v21 * 8);
          v24 = (v13 + 2);
          v25 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v26 = *(v24 - 1);
            v27 = *v24;
            v25 -= 4;
            v24 += 2;
            *(v22 - 1) = v26;
            *v22 = v27;
            v22 += 2;
          }
          while ( v25 );
          v13 = v23;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_21;
        }
      }
      else
      {
        v17 = v9;
        v18 = v12;
      }
      do
      {
        v28 = *v13++;
        --v17;
        *v18++ = v28;
      }
      while ( v17 > 0 );
LABEL_21:
      v13 = *(a1 + 24);
LABEL_22:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 36);
      }
      *(a1 + 24) = v15;
      *(a1 + 32) = v10;
    }
  }
  v29 = *(a1 + 24);
  *(a1 + 36) = v9 + 1;
  *(v29 + 8LL * v9) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000072A6B8) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextString(__int64 a1)
{
  return (*(**(a1 + 8) + 168LL))(*(a1 + 8), 900000);
}

//----- (000000000072ECC4) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectLongArray(__int64 a1, __int64 a2)
{
  int v4; // w21
  int i; // w24
  __int64 *v6; // x8
  __int64 v7; // x0
  int v8; // w26
  __int64 v9; // x22
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x13
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  __int64 *v18; // x10
  _QWORD *v19; // x12
  __int64 v20; // x12
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1

  v4 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( v4 >= 0xFFFFFF )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  *(a2 + 12) = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v7 = (*(**(a1 + 8) + 264LL))(*(a1 + 8));
      v8 = *(a2 + 12);
      v9 = v7;
      if ( v8 == *(a2 + 8) )
      {
        v10 = 2 * v8 ? 2 * v8 : 5;
        if ( v8 < v10 )
        {
          if ( v10 >> 61 )
            v11 = -1;
          else
            v11 = 8LL * v10;
          v12 = ___Znam(v11);
          v13 = *a2;
          v14 = (v8 - 1);
          v15 = v12;
          if ( v8 >= 1 )
          {
            v16 = v14 + 1;
            v17 = v8;
            v18 = *a2;
            v19 = v12;
            if ( (v14 + 1) < 4 )
              goto LABEL_27;
            if ( v12 < &v13[v14 + 1] )
            {
              v17 = v8;
              v18 = *a2;
              v19 = v12;
              if ( v12 + 8 * v14 + 8 > v13 )
                goto LABEL_27;
            }
            v20 = v16 & 0x1FFFFFFFCLL;
            v21 = (v12 + 16);
            v17 = v8 - (v16 & 0xFFFFFFFC);
            v18 = &v13[v20];
            v19 = (v12 + v20 * 8);
            v22 = (v13 + 2);
            v23 = v16 & 0x1FFFFFFFCLL;
            do
            {
              v24 = *(v22 - 1);
              v25 = *v22;
              v23 -= 4;
              v22 += 2;
              *(v21 - 1) = v24;
              *v21 = v25;
              v21 += 2;
            }
            while ( v23 );
            if ( v16 != (v16 & 0x1FFFFFFFCLL) )
            {
LABEL_27:
              do
              {
                v26 = *v18++;
                --v17;
                *v19++ = v26;
              }
              while ( v17 > 0 );
            }
          }
          if ( v13 )
          {
            ___ZdaPv(v13);
            v8 = *(a2 + 12);
          }
          *a2 = v15;
          *(a2 + 8) = v10;
        }
      }
      v6 = *a2;
      *(a2 + 12) = v8 + 1;
      v6[v8] = v9;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000073BCA4) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectNextReflectableReferenceBase(__int64 a1, __int64 a2, int a3)
{
  int v6; // w0
  int Id; // w0
  int v8; // w22
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x8

  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) == 0 )
  {
    LogicReflectableReferenceBase::clear(a2);
    return;
  }
  v6 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  LogicReflectableReferenceBase::setId(a2, v6);
  if ( LogicReflectableReferenceBase::getId(a2) == -1 )
    return;
  Id = LogicReflectableReferenceBase::getId(a2);
  LogicReflector::checkReflectableIdRequiredType(a1, Id, a3);
  v8 = *(a1 + 36);
  if ( v8 == *(a1 + 32) )
  {
    v9 = 2 * v8 ? 2 * v8 : 5;
    if ( v8 < v9 )
    {
      if ( v9 >> 61 )
        v10 = -1;
      else
        v10 = 8LL * v9;
      v11 = ___Znam(v10);
      v12 = *(a1 + 24);
      v13 = (v8 - 1);
      v14 = v11;
      if ( v8 < 1 )
        goto LABEL_22;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 4 )
      {
        v18 = 8 * v13 + 8;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v8, v17 = v11, !v19) )
        {
          v20 = v15 & 0x1FFFFFFFCLL;
          v21 = (v11 + 16);
          v16 = v8 - (v15 & 0xFFFFFFFC);
          v22 = &v12[v20];
          v17 = (v11 + v20 * 8);
          v23 = (v12 + 2);
          v24 = v15 & 0x1FFFFFFFCLL;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 4;
            v23 += 2;
            *(v21 - 1) = v25;
            *v21 = v26;
            v21 += 2;
          }
          while ( v24 );
          v12 = v22;
          if ( v15 == (v15 & 0x1FFFFFFFCLL) )
            goto LABEL_21;
        }
      }
      else
      {
        v16 = v8;
        v17 = v11;
      }
      do
      {
        v27 = *v12++;
        --v16;
        *v17++ = v27;
      }
      while ( v16 > 0 );
LABEL_21:
      v12 = *(a1 + 24);
LABEL_22:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v8 = *(a1 + 36);
      }
      *(a1 + 24) = v14;
      *(a1 + 32) = v9;
    }
  }
  v28 = *(a1 + 24);
  *(a1 + 36) = v8 + 1;
  *(v28 + 8LL * v8) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007B85B8) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectArray(__int64 a1)
{
  unsigned int v2; // w19

  if ( (*(**(a1 + 8) + 224LL))(*(a1 + 8)) != 104 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  v2 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
  if ( (v2 + 1) >> 24 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  return v2;
}

//----- (00000000007B8C7C) ----------------------------------------------------
void __fastcall LogicRawInReflector::reflectReflectableReferenceArrayInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v9; // w23
  int v10; // w25
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x22
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8
  int v30; // w23
  int v31; // w24
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int64 *v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x22
  __int64 v37; // x11
  int v38; // w9
  _QWORD *v39; // x10
  __int64 v40; // x9
  __int64 v41; // x10
  _OWORD *v42; // x14
  __int64 *v43; // x13
  __int128 *v44; // x8
  __int64 v45; // x15
  __int128 v46; // q0
  __int128 v47; // q1
  __int64 v48; // t1
  __int64 v49; // x8
  int v50; // w22
  int v51; // w23
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int64 *v54; // x8
  __int64 v55; // x9
  unsigned __int64 v56; // x21
  __int64 v57; // x11
  int v58; // w9
  _QWORD *v59; // x10
  __int64 v60; // x9
  __int64 v61; // x10
  _OWORD *v62; // x14
  __int64 *v63; // x13
  __int128 *v64; // x8
  __int64 v65; // x15
  __int128 v66; // q0
  __int128 v67; // q1
  __int64 v68; // t1
  __int64 v69; // x8

  (*(*a1 + 136LL))(a1, a2, a4);
  LogicReflector::checkReflectableIdArrayRequiredType(a1, a2, a5);
  v9 = *(a2 + 12);
  v10 = *(a3 + 12);
  if ( v10 >= v9 )
  {
    if ( v10 <= v9 )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( *(a3 + 8) < v9 )
  {
    if ( v9 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v9;
    v12 = ___Znam(v11);
    v13 = *a3;
    v14 = (v10 - 1);
    v15 = v12;
    if ( v10 < 1 )
      goto LABEL_18;
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = 8 * v14 + 8;
      if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v10, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v10 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_17;
      }
    }
    else
    {
      v17 = v10;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_17:
    v13 = *a3;
LABEL_18:
    if ( v13 )
    {
      ___ZdaPv(v13);
      v10 = *(a3 + 12);
    }
    *a3 = v15;
    *(a3 + 8) = v9;
  }
  if ( v10 < v9 )
  {
    v29 = v10;
    do
      *(*a3 + 8 * v29++) = 0;
    while ( v9 != v29 );
  }
LABEL_24:
  *(a3 + 12) = v9;
LABEL_25:
  v30 = *(a1 + 68);
  if ( v30 != *(a1 + 64) )
    goto LABEL_46;
  v31 = 2 * v30 ? 2 * v30 : 5;
  if ( v30 >= v31 )
    goto LABEL_46;
  if ( v31 >> 61 )
    v32 = -1;
  else
    v32 = 8LL * v31;
  v33 = ___Znam(v32);
  v34 = *(a1 + 56);
  v35 = (v30 - 1);
  v36 = v33;
  if ( v30 >= 1 )
  {
    v37 = v35 + 1;
    if ( (v35 + 1) >= 4 )
    {
      v40 = 8 * v35 + 8;
      if ( v33 >= v34 + v40 || (v20 = v33 + v40 > v34, v38 = v30, v39 = v33, !v20) )
      {
        v41 = v37 & 0x1FFFFFFFCLL;
        v42 = (v33 + 16);
        v38 = v30 - (v37 & 0xFFFFFFFC);
        v43 = &v34[v41];
        v39 = (v33 + v41 * 8);
        v44 = (v34 + 2);
        v45 = v37 & 0x1FFFFFFFCLL;
        do
        {
          v46 = *(v44 - 1);
          v47 = *v44;
          v45 -= 4;
          v44 += 2;
          *(v42 - 1) = v46;
          *v42 = v47;
          v42 += 2;
        }
        while ( v45 );
        v34 = v43;
        if ( v37 == (v37 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
    }
    else
    {
      v38 = v30;
      v39 = v33;
    }
    do
    {
      v48 = *v34++;
      --v38;
      *v39++ = v48;
    }
    while ( v38 > 0 );
LABEL_42:
    v34 = *(a1 + 56);
  }
  if ( v34 )
  {
    ___ZdaPv(v34);
    v30 = *(a1 + 68);
  }
  *(a1 + 56) = v36;
  *(a1 + 64) = v31;
LABEL_46:
  v49 = *(a1 + 56);
  *(a1 + 68) = v30 + 1;
  *(v49 + 8LL * v30) = a2;
  v50 = *(a1 + 84);
  if ( v50 != *(a1 + 80) )
    goto LABEL_67;
  v51 = 2 * v50 ? 2 * v50 : 5;
  if ( v50 >= v51 )
    goto LABEL_67;
  if ( v51 >> 61 )
    v52 = -1;
  else
    v52 = 8LL * v51;
  v53 = ___Znam(v52);
  v54 = *(a1 + 72);
  v55 = (v50 - 1);
  v56 = v53;
  if ( v50 >= 1 )
  {
    v57 = v55 + 1;
    if ( (v55 + 1) >= 4 )
    {
      v60 = 8 * v55 + 8;
      if ( v53 >= v54 + v60 || (v20 = v53 + v60 > v54, v58 = v50, v59 = v53, !v20) )
      {
        v61 = v57 & 0x1FFFFFFFCLL;
        v62 = (v53 + 16);
        v58 = v50 - (v57 & 0xFFFFFFFC);
        v63 = &v54[v61];
        v59 = (v53 + v61 * 8);
        v64 = (v54 + 2);
        v65 = v57 & 0x1FFFFFFFCLL;
        do
        {
          v66 = *(v64 - 1);
          v67 = *v64;
          v65 -= 4;
          v64 += 2;
          *(v62 - 1) = v66;
          *v62 = v67;
          v62 += 2;
        }
        while ( v65 );
        v54 = v63;
        if ( v57 == (v57 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v58 = v50;
      v59 = v53;
    }
    do
    {
      v68 = *v54++;
      --v58;
      *v59++ = v68;
    }
    while ( v58 > 0 );
LABEL_63:
    v54 = *(a1 + 72);
  }
  if ( v54 )
  {
    ___ZdaPv(v54);
    v50 = *(a1 + 84);
  }
  *(a1 + 72) = v56;
  *(a1 + 80) = v51;
LABEL_67:
  v69 = *(a1 + 72);
  *(a1 + 84) = v50 + 1;
  *(v69 + 8LL * v50) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007C3510) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectCompressedString(__int64 a1, __int64 a2)
{
  LogicCompressedString::clear(a2);
  return LogicCompressedString::decodeRef(a2, *(a1 + 8));
}

//----- (00000000007C3958) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::setReflectableIdMap(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000007FF204) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectObjectOptional(_QWORD **a1, __int64 a2)
{
  char v4; // w21

  v4 = (*(*a1[1] + 208LL))(a1[1]);
  if ( (v4 & 1) != 0 )
    ((*a1)[3])(a1, a2);
  return v4 & 1;
}

//----- (00000000008A0B28) ----------------------------------------------------
void __fastcall LogicRawInReflector::fixReferences(__int64 a1, __int64 a2)
{
  __int64 v4; // x23
  int v5; // w22
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  int v9; // w21
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 *v13; // x24
  __int64 v14; // x25
  bool i; // w0
  int v16; // w8
  __int64 v17; // x8
  __int64 v18; // x23
  int v19; // w22
  __int64 v20; // x25
  __int64 v21; // x24
  int v22; // w8
  __int64 v23; // x26
  char v24; // w27
  __int64 v25; // x0
  __int64 v26; // x9

  if ( *(a1 + 36) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v7 = *(*(a1 + 24) + 8 * v4);
      if ( !LogicReflectableReferenceBase::resolvePointer(v7, a2) )
        *(*(a1 + 24) + 8LL * v5++) = v7;
      v6 = *(a1 + 36);
      ++v4;
    }
    while ( v4 < v6 );
    if ( v5 < v6 )
      *(a1 + 36) = v5;
  }
  if ( *(a1 + 52) >= 1 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v11 = *(*(a1 + 40) + 8 * v8);
      v12 = *(v11 + 12);
      if ( v12 )
      {
        v13 = *v11;
        v14 = 8 * v12;
LABEL_13:
        for ( i = LogicReflectableReferenceBase::resolvePointer(*v13, a2); ; i = 0 )
        {
          v14 -= 8;
          ++v13;
          if ( !v14 )
            break;
          if ( i )
            goto LABEL_13;
        }
        if ( !i )
          *(*(a1 + 40) + 8LL * v9++) = v11;
      }
      v10 = *(a1 + 52);
      ++v8;
    }
    while ( v8 < v10 );
    if ( v9 < v10 )
      *(a1 + 52) = v9;
  }
  v16 = *(a1 + 68);
  if ( v16 >= 1 )
  {
    if ( v16 == *(a1 + 84)
      || (Debugger::error("fixReferences - array count mismatch"), LODWORD(v17) = *(a1 + 68), v17 >= 1) )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        v20 = *(*(a1 + 56) + 8 * v18);
        v21 = *(*(a1 + 72) + 8 * v18);
        v22 = *(v20 + 12);
        if ( v22 != *(v21 + 12) )
        {
          Debugger::error("fixReferences - reference count mismatch in array");
          v22 = *(v20 + 12);
        }
        if ( v22 >= 1 )
        {
          v23 = 0;
          v24 = 1;
          do
          {
            if ( *(*v20 + 4 * v23) < 1 )
            {
              *(*v21 + 8 * v23) = 0;
            }
            else
            {
              v25 = (*(*a2 + 32LL))(a2);
              v24 &= v25 != 0;
              *(*v21 + 8 * v23) = v25;
              v22 = *(v20 + 12);
            }
            ++v23;
          }
          while ( v23 < v22 );
          if ( (v24 & 1) == 0 )
          {
            v26 = 8LL * v19++;
            *(*(a1 + 56) + v26) = v20;
            *(*(a1 + 72) + v26) = v21;
          }
        }
        v17 = *(a1 + 68);
        ++v18;
      }
      while ( v18 < v17 );
    }
    else
    {
      v19 = 0;
    }
    if ( v19 < v17 )
    {
      *(a1 + 68) = v19;
      *(a1 + 84) = v19;
    }
  }
}

//----- (00000000008B32C4) ----------------------------------------------------
_DWORD *__fastcall LogicRawInReflector::reflectJSONPtr(__int64 a1, _DWORD *a2)
{
  void *v4; // x20
  _DWORD *String; // x21

  if ( ((*(**(a1 + 8) + 208LL))(*(a1 + 8)) & 1) != 0 )
  {
    if ( a2 )
    {
      (*(*a2 + 16LL))(a2);
      (*(*a2 + 8LL))(a2);
    }
    v4 = LogicCompressedString::decode(*(a1 + 8));
    String = LogicCompressedString::getString(v4);
    a2 = LogicJSONParser::parseJSONNode(String);
    if ( String )
    {
      String::~String(String);
      ___ZdlPv(String);
    }
    if ( v4 )
    {
      LogicCompressedString::destruct(v4);
      ___ZdlPv(v4);
    }
  }
  else if ( a2 )
  {
    (*(*a2 + 16LL))(a2);
    (*(*a2 + 8LL))(a2);
    return 0;
  }
  return a2;
}

//----- (00000000008DC518) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextReflectable(__int64 a1, __int64 Reflectable, unsigned int a3)
{
  int v6; // w0

  v6 = (*(**(a1 + 8) + 224LL))(*(a1 + 8));
  if ( v6 != 113 )
  {
    if ( v6 == 112 )
    {
      if ( Reflectable )
      {
        (*(*Reflectable + 16LL))(Reflectable);
        (*(*Reflectable + 8LL))(Reflectable);
        return 0;
      }
      return Reflectable;
    }
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  }
  if ( a3 == -1 )
  {
    a3 = (*(**(a1 + 8) + 248LL))(*(a1 + 8));
    if ( !Reflectable )
      goto LABEL_12;
  }
  else if ( !Reflectable )
  {
    goto LABEL_12;
  }
  if ( (*(*Reflectable + 24LL))(Reflectable) == a3 )
    goto LABEL_13;
  (*(*Reflectable + 16LL))(Reflectable);
  (*(*Reflectable + 8LL))(Reflectable);
LABEL_12:
  Reflectable = LogicReflectableFactory::createReflectable(a3);
LABEL_13:
  (*(*Reflectable + 40LL))(Reflectable, a1);
  if ( (*(**(a1 + 8) + 224LL))(*(a1 + 8)) != 114 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  return Reflectable;
}

//----- (00000000008F0B3C) ----------------------------------------------------
bool __fastcall LogicRawInReflector::reflectNextObject(__int64 a1)
{
  int v1; // w19

  v1 = (*(**(a1 + 8) + 224LL))(*(a1 + 8));
  if ( v1 != 102 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12911);
  return v1 == 102;
}

//----- (00000000009113A0) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectStringPtr(__int64 a1)
{
  return (*(**(a1 + 8) + 176LL))(*(a1 + 8), 900000);
}

//----- (00000000009565C4) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextLong(__int64 a1)
{
  return (*(**(a1 + 8) + 264LL))(*(a1 + 8));
}

//----- (000000000095EF64) ----------------------------------------------------
float __fastcall LogicRawInReflector::reflectNextFloat(__int64 a1)
{
  float result; // s0

  LODWORD(result) = (*(**(a1 + 8) + 216LL))(*(a1 + 8));
  return result;
}

//----- (0000000000979AF8) ----------------------------------------------------
__int64 __fastcall LogicRawInReflector::reflectNextObjectOptional(_QWORD **a1)
{
  char v2; // w20

  v2 = (*(*a1[1] + 208LL))(a1[1]);
  if ( (v2 & 1) != 0 )
    ((*a1)[23])(a1);
  return v2 & 1;
}

//----- (0000000000985D48) ----------------------------------------------------
void __fastcall LogicRawInReflector::~LogicRawInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0

  *a1 = off_D2B198;
  v3 = a1 + 9;
  v2 = a1[9];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[7];
  if ( v4 )
    ___ZdaPv(v4);
  a1[7] = 0;
  a1[8] = 0;
  v5 = a1[5];
  if ( v5 )
    ___ZdaPv(v5);
  a1[5] = 0;
  a1[6] = 0;
  v6 = a1[3];
  if ( v6 )
    ___ZdaPv(v6);
  ___ZdlPv(a1);
}
// D2B198: using guessed type void (__fastcall *off_D2B198[2])(LogicRawInReflector *__hidden this);

//----- (00000000009F5080) ----------------------------------------------------
void __fastcall LogicRawInReflector::~LogicRawInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  _QWORD *v7; // x19
  void *v8; // t1

  *a1 = off_D2B198;
  v3 = a1 + 9;
  v2 = a1[9];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[7];
  if ( v4 )
    ___ZdaPv(v4);
  a1[7] = 0;
  a1[8] = 0;
  v5 = a1[5];
  if ( v5 )
    ___ZdaPv(v5);
  a1[5] = 0;
  a1[6] = 0;
  v8 = a1[3];
  v7 = a1 + 3;
  v6 = v8;
  if ( v8 )
    ___ZdaPv(v6);
  *v7 = 0;
  v7[1] = 0;
}
// D2B198: using guessed type void (__fastcall *off_D2B198[2])(LogicRawInReflector *__hidden this);
