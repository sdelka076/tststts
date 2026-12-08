//
// Group: DatabindJSONOutReflector
// Total functions: 43
//

//----- (00000000001C565C) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectNextObject(__int64 a1)
{
  Databind::JSONOutReflector::addObject(a1);
  return 1;
}

//----- (000000000021F56C) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectObjectOptional(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (a3 & 1) != 0 )
  {
    v6 = ___Znwm(0x28u);
    LogicJSONObject::LogicJSONObject(v6);
    v7 = *(a1 + 40);
    if ( v7 )
      LogicJSONObject::put(v7, a2, v6);
    else
      LogicJSONArray::add(*(a1 + 48), v6);
    Databind::JSONOutReflector::pushStack(a1);
    *(a1 + 40) = v6;
  }
  return a3 & 1;
}

//----- (0000000000222BD8) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::endArray(__int64 a1)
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
  *(a1 + 56) = v5;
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

//----- (000000000025FC5C) ----------------------------------------------------
long double __fastcall Databind::JSONOutReflector::reflectNextFloat(__int64 a1, long double a2)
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

//----- (0000000000262BB0) ----------------------------------------------------
char *__usercall Databind::JSONOutReflector::reflectNextString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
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

//----- (0000000000267244) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::pushStack(__int64 a1)
{
  __int64 v1; // x21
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

  v1 = a1 + 40;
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
  v58 = *(a1 + 56);
  v59 = *(a1 + 24);
  *(a1 + 36) = v40 + 1;
  *(v59 + 4LL * v40) = v58;
  *v1 = 0;
  *(v1 + 8) = 0;
  *(v1 + 16) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002DC4E4) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::endObject(__int64 a1)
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
  *(a1 + 56) = v6;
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

//----- (00000000002E5FB4) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::reflectIntArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  _QWORD *v7; // x21
  __int64 v8; // x0
  __int64 v9; // x25
  int v10; // w23
  __int64 v11; // x24

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    v7 = ___Znwm(0x18u);
    LogicJSONArray::LogicJSONArray(v7, v3);
    v8 = *(a1 + 40);
    if ( v8 )
      LogicJSONObject::put(v8, a3, v7);
    else
      LogicJSONArray::add(*(a1 + 48), v7);
    Databind::JSONOutReflector::pushStack(a1);
    v9 = 0;
    *(a1 + 48) = v7;
    while ( 1 )
    {
      v10 = *(*a2 + 4 * v9);
      if ( !v7 )
      {
        Debugger::error("LogicJSONOutReflector: no object exists");
        v7 = *(a1 + 48);
      }
      v11 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v11, v10);
      LogicJSONArray::add(v7, v11);
      if ( v3 - 1 == v9 )
        break;
      v7 = *(a1 + 48);
      ++v9;
    }
    Databind::JSONOutReflector::endArray(a1);
  }
}

//----- (00000000003548A0) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::beginArray(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // x20
  __int64 v7; // x0

  v6 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v6, a3);
  v7 = *(a1 + 40);
  if ( v7 )
    LogicJSONObject::put(v7, a2, v6);
  else
    LogicJSONArray::add(*(a1 + 48), v6);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 48) = v6;
}

//----- (0000000000391794) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addBool(__int64 a1, char a2)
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

//----- (000000000039F5C0) ----------------------------------------------------
// Alternative name is '_ZN8Databind16JSONOutReflectorC1EP13LogicJSONNodeb'
void __fastcall Databind::JSONOutReflector::JSONOutReflector(__int64 a1, __int64 a2, char a3)
{
  *(a1 + 56) = 0;
  *a1 = off_D62CA0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 60) = a3 & 1;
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
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);

//----- (00000000003B6450) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::reflectLongArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  _QWORD *v7; // x21
  __int64 v8; // x0
  __int64 v9; // x25
  __int64 v10; // x23
  __int64 v11; // x24

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    v7 = ___Znwm(0x18u);
    LogicJSONArray::LogicJSONArray(v7, v3);
    v8 = *(a1 + 40);
    if ( v8 )
      LogicJSONObject::put(v8, a3, v7);
    else
      LogicJSONArray::add(*(a1 + 48), v7);
    Databind::JSONOutReflector::pushStack(a1);
    v9 = 0;
    *(a1 + 48) = v7;
    while ( 1 )
    {
      v10 = *(*a2 + 8 * v9);
      if ( !v7 )
      {
        Debugger::error("LogicJSONOutReflector: no object exists");
        v7 = *(a1 + 48);
      }
      v11 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v11, v10);
      LogicJSONArray::add(v7, v11);
      if ( v3 - 1 == v9 )
        break;
      v7 = *(a1 + 48);
      ++v9;
    }
    Databind::JSONOutReflector::endArray(a1);
  }
}

//----- (000000000041BD18) ----------------------------------------------------
long double __fastcall Databind::JSONOutReflector::reflectFloat(__int64 a1, __int64 a2, long double a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x21

  if ( *(a1 + 40) )
  {
    if ( *&a3 == a4 )
      goto LABEL_3;
LABEL_6:
    v8 = *(a1 + 40);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, *&a3);
    LogicJSONObject::put(v8, a2, v9);
    return a3;
  }
  Debugger::error("LogicJSONOutReflector: no object exists");
  if ( *&a3 != a4 )
    goto LABEL_6;
LABEL_3:
  if ( !*(a1 + 60) )
    goto LABEL_6;
  return a3;
}

//----- (000000000042BAC8) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectStringPtr(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  _QWORD *v7; // x22
  __int64 v8; // x23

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
    v7 = ___Znwm(0x10u);
    v8 = ___Znwm(0x10u);
    String::String(v8, a2);
    LogicJSONString::LogicJSONString(v7, v8);
    LogicJSONObject::put(v6, a3, v7);
  }
  return a2;
}

//----- (000000000043CA68) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addLong(__int64 a1, __int64 a2)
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

//----- (00000000004493BC) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectArray(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v6; // x21
  __int64 v7; // x0

  v6 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v6, a2);
  v7 = *(a1 + 40);
  if ( v7 )
    LogicJSONObject::put(v7, a3, v6);
  else
    LogicJSONArray::add(*(a1 + 48), v6);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 48) = v6;
  return a2;
}

//----- (000000000051AF5C) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::setBool(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( ((a3 ^ a4) & 1) != 0 )
    {
LABEL_6:
      v8 = *(a1 + 40);
      v9 = ___Znwm(0x10u);
      LogicJSONBoolean::LogicJSONBoolean(v9, a3 & 1);
      LogicJSONObject::put(v8, a2, v9);
      return;
    }
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( ((a3 ^ a4) & 1) != 0 )
      goto LABEL_6;
  }
  if ( !*(a1 + 60) )
    goto LABEL_6;
}

//----- (000000000052FD64) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectObject(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0

  v4 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v4);
  v5 = *(a1 + 40);
  if ( v5 )
    LogicJSONObject::put(v5, a2, v4);
  else
    LogicJSONArray::add(*(a1 + 48), v4);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 40) = v4;
  return 1;
}

//----- (0000000000542574) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addArray(__int64 a1, int a2)
{
  _QWORD *v4; // x20
  __int64 v5; // x0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONOutReflector: no current array exists");
  String::String(v6, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12509);
  v4 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v4, a2);
  v5 = *(a1 + 40);
  if ( v5 )
    LogicJSONObject::put(v5, v6, v4);
  else
    LogicJSONArray::add(*(a1 + 48), v4);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 48) = v4;
  String::~String(v6);
}

//----- (0000000000554684) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectBool(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( ((a2 ^ a4) & 1) == 0 )
      goto LABEL_3;
LABEL_6:
    v8 = *(a1 + 40);
    v9 = ___Znwm(0x10u);
    LogicJSONBoolean::LogicJSONBoolean(v9, a2 & 1);
    LogicJSONObject::put(v8, a3, v9);
    return a2 & 1;
  }
  Debugger::error("LogicJSONOutReflector: no object exists");
  if ( ((a2 ^ a4) & 1) != 0 )
    goto LABEL_6;
LABEL_3:
  if ( !*(a1 + 60) )
    goto LABEL_6;
  return a2 & 1;
}

//----- (0000000000560870) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::popStack(__int64 a1)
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
  *(a1 + 56) = v5;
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

//----- (0000000000567374) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( a2 == a4 )
      goto LABEL_3;
LABEL_6:
    v8 = *(a1 + 40);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, a2);
    LogicJSONObject::put(v8, a3, v9);
    return a2;
  }
  Debugger::error("LogicJSONOutReflector: no object exists");
  if ( a2 != a4 )
    goto LABEL_6;
LABEL_3:
  if ( !*(a1 + 60) )
    goto LABEL_6;
  return a2;
}

//----- (0000000000591414) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addInt(__int64 a1, int a2)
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

//----- (00000000005C4A08) ----------------------------------------------------
char *__usercall Databind::JSONOutReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X8>)
{
  Databind::JSONOutReflector::setString(a1, a3, a2, a4);
  return String::String(a5, a2);
}

//----- (00000000005E91A8) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectInt(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( a2 == a4 )
      goto LABEL_3;
LABEL_6:
    v8 = *(a1 + 40);
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, a2);
    LogicJSONObject::put(v8, a3, v9);
    return a2;
  }
  Debugger::error("LogicJSONOutReflector: no object exists");
  if ( a2 != a4 )
    goto LABEL_6;
LABEL_3:
  if ( !*(a1 + 60) )
    goto LABEL_6;
  return a2;
}

//----- (00000000006933BC) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addString(__int64 a1, __int64 a2)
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

//----- (000000000069B274) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectNextInt(__int64 a1, unsigned int a2)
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

//----- (0000000000705CDC) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addIntArray(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 i; // x26
  __int64 v6; // x25
  __int64 v7; // x24
  int v8; // w23

  if ( a2 )
  {
    v2 = *(a2 + 12);
    if ( v2 >= 1 )
    {
      Databind::JSONOutReflector::addArray(a1, v2);
      for ( i = 0; i != v2; ++i )
      {
        v7 = *(a1 + 48);
        v8 = *(*a2 + 4 * i);
        if ( !v7 )
        {
          Debugger::error("LogicJSONOutReflector: no object exists");
          v7 = *(a1 + 48);
        }
        v6 = ___Znwm(0x18u);
        LogicJSONNumber::LogicJSONNumber(v6, v8);
        LogicJSONArray::add(v7, v6);
      }
      Databind::JSONOutReflector::endArray(a1);
    }
  }
}

//----- (0000000000725180) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectNextBool(__int64 a1, char a2)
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

//----- (000000000072F84C) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addFloat(__int64 a1, float a2)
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

//----- (0000000000738F14) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::setLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( a3 != a4 )
    {
LABEL_6:
      v8 = *(a1 + 40);
      v9 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v9, a3);
      LogicJSONObject::put(v8, a2, v9);
      return;
    }
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 != a4 )
      goto LABEL_6;
  }
  if ( !*(a1 + 60) )
    goto LABEL_6;
}

//----- (0000000000762CF4) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::destruct(__int64 a1)
{
  if ( *(a1 + 20) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  *(a1 + 20) = 0;
  *(a1 + 36) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 1;
}

//----- (0000000000765600) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectNextLong(__int64 a1, __int64 a2)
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

//----- (00000000007EFC34) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::setString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x21
  _QWORD *v10; // x22
  __int64 v11; // x23

  if ( *(a1 + 40) )
  {
    if ( !*(a1 + 60) )
      goto LABEL_6;
LABEL_5:
    result = String::equals(a3, a4);
    if ( (result & 1) != 0 )
      return result;
    goto LABEL_6;
  }
  Debugger::error("LogicJSONOutReflector: no object exists");
  if ( *(a1 + 60) )
    goto LABEL_5;
LABEL_6:
  v9 = *(a1 + 40);
  v10 = ___Znwm(0x10u);
  v11 = ___Znwm(0x10u);
  String::String(v11, a3);
  LogicJSONString::LogicJSONString(v10, v11);
  return LogicJSONObject::put(v9, a2, v10);
}

//----- (0000000000895048) ----------------------------------------------------
__int64 __fastcall Databind::JSONOutReflector::reflectNextObjectOptional(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
    Databind::JSONOutReflector::addObject(a1);
  return a2 & 1;
}

//----- (00000000008A6E90) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::beginObject(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0

  v4 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v4);
  v5 = *(a1 + 40);
  if ( v5 )
    LogicJSONObject::put(v5, a2, v4);
  else
    LogicJSONArray::add(*(a1 + 48), v4);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 40) = v4;
}

//----- (0000000000900E24) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::setInt(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // x21
  __int64 v9; // x22

  if ( *(a1 + 40) )
  {
    if ( a3 != a4 )
    {
LABEL_6:
      v8 = *(a1 + 40);
      v9 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v9, a3);
      LogicJSONObject::put(v8, a2, v9);
      return;
    }
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 != a4 )
      goto LABEL_6;
  }
  if ( !*(a1 + 60) )
    goto LABEL_6;
}

//----- (0000000000907CE8) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::setFloat(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x21

  if ( *(a1 + 40) )
  {
    if ( a3 != a4 )
    {
LABEL_6:
      v8 = *(a1 + 40);
      v9 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v9, a3);
      LogicJSONObject::put(v8, a2, v9);
      return;
    }
  }
  else
  {
    Debugger::error("LogicJSONOutReflector: no object exists");
    if ( a3 != a4 )
      goto LABEL_6;
  }
  if ( !*(a1 + 60) )
    goto LABEL_6;
}

//----- (000000000095EE98) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::addObject(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONOutReflector: no current array exists");
  String::String(v4, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12509);
  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  v3 = *(a1 + 40);
  if ( v3 )
    LogicJSONObject::put(v3, v4, v2);
  else
    LogicJSONArray::add(*(a1 + 48), v2);
  Databind::JSONOutReflector::pushStack(a1);
  *(a1 + 40) = v2;
  String::~String(v4);
}

//----- (0000000000986F90) ----------------------------------------------------
bool __fastcall Databind::JSONOutReflector::isInArray(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (00000000009A91DC) ----------------------------------------------------
bool __fastcall Databind::JSONOutReflector::isInObject(__int64 a1)
{
  return *(a1 + 40) != 0;
}

//----- (00000000009C3A30) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::~JSONOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D62CA0;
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
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);

//----- (00000000009C9EC0) ----------------------------------------------------
void __fastcall Databind::JSONOutReflector::~JSONOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D62CA0;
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
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);
