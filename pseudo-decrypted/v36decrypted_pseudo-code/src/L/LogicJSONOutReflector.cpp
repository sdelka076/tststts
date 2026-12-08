//
// Group: LogicJSONOutReflector
// Total functions: 51
//

//----- (000000000019E2B4) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectNextReflectableReferenceBase(__int64 a1, __int64 a2)
{
  int Id; // w0
  __int64 v4; // x20
  int v5; // w19
  __int64 v6; // x21

  Id = LogicReflectableReferenceBase::getId(a2);
  v4 = *(a1 + 48);
  v5 = Id;
  if ( !v4 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v4 = *(a1 + 48);
  }
  v6 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v6, v5);
  LogicJSONArray::add(v4, v6);
}

//----- (00000000001AD8F8) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectCompressedString(__int64 a1, int *a2, char *a3)
{
  __int64 v6; // x23
  int v7; // w22
  char v8; // w0
  char v9; // w0
  _QWORD v10[2]; // [xsp+0h] [xbp-50h] BYREF
  int v11[4]; // [xsp+10h] [xbp-40h] BYREF

  if ( *a2 >= 1 )
  {
    StringBuilder::StringBuilder(v11, 2 * *a2);
    if ( *a2 >= 1 )
    {
      v6 = 0;
      do
      {
        v7 = *(*(a2 + 1) + v6) & 0xF;
        v8 = LogicStringUtil::intToHexChar(*(*(a2 + 1) + v6) >> 4);
        StringBuilder::append(v11, v8);
        v9 = LogicStringUtil::intToHexChar(v7);
        StringBuilder::append(v11, v9);
        ++v6;
      }
      while ( v6 < *a2 );
    }
    StringBuilder::toString(v11, v10);
    LogicJSONOutReflector::setString(a1, a3, v10, &LogicReflector::DEFAULT_STRING);
    String::~String(v10);
    StringBuilder::~StringBuilder(v11);
  }
}

//----- (00000000001BA848) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::pushStack(__int64 a1)
{
  _QWORD *v1; // x21
  __int64 v2; // x22
  int v4; // w23
  int v5; // w24
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 v16; // x9
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x9
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  __int64 v39; // x8
  int v40; // w22
  int v41; // w23
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  __int128 *v44; // x8
  __int64 v45; // x9
  unsigned __int64 v46; // x20
  __int64 v47; // x11
  int *v48; // x9
  _DWORD *v49; // x10
  __int64 v50; // x9
  __int64 v51; // x10
  _OWORD *v52; // x13
  __int128 *v53; // x14
  __int64 v54; // x15
  __int128 v55; // q0
  __int128 v56; // q1
  int v57; // t1
  int v58; // w8
  __int64 v59; // x9

  v1 = (a1 + 40);
  v2 = *(a1 + 40);
  if ( v2 )
  {
    v4 = *(a1 + 20);
    if ( v4 != *(a1 + 16) )
      goto LABEL_41;
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v5 )
      goto LABEL_41;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 8);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
      goto LABEL_38;
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v20 = 8 * v9 + 8;
      if ( v7 >= v8 + v20 || (v21 = v7 + v20 > v8, v12 = v4, v13 = v7, !v21) )
      {
        v22 = v11 & 0x1FFFFFFFCLL;
        v23 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v24 = &v8[v22];
        v13 = (v7 + v22 * 8);
        v25 = (v8 + 2);
        v26 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v8 = v24;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_37;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v29 = *v8++;
      --v12;
      *v13++ = v29;
    }
    while ( v12 > 0 );
LABEL_37:
    v8 = *(a1 + 8);
    goto LABEL_38;
  }
  v4 = *(a1 + 20);
  v2 = *(a1 + 48);
  if ( v4 != *(a1 + 16) )
    goto LABEL_41;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_41;
  if ( v5 >> 61 )
    v14 = -1;
  else
    v14 = 8LL * v5;
  v15 = ___Znam(v14);
  v8 = *(a1 + 8);
  v16 = (v4 - 1);
  v10 = v15;
  if ( v4 >= 1 )
  {
    v17 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v30 = 8 * v16 + 8;
      if ( v15 >= v8 + v30 || (v21 = v15 + v30 > v8, v18 = v4, v19 = v15, !v21) )
      {
        v31 = v17 & 0x1FFFFFFFCLL;
        v32 = (v15 + 16);
        v18 = v4 - (v17 & 0xFFFFFFFC);
        v33 = &v8[v31];
        v19 = (v15 + v31 * 8);
        v34 = (v8 + 2);
        v35 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 4;
          v34 += 2;
          *(v32 - 1) = v36;
          *v32 = v37;
          v32 += 2;
        }
        while ( v35 );
        v8 = v33;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_37;
      }
    }
    else
    {
      v18 = v4;
      v19 = v15;
    }
    do
    {
      v38 = *v8++;
      --v18;
      *v19++ = v38;
    }
    while ( v18 > 0 );
    goto LABEL_37;
  }
LABEL_38:
  if ( v8 )
  {
    ___ZdaPv(v8);
    v4 = *(a1 + 20);
  }
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_41:
  v39 = *(a1 + 8);
  *(a1 + 20) = v4 + 1;
  *(v39 + 8LL * v4) = v2;
  v40 = *(a1 + 36);
  if ( v40 != *(a1 + 32) )
    goto LABEL_61;
  v41 = 2 * v40 ? 2 * v40 : 5;
  if ( v40 >= v41 )
    goto LABEL_61;
  if ( v41 >> 62 )
    v42 = -1;
  else
    v42 = 4LL * v41;
  v43 = ___Znam(v42);
  v44 = *(a1 + 24);
  v45 = (v40 - 1);
  v46 = v43;
  if ( v40 >= 1 )
  {
    v47 = v45 + 1;
    if ( (v45 + 1) < 8 )
    {
      v48 = *(a1 + 24);
      v49 = v43;
      do
      {
LABEL_57:
        v57 = *v48++;
        --v40;
        *v49++ = v57;
      }
      while ( v40 > 0 );
      goto LABEL_58;
    }
    v50 = 4 * v45 + 4;
    if ( v43 < v44 + v50 )
    {
      v21 = v43 + v50 > v44;
      v48 = *(a1 + 24);
      v49 = v43;
      if ( v21 )
        goto LABEL_57;
    }
    v51 = 4 * (v47 & 0x1FFFFFFF8LL);
    v52 = (v43 + 16);
    v40 -= v47 & 0xFFFFFFF8;
    v48 = (v44 + v51);
    v49 = (v43 + v51);
    v53 = v44 + 1;
    v54 = v47 & 0x1FFFFFFF8LL;
    do
    {
      v55 = *(v53 - 1);
      v56 = *v53;
      v54 -= 8;
      v53 += 2;
      *(v52 - 1) = v55;
      *v52 = v56;
      v52 += 2;
    }
    while ( v54 );
    if ( v47 != (v47 & 0x1FFFFFFF8LL) )
      goto LABEL_57;
  }
LABEL_58:
  if ( v44 )
    ___ZdaPv(v44);
  v40 = *(a1 + 36);
  *(a1 + 24) = v46;
  *(a1 + 32) = v41;
LABEL_61:
  v58 = *(a1 + 64);
  v59 = *(a1 + 24);
  *(a1 + 36) = v40 + 1;
  *(v59 + 4LL * v40) = v58;
  *(a1 + 64) = 0;
  *v1 = 0;
  v1[1] = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002143A8) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectObject(__int64 a1, char *a2)
{
  LogicJSONOutReflector::beginObject(a1, a2);
  return 1;
}

//----- (00000000002143C0) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::setInt(__int64 a1, char *a2, int a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 == a4 )
      return;
  }
  v8 = *(a1 + 40);
  String::String(v10, a2);
  v9 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v9, a3);
  LogicJSONObject::put(v8, v10, v9);
  String::~String(v10);
}

//----- (0000000000235DCC) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextBool(__int64 a1, char a2)
{
  __int64 v2; // x19
  unsigned int v5; // w20
  __int64 v6; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = a2 & 1;
  v6 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v6, v5);
  LogicJSONArray::add(v2, v6);
  return v5;
}

//----- (000000000025008C) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addLong(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v5; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, a2);
  LogicJSONArray::add(v2, v5);
}

//----- (000000000026669C) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::endArray(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( !*(a1 + 48) )
    Debugger::error("endArray called while no current array exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v2 = *(a1 + 36);
  }
  v3 = *(a1 + 24);
  v4 = v2 - 1;
  v5 = *(a1 + 20) - 1LL;
  v6 = *(*(a1 + 8) + 8 * v5);
  *(a1 + 20) = v5;
  LODWORD(v5) = *(v3 + 4LL * v4);
  *(a1 + 40) = 0;
  *(a1 + 36) = v4;
  *(a1 + 64) = v5;
  *(a1 + 48) = 0;
  if ( (*(*v6 + 24LL))(v6) == 2 )
  {
    *(a1 + 40) = v6;
  }
  else if ( (*(*v6 + 24LL))(v6) == 1 )
  {
    *(a1 + 48) = v6;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (00000000002836D8) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextObject(__int64 a1)
{
  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONOutReflector: no current array exists");
  LogicJSONOutReflector::beginObject(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12900);
  return 1;
}

//----- (00000000002CACB4) ----------------------------------------------------
long double __fastcall LogicJSONOutReflector::reflectFloat(__int64 a1, char *a2, long double a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x19
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( *&a3 == a4 )
      return a3;
    goto LABEL_3;
  }
  if ( *&a3 != a4 )
  {
LABEL_3:
    v8 = *(a1 + 40);
    String::String(v11, a2);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, *&a3);
    LogicJSONObject::put(v8, v11, v9);
    String::~String(v11);
  }
  return a3;
}

//----- (00000000002DDAE4) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectLong(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a2 == a4 )
      return a2;
    goto LABEL_3;
  }
  if ( a2 != a4 )
  {
LABEL_3:
    v8 = *(a1 + 40);
    String::String(v11, a3);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, a2);
    LogicJSONObject::put(v8, v11, v9);
    String::~String(v11);
  }
  return a2;
}

//----- (00000000002DFB40) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::beginObject(__int64 a1, char *a2)
{
  __int64 v4; // x20
  __int64 v5; // x22
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v4);
  v5 = *(a1 + 40);
  if ( v5 )
  {
    String::String(v6, a2);
    LogicJSONObject::put(v5, v6, v4);
    String::~String(v6);
  }
  else
  {
    LogicJSONArray::add(*(a1 + 48), v4);
  }
  LogicJSONOutReflector::pushStack(a1);
  *(a1 + 40) = v4;
}

//----- (00000000002E4A00) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectStringPtr(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // x21
  _QWORD *v7; // x20
  __int64 v8; // x22
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( !a2 )
      return a2;
    goto LABEL_3;
  }
  if ( a2 )
  {
LABEL_3:
    v6 = *(a1 + 40);
    String::String(v10, a3);
    v7 = ___Znwm(0x10u);
    v8 = ___Znwm(0x10u);
    String::String(v8, a2);
    LogicJSONString::LogicJSONString(v7, v8);
    LogicJSONObject::put(v6, v10, v7);
    String::~String(v10);
  }
  return a2;
}

//----- (00000000003172C0) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectReflectableReferenceArrayInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  LogicReflector::checkReflectableIdArrayRequiredType(a1, a2, a5);
  return (*(*a1 + 136LL))(a1, a2, a4);
}

//----- (00000000003A63EC) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addString(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  _QWORD *v5; // x21
  __int64 v6; // x22

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x10u);
  v6 = ___Znwm(0x10u);
  String::String(v6, a2);
  LogicJSONString::LogicJSONString(v5, v6);
  LogicJSONArray::add(v2, v5);
}

//----- (000000000040CE9C) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::setFloat(__int64 a1, char *a2, float a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x19
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 == a4 )
      return;
  }
  v8 = *(a1 + 40);
  String::String(v10, a2);
  v9 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v9, a3);
  LogicJSONObject::put(v8, v10, v9);
  String::~String(v10);
}

//----- (0000000000418B08) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::setString(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x21
  _QWORD *v9; // x20
  __int64 v10; // x22
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
    Debugger::error("LogicJSONOutReflector: no object exists");
  if ( !String::equals(a3, a4) )
  {
    v8 = *(a1 + 40);
    String::String(v11, a2);
    v9 = ___Znwm(0x10u);
    v10 = ___Znwm(0x10u);
    String::String(v10, a3);
    LogicJSONString::LogicJSONString(v9, v10);
    LogicJSONObject::put(v8, v11, v9);
    String::~String(v11);
  }
}

//----- (0000000000463688) ----------------------------------------------------
long double __fastcall LogicJSONOutReflector::destruct(__int64 a1)
{
  long double result; // q0

  if ( *(a1 + 20) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  *(a1 + 20) = 0;
  *(a1 + 36) = 0u;
  *(a1 + 52) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000004652E0) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextReflectable(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x21
  int v7; // w21
  _QWORD *v8; // x20
  __int64 v9; // x22
  __int64 v10; // x23
  _BYTE v12[16]; // [xsp+0h] [xbp-40h] BYREF

  v3 = *(a1 + 48);
  if ( a2 )
  {
    if ( !v3 )
      Debugger::error("LogicJSONOutReflector: no current array exists");
    LogicJSONOutReflector::beginObject(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12900);
    v7 = (*(*a2 + 24LL))(a2);
    if ( a3 == -1 )
    {
      if ( !*(a1 + 40) )
        Debugger::error("LogicJSONOutReflector: no object exists");
      if ( v7 )
      {
        v9 = *(a1 + 40);
        String::String(v12, "objectType");
        v10 = ___Znwm(0x18u);
        LogicJSONNumber::LogicJSONNumber(v10, v7);
        LogicJSONObject::put(v9, v12, v10);
        String::~String(v12);
      }
    }
    else if ( v7 != a3 )
    {
      Debugger::error("reflectNextReflectable - value type doesn't match required type");
    }
    (*(*a2 + 40LL))(a2, a1);
    LogicJSONOutReflector::endObject(a1);
  }
  else
  {
    v8 = ___Znwm(8u);
    LogicJSONNull::LogicJSONNull(v8);
    LogicJSONArray::add(v3, v8);
  }
  return a2;
}

//----- (00000000004855C8) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextObjectOptional(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    if ( !*(a1 + 48) )
      Debugger::error("LogicJSONOutReflector: no current array exists");
    LogicJSONOutReflector::beginObject(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12900);
  }
  return a2 & 1;
}

//----- (0000000000540A18) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addFloat(__int64 a1, float a2)
{
  __int64 v2; // x19
  __int64 v5; // x20

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, a2);
  LogicJSONArray::add(v2, v5);
}

//----- (000000000054B820) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextInt(__int64 a1, unsigned int a2)
{
  __int64 v2; // x20
  __int64 v5; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, a2);
  LogicJSONArray::add(v2, v5);
  return a2;
}

//----- (0000000000551B24) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextLong(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v5; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, a2);
  LogicJSONArray::add(v2, v5);
  return a2;
}

//----- (0000000000562E60) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectStringBuilder(__int64 a1, int *a2, char *a3)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  StringBuilder::toString(a2, v5);
  LogicJSONOutReflector::setString(a1, a3, v5, &LogicReflector::DEFAULT_STRING);
  String::~String(v5);
}

//----- (0000000000595A48) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectBool(__int64 a1, int a2, char *a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( ((a2 ^ a4) & 1) == 0 )
      return a2 & 1;
    goto LABEL_3;
  }
  if ( ((a2 ^ a4) & 1) != 0 )
  {
LABEL_3:
    v8 = *(a1 + 40);
    String::String(v11, a3);
    v9 = ___Znwm(0x10u);
    LogicJSONBoolean::LogicJSONBoolean(v9, a2 & 1);
    LogicJSONObject::put(v8, v11, v9);
    String::~String(v11);
  }
  return a2 & 1;
}

//----- (0000000000598A50) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addInt(__int64 a1, int a2)
{
  __int64 v2; // x20
  __int64 v5; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, a2);
  LogicJSONArray::add(v2, v5);
}

//----- (00000000005E6FA8) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::setBool(__int64 a1, char *a2, int a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 40) )
  {
    if ( ((a3 ^ a4) & 1) == 0 )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( ((a3 ^ a4) & 1) == 0 )
      return;
  }
  v8 = *(a1 + 40);
  String::String(v10, a2);
  v9 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v9, a3 & 1);
  LogicJSONObject::put(v8, v10, v9);
  String::~String(v10);
}

//----- (00000000005EB140) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addObject(__int64 a1)
{
  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONOutReflector: no current array exists");
  LogicJSONOutReflector::beginObject(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12900);
}

//----- (00000000005FD8C0) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectReflectableReferenceBase(__int64 a1, __int64 a2, char *a3, int a4)
{
  int Id; // w19
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  Id = LogicReflectableReferenceBase::getId(a2);
  LogicReflector::checkReflectableIdRequiredType(a1, Id, a4);
  if ( *(a1 + 40) )
  {
    if ( Id == -1 )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( Id == -1 )
      return;
  }
  v8 = *(a1 + 40);
  String::String(v10, a3);
  v9 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v9, Id);
  LogicJSONObject::put(v8, v10, v9);
  String::~String(v10);
}

//----- (00000000005FF78C) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectInt(__int64 a1, unsigned int a2, char *a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a2 == a4 )
      return a2;
    goto LABEL_3;
  }
  if ( a2 != a4 )
  {
LABEL_3:
    v8 = *(a1 + 40);
    String::String(v11, a3);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, a2);
    LogicJSONObject::put(v8, v11, v9);
    String::~String(v11);
  }
  return a2;
}

//----- (000000000061B270) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectLongArray(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // x20
  __int64 i; // x26
  __int64 v7; // x25
  __int64 v8; // x24
  __int64 v9; // x23

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    LogicJSONOutReflector::beginArray(a1, a3, v3);
    for ( i = 0; i != v3; ++i )
    {
      v8 = *(a1 + 48);
      v9 = *(*a2 + 8 * i);
      if ( !v8 )
      {
        Debugger::error("LogicJSONOutReflector: no object exists");
        v8 = *(a1 + 48);
      }
      v7 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v7, v9);
      LogicJSONArray::add(v8, v7);
    }
    LogicJSONOutReflector::endArray(a1);
  }
}

//----- (0000000000648A60) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectArray(__int64 a1, int a2, char *a3)
{
  if ( a2 >= 1 )
    LogicJSONOutReflector::beginArray(a1, a3, a2);
  return a2;
}

//----- (000000000069A214) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::setLong(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 == a4 )
      return;
  }
  v8 = *(a1 + 40);
  String::String(v10, a2);
  v9 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v9, a3);
  LogicJSONObject::put(v8, v10, v9);
  String::~String(v10);
}

//----- (00000000006C7CC4) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectNextReflectablePointer(__int64 a1, __int64 a2, int a3)
{
  int v6; // w20
  __int64 v7; // x21
  __int64 v8; // x22

  if ( a2 )
  {
    v6 = (*(*a2 + 56LL))(a2);
    LogicReflector::checkReflectableIdRequiredType(a1, v6, a3);
    v7 = *(a1 + 48);
    if ( !v7 )
    {
      Debugger::error("LogicJSONOutReflector: no object exists");
      v7 = *(a1 + 48);
    }
  }
  else
  {
    v7 = *(a1 + 48);
    if ( !v7 )
    {
      Debugger::error("LogicJSONOutReflector: no object exists");
      v7 = *(a1 + 48);
    }
    v6 = 0;
  }
  v8 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v8, v6);
  LogicJSONArray::add(v7, v8);
  return a2;
}

//----- (00000000007034F4) ----------------------------------------------------
long double __fastcall LogicJSONOutReflector::reflectNextFloat(__int64 a1, long double a2)
{
  __int64 v2; // x19
  __int64 v5; // x20

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v5, *&a2);
  LogicJSONArray::add(v2, v5);
  return a2;
}

//----- (0000000000708518) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectIntArray(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // x20
  __int64 i; // x26
  __int64 v7; // x25
  __int64 v8; // x24
  int v9; // w23

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    LogicJSONOutReflector::beginArray(a1, a3, v3);
    for ( i = 0; i != v3; ++i )
    {
      v8 = *(a1 + 48);
      v9 = *(*a2 + 4 * i);
      if ( !v8 )
      {
        Debugger::error("LogicJSONOutReflector: no object exists");
        v8 = *(a1 + 48);
      }
      v7 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v7, v9);
      LogicJSONArray::add(v8, v7);
    }
    LogicJSONOutReflector::endArray(a1);
  }
}

//----- (000000000070CB44) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectRandom(__int64 a1, unsigned int *a2, char *a3)
{
  int IteratedRandomSeed; // w19
  __int64 v6; // x21
  __int64 v7; // x20
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF

  IteratedRandomSeed = LogicRandom::getIteratedRandomSeed(a2);
  if ( *(a1 + 40) )
  {
    if ( !IteratedRandomSeed )
      return;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( !IteratedRandomSeed )
      return;
  }
  v6 = *(a1 + 40);
  String::String(v8, a3);
  v7 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v7, IteratedRandomSeed);
  LogicJSONObject::put(v6, v8, v7);
  String::~String(v8);
}

//----- (00000000007191E8) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::popStack(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v2 = *(a1 + 36);
  }
  v3 = *(a1 + 24);
  v4 = v2 - 1;
  v5 = *(a1 + 20) - 1LL;
  v6 = *(*(a1 + 8) + 8 * v5);
  *(a1 + 20) = v5;
  LODWORD(v5) = *(v3 + 4LL * v4);
  *(a1 + 40) = 0;
  *(a1 + 36) = v4;
  *(a1 + 64) = v5;
  *(a1 + 48) = 0;
  if ( (*(*v6 + 24LL))(v6) == 2 )
  {
    *(a1 + 40) = v6;
  }
  else if ( (*(*v6 + 24LL))(v6) == 1 )
  {
    *(a1 + 48) = v6;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (00000000007399F4) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectJSONPtr(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // x21
  __int64 v7; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 40) )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( !a2 )
      return a2;
    goto LABEL_3;
  }
  if ( a2 )
  {
LABEL_3:
    v6 = *(a1 + 40);
    String::String(v9, a3);
    v7 = (*(*a2 + 48LL))(a2);
    LogicJSONObject::put(v6, v9, v7);
    String::~String(v9);
  }
  return a2;
}

//----- (0000000000759F38) ----------------------------------------------------
// Alternative name is '_ZN21LogicJSONOutReflectorC1EP13LogicJSONNode'
void __fastcall LogicJSONOutReflector::LogicJSONOutReflector(__int64 a1, __int64 a2)
{
  *a1 = off_D62038;
  *(a1 + 52) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = a2;
  if ( (*(*a2 + 24LL))(a2) == 2 )
  {
    *(a1 + 40) = a2;
  }
  else if ( (*(*a2 + 24LL))(a2) == 1 )
  {
    *(a1 + 48) = a2;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported root object type");
  }
}
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);

//----- (00000000007B5D30) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::endObject(__int64 a1)
{
  _QWORD *v1; // x21
  int v3; // w8
  __int64 v4; // x11
  int v5; // w8
  __int64 v6; // x9
  __int64 v7; // x20

  v1 = (a1 + 40);
  if ( !*(a1 + 40) )
    Debugger::error("endObject called while no current object exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v3 = *(a1 + 36);
  if ( v3 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v3 = *(a1 + 36);
  }
  v4 = *(a1 + 24);
  v5 = v3 - 1;
  v6 = *(a1 + 20) - 1LL;
  v7 = *(*(a1 + 8) + 8 * v6);
  *(a1 + 20) = v6;
  LODWORD(v6) = *(v4 + 4LL * v5);
  *(a1 + 36) = v5;
  *(a1 + 64) = v6;
  *v1 = 0;
  v1[1] = 0;
  if ( (*(*v7 + 24LL))(v7) == 2 )
  {
    *v1 = v7;
  }
  else if ( (*(*v7 + 24LL))(v7) == 1 )
  {
    *(a1 + 48) = v7;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (00000000007C4D50) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::reflectLongArray(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // x20
  __int64 i; // x26
  __int64 v7; // x25
  __int64 v8; // x24
  __int64 v9; // x23

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    LogicJSONOutReflector::beginArray(a1, a3, v3);
    for ( i = 0; i != v3; ++i )
    {
      v8 = *(a1 + 48);
      v9 = *(*a2 + 8 * i);
      if ( !v8 )
      {
        Debugger::error("LogicJSONOutReflector: no object exists");
        v8 = *(a1 + 48);
      }
      v7 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v7, v9);
      LogicJSONArray::add(v8, v7);
    }
    LogicJSONOutReflector::endArray(a1);
  }
}

//----- (00000000007D03CC) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addBool(__int64 a1, char a2)
{
  __int64 v2; // x20
  __int64 v5; // x21

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v5 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v5, a2 & 1);
  LogicJSONArray::add(v2, v5);
}

//----- (00000000007F937C) ----------------------------------------------------
char *__usercall LogicJSONOutReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        char *a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X8>)
{
  LogicJSONOutReflector::setString(a1, a3, a2, a4);
  return String::String(a5, a2);
}

//----- (0000000000876878) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectObjectOptional(__int64 a1, char *a2, char a3)
{
  if ( (a3 & 1) != 0 )
    LogicJSONOutReflector::beginObject(a1, a2);
  return a3 & 1;
}

//----- (0000000000889304) ----------------------------------------------------
__int64 __fastcall LogicJSONOutReflector::reflectReflectablePointerBase(__int64 a1, __int64 a2, char *a3)
{
  int v6; // w22
  __int64 v7; // x21
  __int64 v8; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-40h] BYREF

  if ( a2 )
  {
    if ( !(*(*a2 + 56LL))(a2) )
      Debugger::error("LogicJSONOutReflector::reflectReflectablePointerBase() - reflectable id is zero, is missing from a"
                      " reflectable id map?");
    v6 = (*(*a2 + 56LL))(a2);
    if ( !*(a1 + 40) )
    {
      Debugger::error("LogicJSONOutReflector: no object exists");
      if ( !v6 )
        return a2;
      goto LABEL_6;
    }
    if ( v6 )
    {
LABEL_6:
      v7 = *(a1 + 40);
      String::String(v10, a3);
      v8 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v8, v6);
      LogicJSONObject::put(v7, v10, v8);
      String::~String(v10);
    }
  }
  return a2;
}

//----- (00000000008D2884) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::addArray(__int64 a1, int a2)
{
  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONOutReflector: no current array exists");
  LogicJSONOutReflector::beginArray(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12900, a2);
}

//----- (000000000095A3E0) ----------------------------------------------------
char *__usercall LogicJSONOutReflector::reflectNextString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v3; // x21
  _QWORD *v7; // x22
  __int64 v8; // x23

  v3 = *(a1 + 48);
  if ( !v3 )
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    v3 = *(a1 + 48);
  }
  v7 = ___Znwm(0x10u);
  v8 = ___Znwm(0x10u);
  String::String(v8, a2);
  LogicJSONString::LogicJSONString(v7, v8);
  LogicJSONArray::add(v3, v7);
  return String::String(a3, a2);
}

//----- (000000000097C2A8) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::beginArray(__int64 a1, char *a2, int a3)
{
  _QWORD *v6; // x20
  __int64 v7; // x22
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF

  v6 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v6, a3);
  v7 = *(a1 + 40);
  if ( v7 )
  {
    String::String(v8, a2);
    LogicJSONObject::put(v7, v8, v6);
    String::~String(v8);
  }
  else
  {
    LogicJSONArray::add(*(a1 + 48), v6);
  }
  LogicJSONOutReflector::pushStack(a1);
  *(a1 + 48) = v6;
}

//----- (00000000009F6F04) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::~LogicJSONOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D62038;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v6 = a1[1];
  v5 = a1 + 1;
  v4 = v6;
  if ( v6 )
    ___ZdaPv(v4);
  *v5 = 0;
  v5[1] = 0;
}
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);

//----- (0000000000A461F4) ----------------------------------------------------
void __fastcall LogicJSONOutReflector::~LogicJSONOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D62038;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[1];
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);
