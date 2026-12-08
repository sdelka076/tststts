//
// Group: LogicReflectableFactory
// Total functions: 11
//

//----- (00000000001B2984) ----------------------------------------------------
__int64 __fastcall LogicReflectableFactory::createReflectable(unsigned int a1)
{
  __int64 result; // x0
  _QWORD v3[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-20h] BYREF

  if ( a1 )
  {
    result = (*(*LogicReflectableFactory::sm_pInstance + 24LL))(LogicReflectableFactory::sm_pInstance, a1);
    if ( result )
      return result;
    String::valueOf(a1, v3);
    operator+("createReflectable - unknown type ", v3, v4);
    Debugger::error(v4);
    String::~String(v4);
    String::~String(v3);
  }
  return 0;
}
// 120A8E0: using guessed type _QWORD *LogicReflectableFactory::sm_pInstance;

//----- (00000000001B5580) ----------------------------------------------------
__int64 __fastcall LogicReflectableFactory::destruct(__int64 result)
{
  *(result + 20) = 0;
  return result;
}

//----- (00000000001CE2E4) ----------------------------------------------------
__int64 __fastcall LogicReflectableFactory::tryToCreateReflectable(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 result; // x0

  if ( !a2 )
    return 0;
  v2 = *(a1 + 20);
  if ( !v2 )
    return 0;
  v3 = *(a1 + 8);
  v5 = 8 * v2;
  while ( 1 )
  {
    v6 = *v3++;
    result = (*(*v6 + 24LL))(v6, a2);
    if ( result )
      break;
    v5 -= 8;
    if ( !v5 )
      return 0;
  }
  return result;
}

//----- (00000000002765F4) ----------------------------------------------------
__int64 __fastcall LogicReflectableFactory::destroyChildFactories(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 *v3; // x21
  __int64 v4; // x22
  __int64 v5; // x20

  v1 = *(result + 20);
  v2 = result;
  if ( v1 )
  {
    v3 = *(result + 8);
    v4 = 8 * v1;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 -= 8;
      ++v3;
      if ( !v4 )
        break;
      v5 = *v3;
      if ( *v3 )
      {
LABEL_5:
        (*(*v5 + 16LL))(v5);
        result = (*(*v5 + 8LL))(v5);
      }
    }
  }
  *(v2 + 20) = 0;
  return result;
}

//----- (0000000000416820) ----------------------------------------------------
_QWORD *LogicReflectableFactory::initBaseInstance()
{
  _QWORD *result; // x0

  result = ___Znwm(0x18u);
  result[1] = 0;
  result[2] = 0;
  *result = off_D68C00;
  LogicReflectableFactory::sm_pInstance = result;
  return result;
}
// D68C00: using guessed type void (__fastcall *off_D68C00[2])(LogicReflectableFactory *__hidden this);

//----- (00000000005C3820) ----------------------------------------------------
// Alternative name is '_ZN23LogicReflectableFactoryC1Ev'
_QWORD *__fastcall LogicReflectableFactory::LogicReflectableFactory(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D68C00;
  return result;
}
// D68C00: using guessed type void (__fastcall *off_D68C00[2])(LogicReflectableFactory *__hidden this);

//----- (00000000005D436C) ----------------------------------------------------
void __fastcall LogicReflectableFactory::removeFactory(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v5; // x9
  int v7; // w11
  __int64 v8; // x10
  __int64 v9; // x12
  __int64 v10; // x9
  int v11; // w14
  int v12; // w11
  unsigned __int64 v13; // x15
  __int64 v14; // x12
  __int64 v15; // x8
  _OWORD *v16; // x9
  __int128 v17; // q1
  _QWORD *v18; // x8

  v2 = *(a1 + 20);
  v5 = v2;
  while ( v5 >= 1 )
  {
    if ( *(*(a1 + 8) + 8 * v5-- - 8) == a2 )
    {
      v7 = v2 - 1;
      if ( v2 < 1 )
        return;
      goto LABEL_8;
    }
  }
  Debugger::error("LogicReflectableFactory::removeFactory - child factory not registered");
  v2 = *(a1 + 20);
  v7 = v2 - 1;
  if ( v2 < 1 )
    return;
LABEL_8:
  v8 = *(a1 + 8);
  v9 = 0;
  v10 = 0;
  v11 = v2 - 2;
  while ( *(v8 + 8 * v10) != a2 )
  {
    ++v10;
    --v11;
    v9 += 0x100000000LL;
    if ( v2 == v10 )
      return;
  }
  if ( v10 != -1 )
  {
    *(a1 + 20) = v7;
    if ( v7 > v10 )
    {
      v12 = v7 - v10;
      if ( v12 >= 1 )
      {
        v13 = (v2 - v10 - 2) + 1LL;
        v14 = v8 + (v9 >> 29);
        if ( v13 <= 3 )
          goto LABEL_19;
        v14 += 8 * (v13 & 0x1FFFFFFFCLL);
        v12 = (~(v11 + 1) | 3) + v2 - v10;
        v15 = ((v2 - 2 - v10) + 1LL) & 0x1FFFFFFFCLL;
        v16 = (v8 + 8LL * v10 + 16);
        do
        {
          v17 = *(v16 + 8);
          v15 -= 4;
          *(v16 - 1) = *(v16 - 8);
          *v16 = v17;
          v16 += 2;
        }
        while ( v15 );
        if ( v13 != (v13 & 0x1FFFFFFFCLL) )
        {
LABEL_19:
          v18 = (v14 + 8);
          do
          {
            --v12;
            *(v18 - 1) = *v18;
            ++v18;
          }
          while ( v12 > 0 );
        }
      }
    }
  }
}

//----- (00000000006B42D8) ----------------------------------------------------
__int64 LogicReflectableFactory::destroyBaseInstance()
{
  __int64 result; // x0

  result = LogicReflectableFactory::sm_pInstance;
  if ( LogicReflectableFactory::sm_pInstance )
  {
    (*(*LogicReflectableFactory::sm_pInstance + 16LL))(LogicReflectableFactory::sm_pInstance);
    result = LogicReflectableFactory::sm_pInstance;
    if ( LogicReflectableFactory::sm_pInstance )
      result = (*(*LogicReflectableFactory::sm_pInstance + 8LL))(LogicReflectableFactory::sm_pInstance);
    LogicReflectableFactory::sm_pInstance = 0;
  }
  return result;
}
// 120A8E0: using guessed type _QWORD *LogicReflectableFactory::sm_pInstance;

//----- (00000000006F8C70) ----------------------------------------------------
void __fastcall LogicReflectableFactory::addFactory(__int64 a1, __int64 a2, char a3)
{
  int v3; // w22
  __int64 v7; // x8
  int v9; // w8
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  int v19; // w23
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x21
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  __int64 i; // x8
  _QWORD *v39; // x9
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

  v3 = *(a1 + 20);
  v7 = v3;
  while ( v7 >= 1 )
  {
    if ( *(*(a1 + 8) + 8 * v7-- - 8) == a2 )
    {
      Debugger::error("LogicReflectableFactory::addFactory - child factory already registered");
      v3 = *(a1 + 20);
      break;
    }
  }
  v9 = *(a1 + 16);
  if ( (a3 & 1) == 0 )
  {
    if ( v3 != v9 || (2 * v3 ? (v19 = 2 * v3) : (v19 = 5), v3 >= v19) )
    {
LABEL_53:
      v49 = *(a1 + 8);
      *(a1 + 20) = v3 + 1;
      *(v49 + 8LL * v3) = a2;
      return;
    }
    if ( v19 >> 61 )
      v20 = -1;
    else
      v20 = 8LL * v19;
    v21 = ___Znam(v20);
    v22 = *(a1 + 8);
    v23 = (v3 - 1);
    v24 = v21;
    if ( v3 < 1 )
    {
LABEL_50:
      if ( v22 )
      {
        ___ZdaPv(v22);
        v3 = *(a1 + 20);
      }
      *(a1 + 8) = v24;
      *(a1 + 16) = v19;
      goto LABEL_53;
    }
    v25 = v23 + 1;
    if ( (v23 + 1) >= 4 )
    {
      v40 = 8 * v23 + 8;
      if ( v21 >= v22 + v40 || (v29 = v21 + v40 > v22, v26 = v3, v27 = v21, !v29) )
      {
        v41 = v25 & 0x1FFFFFFFCLL;
        v42 = (v21 + 16);
        v26 = v3 - (v25 & 0xFFFFFFFC);
        v43 = &v22[v41];
        v27 = (v21 + v41 * 8);
        v44 = (v22 + 2);
        v45 = v25 & 0x1FFFFFFFCLL;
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
        v22 = v43;
        if ( v25 == (v25 & 0x1FFFFFFFCLL) )
          goto LABEL_49;
      }
    }
    else
    {
      v26 = v3;
      v27 = v21;
    }
    do
    {
      v48 = *v22++;
      --v26;
      *v27++ = v48;
    }
    while ( v26 > 0 );
LABEL_49:
    v22 = *(a1 + 8);
    goto LABEL_50;
  }
  if ( v3 == v9 )
  {
    v10 = 2 * v3 ? 2 * v3 : 5;
    if ( v3 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 8);
      v14 = (v3 - 1);
      v15 = v12;
      if ( v3 < 1 )
        goto LABEL_36;
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v28 = 8 * v14 + 8;
        if ( v12 >= v13 + v28 || (v29 = v12 + v28 > v13, v17 = v3, v18 = v12, !v29) )
        {
          v30 = v16 & 0x1FFFFFFFCLL;
          v31 = (v12 + 16);
          v17 = v3 - (v16 & 0xFFFFFFFC);
          v32 = &v13[v30];
          v18 = (v12 + v30 * 8);
          v33 = (v13 + 2);
          v34 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v35 = *(v33 - 1);
            v36 = *v33;
            v34 -= 4;
            v33 += 2;
            *(v31 - 1) = v35;
            *v31 = v36;
            v31 += 2;
          }
          while ( v34 );
          v13 = v32;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_35;
        }
      }
      else
      {
        v17 = v3;
        v18 = v12;
      }
      do
      {
        v37 = *v13++;
        --v17;
        *v18++ = v37;
      }
      while ( v17 > 0 );
LABEL_35:
      v13 = *(a1 + 8);
LABEL_36:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v3 = *(a1 + 20);
      }
      *(a1 + 8) = v15;
      *(a1 + 16) = v10;
    }
  }
  if ( v3 >= 1 )
  {
    for ( i = v3; i > 0; --i )
    {
      v39 = (*(a1 + 8) + 8 * i);
      *v39 = *(v39 - 1);
    }
  }
  **(a1 + 8) = a2;
  *(a1 + 20) = v3 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A38934) ----------------------------------------------------
void __fastcall LogicReflectableFactory::~LogicReflectableFactory(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D68C00;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D68C00: using guessed type void (__fastcall *off_D68C00[2])(LogicReflectableFactory *__hidden this);

//----- (0000000000A43F2C) ----------------------------------------------------
void __fastcall LogicReflectableFactory::~LogicReflectableFactory(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D68C00;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D68C00: using guessed type void (__fastcall *off_D68C00[2])(LogicReflectableFactory *__hidden this);
