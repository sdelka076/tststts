//
// Group: LogicJSONInReflector
// Total functions: 54
//

//----- (00000000001B54BC) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectNextBool(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONBoolean; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONBoolean = LogicJSONArray::getJSONBoolean(v2, v3);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return ZN14LogicReflector12DEFAULT_BOOLE;
}
// B9FFF4: using guessed type char ZN14LogicReflector12DEFAULT_BOOLE;

//----- (00000000001B897C) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectStringBuilder(__int64 a1, int *a2, char *a3)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  LogicJSONInReflector::getString(a1, a3, &LogicReflector::DEFAULT_STRING, v4);
  StringBuilder::setLength(a2, 0);
  StringBuilder::append(a2, v4);
  String::~String(v4);
}

//----- (0000000000217894) ----------------------------------------------------
char *__usercall LogicJSONInReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        char *a2@<X2>,
        __int64 a3@<X3>,
        __int64 a4@<X8>)
{
  return LogicJSONInReflector::getString(a1, a2, a3, a4);
}

//----- (0000000000220A70) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectObjectOptional(__int64 a1, char *a2)
{
  __int64 v2; // x20
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 112);
  if ( v2 )
  {
    String::String(v8, a2);
    JSONObject = LogicJSONObject::getJSONObject(v2, v8);
    String::~String(v8);
    if ( JSONObject )
    {
LABEL_3:
      LogicJSONInReflector::pushStack(a1);
      *(a1 + 112) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 128);
    v7 = *(a1 + 120);
    *(a1 + 128) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (0000000000220C1C) ----------------------------------------------------
void *__fastcall LogicJSONInReflector::getNextString(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONString; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONString = LogicJSONArray::getJSONString(v2, v3);
  if ( JSONString )
    return LogicJSONString::getStringReference(JSONString);
  else
    return &LogicReflector::DEFAULT_STRING;
}

//----- (0000000000234D10) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectNextReflectableReferenceBase(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x0
  int v7; // w1
  __int64 JSONNumber; // x0
  int IntValue; // w1
  int Id; // w0
  int v11; // w22
  int v12; // w23
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8

  v4 = *(a1 + 120);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v4 = *(a1 + 120);
  }
  v7 = *(a1 + 128);
  *(a1 + 128) = v7 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v4, v7);
  if ( JSONNumber )
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
  else
    IntValue = 0;
  LogicReflectableReferenceBase::setId(a2, IntValue);
  if ( LogicReflectableReferenceBase::getId(a2) != -1 )
  {
    Id = LogicReflectableReferenceBase::getId(a2);
    LogicReflector::checkReflectableIdRequiredType(a1, Id, a3);
    v11 = *(a1 + 28);
    if ( v11 != *(a1 + 24) )
      goto LABEL_28;
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 >= v12 )
      goto LABEL_28;
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *(a1 + 16);
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_25:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 28);
      }
      *(a1 + 16) = v17;
      *(a1 + 24) = v12;
LABEL_28:
      v31 = *(a1 + 16);
      *(a1 + 28) = v11 + 1;
      *(v31 + 8LL * v11) = a2;
      return;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_24:
    v15 = *(a1 + 16);
    goto LABEL_25;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000027A0B4) ----------------------------------------------------
// Alternative name is '_ZN20LogicJSONInReflectorC1EPK13LogicJSONNode'
void __fastcall LogicJSONInReflector::LogicJSONInReflector(__int64 a1, __int64 a2)
{
  *(a1 + 128) = 0;
  *a1 = off_D69240;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 8) = LogicReflector::sm_pDefaultReflectableIdMap;
  if ( (*(*a2 + 24LL))(a2) == 2 )
  {
    *(a1 + 112) = a2;
  }
  else if ( (*(*a2 + 24LL))(a2) == 1 )
  {
    *(a1 + 120) = a2;
  }
  else
  {
    Debugger::error("LogicJSONInReflector - Unsupported root object type");
  }
}
// D69240: using guessed type void (__fastcall *off_D69240[2])(LogicJSONInReflector *__hidden this);
// 11F7A68: using guessed type __int64 LogicReflector::sm_pDefaultReflectableIdMap;

//----- (000000000027A154) ----------------------------------------------------
void __fastcall LogicJSONInReflector::exitArray(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( !*(a1 + 120) )
    Debugger::error("exitArray called while no current array exists");
  if ( *(a1 + 92) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v2 = *(a1 + 108);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
    v2 = *(a1 + 108);
  }
  v3 = *(a1 + 96);
  v4 = v2 - 1;
  v5 = *(a1 + 92) - 1LL;
  v6 = *(*(a1 + 80) + 8 * v5);
  *(a1 + 92) = v5;
  LODWORD(v5) = *(v3 + 4LL * v4);
  *(a1 + 112) = 0;
  *(a1 + 108) = v4;
  *(a1 + 128) = v5;
  *(a1 + 120) = 0;
  if ( (*(*v6 + 24LL))(v6) == 2 )
  {
    *(a1 + 112) = v6;
  }
  else if ( (*(*v6 + 24LL))(v6) == 1 )
  {
    *(a1 + 120) = v6;
  }
  else
  {
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (00000000002E1C04) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectNextReflectable(__int64 a1, __int64 Reflectable, int a3)
{
  __int64 JSONNumber; // x21
  __int64 v6; // x21
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF

  LODWORD(JSONNumber) = a3;
  if ( LogicJSONArray::getTypeAtIndex(*(a1 + 120), *(a1 + 128)) != 6 )
  {
    if ( (LogicJSONInReflector::enterNextObject(a1) & 1) == 0 )
      return Reflectable;
    if ( JSONNumber == -1 )
    {
      v6 = *(a1 + 112);
      String::String(v8, "objectType");
      JSONNumber = LogicJSONObject::getJSONNumber(v6, v8);
      String::~String(v8);
      if ( JSONNumber )
        LODWORD(JSONNumber) = LogicJSONNumber::getIntValue(JSONNumber);
    }
    if ( Reflectable )
    {
      if ( (*(*Reflectable + 24LL))(Reflectable) == JSONNumber )
      {
LABEL_13:
        (*(*Reflectable + 40LL))(Reflectable, a1);
        LogicJSONInReflector::exitObject(a1);
        return Reflectable;
      }
      (*(*Reflectable + 16LL))(Reflectable);
      (*(*Reflectable + 8LL))(Reflectable);
    }
    Reflectable = LogicReflectableFactory::createReflectable(JSONNumber);
    goto LABEL_13;
  }
  if ( Reflectable )
  {
    (*(*Reflectable + 16LL))(Reflectable);
    (*(*Reflectable + 8LL))(Reflectable);
  }
  Reflectable = 0;
  ++*(a1 + 128);
  return Reflectable;
}

//----- (000000000032A478) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getNextInt(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return 0;
}

//----- (000000000038D1D8) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectReflectableReferenceArrayInternal(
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

  LogicReflector::checkReflectableIdArrayRequiredType(a1, a2, a5);
  (*(*a1 + 136LL))(a1, a2, a4);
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
  v30 = *(a1 + 60);
  if ( v30 != *(a1 + 56) )
    goto LABEL_46;
  v31 = 2 * v30 ? 2 * v30 : 5;
  if ( v30 >= v31 )
    goto LABEL_46;
  if ( v31 >> 61 )
    v32 = -1;
  else
    v32 = 8LL * v31;
  v33 = ___Znam(v32);
  v34 = *(a1 + 48);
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
    v34 = *(a1 + 48);
  }
  if ( v34 )
  {
    ___ZdaPv(v34);
    v30 = *(a1 + 60);
  }
  *(a1 + 48) = v36;
  *(a1 + 56) = v31;
LABEL_46:
  v49 = *(a1 + 48);
  *(a1 + 60) = v30 + 1;
  *(v49 + 8LL * v30) = a2;
  v50 = *(a1 + 76);
  if ( v50 != *(a1 + 72) )
    goto LABEL_67;
  v51 = 2 * v50 ? 2 * v50 : 5;
  if ( v50 >= v51 )
    goto LABEL_67;
  if ( v51 >> 61 )
    v52 = -1;
  else
    v52 = 8LL * v51;
  v53 = ___Znam(v52);
  v54 = *(a1 + 64);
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
    v54 = *(a1 + 64);
  }
  if ( v54 )
  {
    ___ZdaPv(v54);
    v50 = *(a1 + 76);
  }
  *(a1 + 64) = v56;
  *(a1 + 72) = v51;
LABEL_67:
  v69 = *(a1 + 64);
  *(a1 + 76) = v50 + 1;
  *(v69 + 8LL * v50) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F5344) ----------------------------------------------------
void __fastcall LogicJSONInReflector::pushStack(__int64 a1)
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

  v1 = a1 + 112;
  v2 = *(a1 + 112);
  if ( v2 )
  {
    v4 = *(a1 + 92);
    if ( v4 != *(a1 + 88) )
      goto LABEL_41;
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v5 )
      goto LABEL_41;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 80);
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
    v8 = *(a1 + 80);
    goto LABEL_38;
  }
  v4 = *(a1 + 92);
  v2 = *(a1 + 120);
  if ( v4 != *(a1 + 88) )
    goto LABEL_41;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_41;
  if ( v5 >> 61 )
    v14 = -1;
  else
    v14 = 8LL * v5;
  v15 = ___Znam(v14);
  v8 = *(a1 + 80);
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
    v4 = *(a1 + 92);
  }
  *(a1 + 80) = v10;
  *(a1 + 88) = v5;
LABEL_41:
  v39 = *(a1 + 80);
  *(a1 + 92) = v4 + 1;
  *(v39 + 8LL * v4) = v2;
  v40 = *(a1 + 108);
  if ( v40 != *(a1 + 104) )
    goto LABEL_61;
  v41 = 2 * v40 ? 2 * v40 : 5;
  if ( v40 >= v41 )
    goto LABEL_61;
  if ( v41 >> 62 )
    v42 = -1;
  else
    v42 = 4LL * v41;
  v43 = ___Znam(v42);
  v44 = *(a1 + 96);
  v45 = (v40 - 1);
  v46 = v43;
  if ( v40 >= 1 )
  {
    v47 = v45 + 1;
    if ( (v45 + 1) < 8 )
    {
      v48 = *(a1 + 96);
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
      v48 = *(a1 + 96);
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
  v40 = *(a1 + 108);
  *(a1 + 96) = v46;
  *(a1 + 104) = v41;
LABEL_61:
  v58 = *(a1 + 128);
  v59 = *(a1 + 96);
  *(a1 + 108) = v40 + 1;
  *(v59 + 4LL * v40) = v58;
  *v1 = 0;
  *(v1 + 8) = 0;
  *(v1 + 16) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F6DB8) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getInt(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v3; // x20
  __int64 JSONNumber; // x20
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  v3 = *(a1 + 112);
  String::String(v7, a2);
  JSONNumber = LogicJSONObject::getJSONNumber(v3, v7);
  String::~String(v7);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  return a3;
}

//----- (000000000041A28C) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectBool(__int64 a1, __int64 a2, char *a3, char isTrue)
{
  __int64 v4; // x21
  __int64 JSONBoolean; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = *(a1 + 112);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 112);
  }
  String::String(v10, a3);
  JSONBoolean = LogicJSONObject::getJSONBoolean(v4, v10);
  String::~String(v10);
  if ( JSONBoolean )
    isTrue = LogicJSONBoolean::isTrue(JSONBoolean);
  return isTrue & 1;
}

//----- (000000000041B9C4) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getBool(__int64 a1, char *a2, char isTrue)
{
  __int64 v3; // x21
  __int64 JSONBoolean; // x20
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF

  v3 = *(a1 + 112);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v3 = *(a1 + 112);
  }
  String::String(v9, a2);
  JSONBoolean = LogicJSONObject::getJSONBoolean(v3, v9);
  String::~String(v9);
  if ( JSONBoolean )
    isTrue = LogicJSONBoolean::isTrue(JSONBoolean);
  return isTrue & 1;
}

//----- (0000000000437044) ----------------------------------------------------
void __fastcall LogicJSONInReflector::getNextIntArray(__int64 a1, __int64 a2)
{
  char v4; // w0
  __int64 v5; // x0
  int v6; // w0
  int v7; // w21
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  int v10; // w9
  int *v11; // x8
  unsigned __int64 v12; // x22
  __int64 v13; // x10
  __int64 v14; // x12
  int *v15; // x10
  _DWORD *v16; // x11
  __int64 v17; // x10
  bool v18; // cc
  __int64 v19; // x11
  _OWORD *v20; // x14
  __int128 *v21; // x15
  __int64 v22; // x16
  __int128 v23; // q0
  __int128 v24; // q1
  int v25; // t1
  int v26; // w24
  __int64 v27; // x0
  int v28; // w27
  int *v29; // x8
  __int64 v30; // x0
  int v31; // w1
  __int64 JSONNumber; // x0
  int IntValue; // w22
  int v34; // w28
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  int *v37; // x8
  __int64 v38; // x9
  unsigned __int64 v39; // x23
  __int64 v40; // x11
  int *v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x9
  __int64 v44; // x10
  _OWORD *v45; // x13
  __int128 *v46; // x14
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  int v50; // t1

  if ( !*(a1 + 120) )
    Debugger::error("LogicJSONInReflector: no current array exists");
  v4 = LogicJSONInReflector::enterArray(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12892);
  *(a2 + 12) = 0;
  if ( (v4 & 1) != 0 )
  {
    v5 = *(a1 + 120);
    if ( !v5 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v5 = *(a1 + 120);
    }
    v6 = LogicJSONArray::size(v5);
    if ( *(a2 + 8) >= v6 )
      goto LABEL_23;
    v7 = v6;
    if ( v6 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v6;
    v9 = ___Znam(v8);
    v10 = *(a2 + 12);
    v11 = *a2;
    v12 = v9;
    v13 = (v10 - 1);
    if ( v10 >= 1 )
    {
      v14 = v13 + 1;
      if ( (v13 + 1) >= 8 )
      {
        v17 = 4 * v13 + 4;
        if ( v9 >= v11 + v17 || (v18 = v9 + v17 > v11, v15 = *a2, v16 = v9, !v18) )
        {
          v19 = v14 & 0x1FFFFFFF8LL;
          v20 = (v9 + 16);
          v10 -= v14 & 0xFFFFFFF8;
          v15 = &v11[v19];
          v16 = (v9 + v19 * 4);
          v21 = (v11 + 4);
          v22 = v14 & 0x1FFFFFFF8LL;
          do
          {
            v23 = *(v21 - 1);
            v24 = *v21;
            v22 -= 8;
            v21 += 2;
            *(v20 - 1) = v23;
            *v20 = v24;
            v20 += 2;
          }
          while ( v22 );
          if ( v14 == (v14 & 0x1FFFFFFF8LL) )
            goto LABEL_20;
        }
      }
      else
      {
        v15 = *a2;
        v16 = v9;
      }
      do
      {
        v25 = *v15++;
        --v10;
        *v16++ = v25;
      }
      while ( v10 > 0 );
    }
LABEL_20:
    if ( v11 )
      ___ZdaPv(v11);
    *a2 = v12;
    *(a2 + 8) = v7;
LABEL_23:
    v26 = 0;
    v27 = *(a1 + 120);
    if ( v27 )
      goto LABEL_28;
LABEL_27:
    Debugger::error("LogicJSONInReflector: no current array exists");
    v27 = *(a1 + 120);
    while ( 1 )
    {
LABEL_28:
      if ( v26 >= LogicJSONArray::size(v27) )
      {
        LogicJSONInReflector::exitArray(a1);
        return;
      }
      v30 = *(a1 + 120);
      if ( !v30 )
      {
        Debugger::error("LogicJSONInReflector: no current array exists");
        v30 = *(a1 + 120);
      }
      v31 = *(a1 + 128);
      *(a1 + 128) = v31 + 1;
      JSONNumber = LogicJSONArray::getJSONNumber(v30, v31);
      IntValue = 0;
      if ( JSONNumber )
        IntValue = LogicJSONNumber::getIntValue(JSONNumber);
      v28 = *(a2 + 12);
      if ( v28 == *(a2 + 8) )
      {
        v34 = 2 * v28 ? 2 * v28 : 5;
        if ( v28 < v34 )
          break;
      }
LABEL_26:
      v29 = *a2;
      *(a2 + 12) = v28 + 1;
      ++v26;
      v29[v28] = IntValue;
      v27 = *(a1 + 120);
      if ( !v27 )
        goto LABEL_27;
    }
    if ( v34 >> 62 )
      v35 = -1;
    else
      v35 = 4LL * v34;
    v36 = ___Znam(v35);
    v37 = *a2;
    v38 = (v28 - 1);
    v39 = v36;
    if ( v28 >= 1 )
    {
      v40 = v38 + 1;
      if ( (v38 + 1) >= 8 )
      {
        v43 = v38;
        if ( v36 >= &v37[v43 + 1] || (v18 = v36 + v43 * 4 + 4 > v37, v41 = *a2, v42 = v36, !v18) )
        {
          v44 = v40 & 0x1FFFFFFF8LL;
          v45 = (v36 + 16);
          v28 -= v40 & 0xFFFFFFF8;
          v41 = &v37[v44];
          v42 = (v36 + v44 * 4);
          v46 = (v37 + 4);
          v47 = v40 & 0x1FFFFFFF8LL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 8;
            v46 += 2;
            *(v45 - 1) = v48;
            *v45 = v49;
            v45 += 2;
          }
          while ( v47 );
          if ( v40 == (v40 & 0x1FFFFFFF8LL) )
            goto LABEL_50;
        }
      }
      else
      {
        v41 = *a2;
        v42 = v36;
      }
      do
      {
        v50 = *v41++;
        --v28;
        *v42++ = v50;
      }
      while ( v28 > 0 );
    }
LABEL_50:
    if ( v37 )
      ___ZdaPv(v37);
    v28 = *(a2 + 12);
    *a2 = v39;
    *(a2 + 8) = v34;
    goto LABEL_26;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000045A008) ----------------------------------------------------
char *__usercall LogicJSONInReflector::reflectNextString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v3; // x0
  int v5; // w1
  __int64 JSONString; // x0
  void *StringReference; // x1

  v3 = *(a1 + 120);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v3 = *(a1 + 120);
  }
  v5 = *(a1 + 128);
  *(a1 + 128) = v5 + 1;
  JSONString = LogicJSONArray::getJSONString(v3, v5);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  else
    StringReference = &LogicReflector::DEFAULT_STRING;
  return String::String(a2, StringReference);
}

//----- (0000000000482528) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::enterArray(__int64 a1, char *a2)
{
  __int64 v2; // x20
  __int64 JSONArray; // x20
  __int64 result; // x0
  int v6; // w1
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 112);
  if ( v2 )
  {
    String::String(v8, a2);
    JSONArray = LogicJSONObject::getJSONArray(v2, v8);
    String::~String(v8);
    if ( JSONArray )
      goto LABEL_3;
    return 0;
  }
  v6 = *(a1 + 128);
  v7 = *(a1 + 120);
  *(a1 + 128) = v6 + 1;
  JSONArray = LogicJSONArray::getJSONArray(v7, v6);
  if ( !JSONArray )
    return 0;
LABEL_3:
  result = LogicJSONArray::size(JSONArray);
  if ( result )
  {
    LogicJSONInReflector::pushStack(a1);
    *(a1 + 120) = JSONArray;
    return 1;
  }
  return result;
}

//----- (0000000000486DB4) ----------------------------------------------------
void __fastcall LogicJSONInReflector::fixReferences(__int64 a1, __int64 a2)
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

  if ( *(a1 + 28) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v7 = *(*(a1 + 16) + 8 * v4);
      if ( !LogicReflectableReferenceBase::resolvePointer(v7, a2) )
        *(*(a1 + 16) + 8LL * v5++) = v7;
      v6 = *(a1 + 28);
      ++v4;
    }
    while ( v4 < v6 );
    if ( v5 < v6 )
      *(a1 + 28) = v5;
  }
  if ( *(a1 + 44) >= 1 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v11 = *(*(a1 + 32) + 8 * v8);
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
          *(*(a1 + 32) + 8LL * v9++) = v11;
      }
      v10 = *(a1 + 44);
      ++v8;
    }
    while ( v8 < v10 );
    if ( v9 < v10 )
      *(a1 + 44) = v9;
  }
  v16 = *(a1 + 60);
  if ( v16 >= 1 )
  {
    if ( v16 == *(a1 + 76)
      || (Debugger::error("fixReferences - array count mismatch"), LODWORD(v17) = *(a1 + 60), v17 >= 1) )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        v20 = *(*(a1 + 48) + 8 * v18);
        v21 = *(*(a1 + 64) + 8 * v18);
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
            *(*(a1 + 48) + v26) = v20;
            *(*(a1 + 64) + v26) = v21;
          }
        }
        v17 = *(a1 + 60);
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
      *(a1 + 60) = v19;
      *(a1 + 76) = v19;
    }
  }
}

//----- (00000000005162D0) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectNextReflectablePointer(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x0
  int v6; // w1
  __int64 JSONNumber; // x0
  unsigned int IntValue; // w0
  __int64 v9; // x20
  __int64 v11; // x0

  v4 = *(a1 + 120);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v4 = *(a1 + 120);
  }
  v6 = *(a1 + 128);
  *(a1 + 128) = v6 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v4, v6);
  if ( !JSONNumber )
    return 0;
  IntValue = LogicJSONNumber::getIntValue(JSONNumber);
  if ( !IntValue )
    return 0;
  v11 = (*(**(a1 + 8) + 24LL))(*(a1 + 8), IntValue);
  v9 = v11;
  if ( a3 != -1 && v11 && (*(*v11 + 24LL))(v11) != a3 )
    Debugger::error("LogicJSONInReflector::reflectNextReflectablePointer(): required type mismatch");
  return v9;
}

//----- (000000000052D3F8) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectJSONPtr(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // x21
  __int64 v7; // x20
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF

  v3 = *(a1 + 112);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v3 = *(a1 + 112);
  }
  String::String(v9, a3);
  v7 = LogicJSONObject::get(v3, v9);
  String::~String(v9);
  if ( v7 )
  {
    if ( a2 )
    {
      (*(*a2 + 16LL))(a2);
      (*(*a2 + 8LL))(a2);
    }
    return (*(*v7 + 48LL))(v7);
  }
  else
  {
    if ( a2 )
    {
      (*(*a2 + 16LL))(a2);
      (*(*a2 + 8LL))(a2);
    }
    return 0;
  }
}

//----- (0000000000575280) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectReflectableReferenceBase(__int64 a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // x22
  __int64 JSONNumber; // x22
  int IntValue; // w1
  int Id; // w0
  int v11; // w22
  int v12; // w23
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8
  _BYTE v32[16]; // [xsp+0h] [xbp-40h] BYREF

  v4 = *(a1 + 112);
  String::String(v32, a3);
  JSONNumber = LogicJSONObject::getJSONNumber(v4, v32);
  String::~String(v32);
  if ( JSONNumber )
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
  else
    IntValue = -1;
  LogicReflectableReferenceBase::setId(a2, IntValue);
  if ( LogicReflectableReferenceBase::getId(a2) != -1 )
  {
    Id = LogicReflectableReferenceBase::getId(a2);
    LogicReflector::checkReflectableIdRequiredType(a1, Id, a4);
    v11 = *(a1 + 28);
    if ( v11 != *(a1 + 24) )
      goto LABEL_26;
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 >= v12 )
      goto LABEL_26;
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *(a1 + 16);
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_23:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 28);
      }
      *(a1 + 16) = v17;
      *(a1 + 24) = v12;
LABEL_26:
      v31 = *(a1 + 16);
      *(a1 + 28) = v11 + 1;
      *(v31 + 8LL * v11) = a2;
      return;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_22:
    v15 = *(a1 + 16);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000058D64C) ----------------------------------------------------
long double __fastcall LogicJSONInReflector::reflectFloat(__int64 a1, char *a2, double a3, long double a4)
{
  __int64 v4; // x20
  __int64 JSONNumber; // x19
  long double v9; // q0
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = *(a1 + 112);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 112);
  }
  String::String(v11, a2);
  JSONNumber = LogicJSONObject::getJSONNumber(v4, v11);
  String::~String(v11);
  if ( JSONNumber )
  {
    *&v9 = LogicJSONNumber::getFloatValue(JSONNumber);
    return v9;
  }
  return a4;
}
// 58D6B8: variable 'v9' is possibly undefined

//----- (000000000058EA34) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getLong(__int64 a1, char *a2, __int64 a3)
{
  __int64 v3; // x21
  __int64 JSONNumber; // x20
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF

  v3 = *(a1 + 112);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v3 = *(a1 + 112);
  }
  String::String(v9, a2);
  JSONNumber = LogicJSONObject::getJSONNumber(v3, v9);
  String::~String(v9);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  return a3;
}

//----- (0000000000591674) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getNextLong(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return 0;
}

//----- (0000000000593020) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectCompressedString(__int64 a1, int *a2, char *a3)
{
  unsigned __int64 v6; // x20
  __int64 v7; // x0
  int *v8; // x21
  __int64 v9; // x22
  _BYTE *v10; // x25
  int v11; // w0
  char v12; // w23
  int v13; // w0
  _DWORD v14[4]; // [xsp+0h] [xbp-50h] BYREF

  LogicCompressedString::clear(a2);
  LogicJSONInReflector::getString(a1, a3, &LogicReflector::DEFAULT_STRING, v14);
  if ( v14[0] >= 1 )
  {
    v6 = v14[0] >> 1;
    v7 = ___Znam(v6);
    v8 = v7;
    if ( v6 )
    {
      v9 = 0;
      v10 = v7;
      do
      {
        v11 = String::charAt(v14, v9);
        v12 = LogicStringUtil::hexCharCodeToInt(v11);
        v13 = String::charAt(v14, v9 + 1);
        v9 += 2;
        *v10++ = LogicStringUtil::hexCharCodeToInt(v13) | (16 * v12);
      }
      while ( 2 * v6 != v9 );
    }
    LogicCompressedString::set(a2, v8, v6, 0);
  }
  String::~String(v14);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005957C8) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectRandom(__int64 a1, _DWORD *a2, char *a3)
{
  __int64 v3; // x20
  __int64 JSONNumber; // x20
  int IntValue; // w0
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  v3 = *(a1 + 112);
  String::String(v7, a3);
  JSONNumber = LogicJSONObject::getJSONNumber(v3, v7);
  String::~String(v7);
  if ( JSONNumber )
  {
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
    LogicRandom::setIteratedRandomSeed(a2, IntValue);
  }
}

//----- (0000000000596A8C) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectReflectablePointerBase(__int64 a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // x21
  __int64 JSONNumber; // x21
  unsigned int IntValue; // w0
  __int64 v9; // x20
  __int64 v11; // x0
  _BYTE v12[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = *(a1 + 112);
  String::String(v12, a3);
  JSONNumber = LogicJSONObject::getJSONNumber(v4, v12);
  String::~String(v12);
  if ( !JSONNumber )
    return 0;
  IntValue = LogicJSONNumber::getIntValue(JSONNumber);
  if ( !IntValue )
    return 0;
  v11 = (*(**(a1 + 8) + 24LL))(*(a1 + 8), IntValue);
  v9 = v11;
  if ( a4 != -1 && v11 && (*(*v11 + 24LL))(v11) != a4 )
    Debugger::error("LogicJSONInReflector::reflectReflectablePointerBase(): required type mismatch");
  return v9;
}

//----- (0000000000598734) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectLongArray(__int64 a1, __int64 a2, char *a3)
{
  char v5; // w0
  __int64 v6; // x0
  int v7; // w0
  int v8; // w21
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  __int64 *v12; // x8
  unsigned __int64 v13; // x22
  __int64 v14; // x10
  __int64 v15; // x12
  __int64 *v16; // x10
  _QWORD *v17; // x11
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x11
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  int v27; // w24
  __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x0
  int v31; // w1
  __int64 JSONNumber; // x0
  __int64 LongValue; // x22
  int v34; // w27
  int v35; // w28
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x13
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int v42; // w9
  __int64 *v43; // x10
  _QWORD *v44; // x12
  __int64 v45; // x12
  _OWORD *v46; // x14
  __int128 *v47; // x15
  __int64 v48; // x16
  __int128 v49; // q0
  __int128 v50; // q1
  __int64 v51; // t1

  v5 = LogicJSONInReflector::enterArray(a1, a3);
  *(a2 + 12) = 0;
  if ( (v5 & 1) == 0 )
    return;
  v6 = *(a1 + 120);
  if ( !v6 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v6 = *(a1 + 120);
  }
  v7 = LogicJSONArray::size(v6);
  if ( *(a2 + 8) < v7 )
  {
    v8 = v7;
    if ( v7 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v7;
    v10 = ___Znam(v9);
    v11 = *(a2 + 12);
    v12 = *a2;
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 < 1 )
      goto LABEL_18;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v18 = 8 * v14 + 8;
      if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a2, v17 = v10, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFFC;
        v16 = &v12[v20];
        v17 = (v10 + v20 * 8);
        v22 = (v12 + 2);
        v23 = v15 & 0x1FFFFFFFCLL;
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
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = *a2;
      v17 = v10;
    }
    do
    {
      v26 = *v16++;
      --v11;
      *v17++ = v26;
    }
    while ( v11 > 0 );
LABEL_18:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
  }
  v27 = 0;
  v28 = *(a1 + 120);
  if ( v28 )
    goto LABEL_26;
LABEL_25:
  Debugger::error("LogicJSONInReflector: no current array exists");
  v28 = *(a1 + 120);
LABEL_26:
  while ( v27 < LogicJSONArray::size(v28) )
  {
    v30 = *(a1 + 120);
    if ( !v30 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v30 = *(a1 + 120);
    }
    v31 = *(a1 + 128);
    *(a1 + 128) = v31 + 1;
    JSONNumber = LogicJSONArray::getJSONNumber(v30, v31);
    LongValue = 0;
    if ( JSONNumber )
      LongValue = LogicJSONNumber::getLongValue(JSONNumber);
    v34 = *(a2 + 12);
    if ( v34 == *(a2 + 8) )
    {
      v35 = 2 * v34 ? 2 * v34 : 5;
      if ( v34 < v35 )
      {
        if ( v35 >> 61 )
          v36 = -1;
        else
          v36 = 8LL * v35;
        v37 = ___Znam(v36);
        v38 = *a2;
        v39 = (v34 - 1);
        v40 = v37;
        if ( v34 >= 1 )
        {
          v41 = v39 + 1;
          v42 = v34;
          v43 = *a2;
          v44 = v37;
          if ( (v39 + 1) < 4 )
            goto LABEL_52;
          if ( v37 < &v38[v39 + 1] )
          {
            v42 = v34;
            v43 = *a2;
            v44 = v37;
            if ( v37 + 8 * v39 + 8 > v38 )
              goto LABEL_52;
          }
          v45 = v41 & 0x1FFFFFFFCLL;
          v46 = (v37 + 16);
          v42 = v34 - (v41 & 0xFFFFFFFC);
          v43 = &v38[v45];
          v44 = (v37 + v45 * 8);
          v47 = (v38 + 2);
          v48 = v41 & 0x1FFFFFFFCLL;
          do
          {
            v49 = *(v47 - 1);
            v50 = *v47;
            v48 -= 4;
            v47 += 2;
            *(v46 - 1) = v49;
            *v46 = v50;
            v46 += 2;
          }
          while ( v48 );
          if ( v41 != (v41 & 0x1FFFFFFFCLL) )
          {
LABEL_52:
            do
            {
              v51 = *v43++;
              --v42;
              *v44++ = v51;
            }
            while ( v42 > 0 );
          }
        }
        if ( v38 )
        {
          ___ZdaPv(v38);
          v34 = *(a2 + 12);
        }
        *a2 = v40;
        *(a2 + 8) = v35;
      }
    }
    v29 = *a2;
    *(a2 + 12) = v34 + 1;
    ++v27;
    v29[v34] = LongValue;
    v28 = *(a1 + 120);
    if ( !v28 )
      goto LABEL_25;
  }
  LogicJSONInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000645618) ----------------------------------------------------
_QWORD *__fastcall LogicJSONInReflector::getNextIntArray(__int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  LogicJSONInReflector::getNextIntArray(a1, v2);
  return v2;
}

//----- (0000000000668C44) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectLong(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  __int64 v4; // x21
  __int64 JSONNumber; // x20
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = *(a1 + 112);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 112);
  }
  String::String(v10, a3);
  JSONNumber = LogicJSONObject::getJSONNumber(v4, v10);
  String::~String(v10);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  return a4;
}

//----- (0000000000674DE8) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::enterNextObject(__int64 a1)
{
  __int64 v2; // x20
  __int64 JSONObject; // x20
  int v5; // w1
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 120) )
  {
    v2 = *(a1 + 112);
    if ( v2 )
      goto LABEL_3;
LABEL_6:
    v5 = *(a1 + 128);
    v6 = *(a1 + 120);
    *(a1 + 128) = v5 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v6, v5);
    if ( JSONObject )
      goto LABEL_4;
    return 0;
  }
  Debugger::error("LogicJSONInReflector: no current array exists");
  v2 = *(a1 + 112);
  if ( !v2 )
    goto LABEL_6;
LABEL_3:
  String::String(v7, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12892);
  JSONObject = LogicJSONObject::getJSONObject(v2, v7);
  String::~String(v7);
  if ( JSONObject )
  {
LABEL_4:
    LogicJSONInReflector::pushStack(a1);
    *(a1 + 112) = JSONObject;
    return 1;
  }
  return 0;
}

//----- (0000000000674EF0) ----------------------------------------------------
void __fastcall LogicJSONInReflector::exitObject(__int64 a1)
{
  _QWORD *v1; // x21
  int v3; // w8
  __int64 v4; // x11
  int v5; // w8
  __int64 v6; // x9
  __int64 v7; // x20

  v1 = (a1 + 112);
  if ( !*(a1 + 112) )
    Debugger::error("exitObject called while no current object exists");
  if ( *(a1 + 92) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v3 = *(a1 + 108);
  if ( v3 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
    v3 = *(a1 + 108);
  }
  v4 = *(a1 + 96);
  v5 = v3 - 1;
  v6 = *(a1 + 92) - 1LL;
  v7 = *(*(a1 + 80) + 8 * v6);
  *(a1 + 92) = v6;
  LODWORD(v6) = *(v4 + 4LL * v5);
  *(a1 + 108) = v5;
  *(a1 + 128) = v6;
  *v1 = 0;
  v1[1] = 0;
  if ( (*(*v7 + 24LL))(v7) == 2 )
  {
    *v1 = v7;
  }
  else if ( (*(*v7 + 24LL))(v7) == 1 )
  {
    *(a1 + 120) = v7;
  }
  else
  {
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (0000000000692D3C) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectArray(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // x0

  if ( (LogicJSONInReflector::enterArray(a1, a3) & 1) == 0 )
    return 0xFFFFFFFFLL;
  v4 = *(a1 + 120);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v4 = *(a1 + 120);
  }
  return LogicJSONArray::size(v4);
}

//----- (00000000006B87E8) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectLongArray(__int64 a1, __int64 a2, char *a3)
{
  char v5; // w0
  __int64 v6; // x0
  int v7; // w0
  int v8; // w21
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  __int64 *v12; // x8
  unsigned __int64 v13; // x22
  __int64 v14; // x10
  __int64 v15; // x12
  __int64 *v16; // x10
  _QWORD *v17; // x11
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x11
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  int v27; // w24
  __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x0
  int v31; // w1
  __int64 JSONNumber; // x0
  __int64 LongValue; // x22
  int v34; // w27
  int v35; // w28
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x13
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int v42; // w9
  __int64 *v43; // x10
  _QWORD *v44; // x12
  __int64 v45; // x12
  _OWORD *v46; // x14
  __int128 *v47; // x15
  __int64 v48; // x16
  __int128 v49; // q0
  __int128 v50; // q1
  __int64 v51; // t1

  v5 = LogicJSONInReflector::enterArray(a1, a3);
  *(a2 + 12) = 0;
  if ( (v5 & 1) == 0 )
    return;
  v6 = *(a1 + 120);
  if ( !v6 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v6 = *(a1 + 120);
  }
  v7 = LogicJSONArray::size(v6);
  if ( *(a2 + 8) < v7 )
  {
    v8 = v7;
    if ( v7 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v7;
    v10 = ___Znam(v9);
    v11 = *(a2 + 12);
    v12 = *a2;
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 < 1 )
      goto LABEL_18;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v18 = 8 * v14 + 8;
      if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a2, v17 = v10, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFFC;
        v16 = &v12[v20];
        v17 = (v10 + v20 * 8);
        v22 = (v12 + 2);
        v23 = v15 & 0x1FFFFFFFCLL;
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
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = *a2;
      v17 = v10;
    }
    do
    {
      v26 = *v16++;
      --v11;
      *v17++ = v26;
    }
    while ( v11 > 0 );
LABEL_18:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
  }
  v27 = 0;
  v28 = *(a1 + 120);
  if ( v28 )
    goto LABEL_26;
LABEL_25:
  Debugger::error("LogicJSONInReflector: no current array exists");
  v28 = *(a1 + 120);
LABEL_26:
  while ( v27 < LogicJSONArray::size(v28) )
  {
    v30 = *(a1 + 120);
    if ( !v30 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v30 = *(a1 + 120);
    }
    v31 = *(a1 + 128);
    *(a1 + 128) = v31 + 1;
    JSONNumber = LogicJSONArray::getJSONNumber(v30, v31);
    LongValue = 0;
    if ( JSONNumber )
      LongValue = LogicJSONNumber::getLongValue(JSONNumber);
    v34 = *(a2 + 12);
    if ( v34 == *(a2 + 8) )
    {
      v35 = 2 * v34 ? 2 * v34 : 5;
      if ( v34 < v35 )
      {
        if ( v35 >> 61 )
          v36 = -1;
        else
          v36 = 8LL * v35;
        v37 = ___Znam(v36);
        v38 = *a2;
        v39 = (v34 - 1);
        v40 = v37;
        if ( v34 >= 1 )
        {
          v41 = v39 + 1;
          v42 = v34;
          v43 = *a2;
          v44 = v37;
          if ( (v39 + 1) < 4 )
            goto LABEL_52;
          if ( v37 < &v38[v39 + 1] )
          {
            v42 = v34;
            v43 = *a2;
            v44 = v37;
            if ( v37 + 8 * v39 + 8 > v38 )
              goto LABEL_52;
          }
          v45 = v41 & 0x1FFFFFFFCLL;
          v46 = (v37 + 16);
          v42 = v34 - (v41 & 0xFFFFFFFC);
          v43 = &v38[v45];
          v44 = (v37 + v45 * 8);
          v47 = (v38 + 2);
          v48 = v41 & 0x1FFFFFFFCLL;
          do
          {
            v49 = *(v47 - 1);
            v50 = *v47;
            v48 -= 4;
            v47 += 2;
            *(v46 - 1) = v49;
            *v46 = v50;
            v46 += 2;
          }
          while ( v48 );
          if ( v41 != (v41 & 0x1FFFFFFFCLL) )
          {
LABEL_52:
            do
            {
              v51 = *v43++;
              --v42;
              *v44++ = v51;
            }
            while ( v42 > 0 );
          }
        }
        if ( v38 )
        {
          ___ZdaPv(v38);
          v34 = *(a2 + 12);
        }
        *a2 = v40;
        *(a2 + 8) = v35;
      }
    }
    v29 = *a2;
    *(a2 + 12) = v34 + 1;
    ++v27;
    v29[v34] = LongValue;
    v28 = *(a1 + 120);
    if ( !v28 )
      goto LABEL_25;
  }
  LogicJSONInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006CE338) ----------------------------------------------------
char *__usercall LogicJSONInReflector::getString@<X0>(
        __int64 a1@<X0>,
        char *a2@<X1>,
        __int64 StringReference@<X2>,
        __int64 a4@<X8>)
{
  __int64 v4; // x22
  __int64 JSONString; // x21
  _BYTE v11[16]; // [xsp+0h] [xbp-40h] BYREF

  v4 = *(a1 + 112);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 112);
  }
  String::String(v11, a2);
  JSONString = LogicJSONObject::getJSONString(v4, v11);
  String::~String(v11);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  return String::String(a4, StringReference);
}

//----- (00000000006D8870) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getArraySize(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  return LogicJSONArray::size(v2);
}

//----- (00000000006FDDD8) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::enterNextArray(__int64 a1)
{
  if ( !*(a1 + 120) )
    Debugger::error("LogicJSONInReflector: no current array exists");
  return LogicJSONInReflector::enterArray(a1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12892);
}

//----- (000000000074784C) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectNextLong(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return 0;
}

//----- (0000000000761970) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectStringPtr(__int64 a1, void *a2, char *a3)
{
  __int64 v6; // x21
  __int64 JSONString; // x19
  __int64 v8; // x20
  __int64 StringReference; // x0
  _BYTE v11[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( a2 )
  {
    String::~String(a2);
    ___ZdlPv(a2);
  }
  v6 = *(a1 + 112);
  if ( !v6 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v6 = *(a1 + 112);
  }
  String::String(v11, a3);
  JSONString = LogicJSONObject::getJSONString(v6, v11);
  String::~String(v11);
  if ( !JSONString )
    return 0;
  v8 = ___Znwm(0x10u);
  StringReference = LogicJSONString::getStringReference(JSONString);
  String::String(v8, StringReference);
  return v8;
}

//----- (00000000007ED4D0) ----------------------------------------------------
void __fastcall LogicJSONInReflector::destruct(__int64 a1)
{
  if ( *(a1 + 92) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  *(a1 + 8) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
  *(a1 + 92) = 0;
  *(a1 + 108) = 0;
  *(a1 + 124) = 0;
  *(a1 + 116) = 0;
}

//----- (00000000007FA098) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::setReflectableIdMap(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000085BF44) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectInt(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v4; // x20
  __int64 JSONNumber; // x20
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  v4 = *(a1 + 112);
  String::String(v8, a3);
  JSONNumber = LogicJSONObject::getJSONNumber(v4, v8);
  String::~String(v8);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  return a4;
}

//----- (000000000086B720) ----------------------------------------------------
float __fastcall LogicJSONInReflector::reflectNextFloat(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getFloatValue(JSONNumber);
  else
    return 0.0;
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];

//----- (00000000008C69C4) ----------------------------------------------------
float __fastcall LogicJSONInReflector::getNextFloat(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getFloatValue(JSONNumber);
  else
    return 0.0;
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];

//----- (000000000090A6DC) ----------------------------------------------------
void __fastcall LogicJSONInReflector::reflectIntArray(__int64 a1, __int64 a2, char *a3)
{
  char v5; // w0
  __int64 v6; // x0
  int v7; // w0
  int v8; // w21
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  int *v12; // x8
  unsigned __int64 v13; // x22
  __int64 v14; // x10
  __int64 v15; // x12
  int *v16; // x10
  _DWORD *v17; // x11
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x11
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  int v27; // w24
  __int64 v28; // x0
  int v29; // w27
  int *v30; // x8
  __int64 v31; // x0
  int v32; // w1
  __int64 JSONNumber; // x0
  int IntValue; // w22
  int v35; // w28
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  int *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int *v42; // x9
  _DWORD *v43; // x10
  __int64 v44; // x9
  __int64 v45; // x10
  _OWORD *v46; // x13
  __int128 *v47; // x14
  __int64 v48; // x15
  __int128 v49; // q0
  __int128 v50; // q1
  int v51; // t1

  v5 = LogicJSONInReflector::enterArray(a1, a3);
  *(a2 + 12) = 0;
  if ( (v5 & 1) != 0 )
  {
    v6 = *(a1 + 120);
    if ( !v6 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v6 = *(a1 + 120);
    }
    v7 = LogicJSONArray::size(v6);
    if ( *(a2 + 8) >= v7 )
      goto LABEL_21;
    v8 = v7;
    if ( v7 >> 62 )
      v9 = -1;
    else
      v9 = 4LL * v7;
    v10 = ___Znam(v9);
    v11 = *(a2 + 12);
    v12 = *a2;
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 >= 1 )
    {
      v15 = v14 + 1;
      if ( (v14 + 1) >= 8 )
      {
        v18 = 4 * v14 + 4;
        if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a2, v17 = v10, !v19) )
        {
          v20 = v15 & 0x1FFFFFFF8LL;
          v21 = (v10 + 16);
          v11 -= v15 & 0xFFFFFFF8;
          v16 = &v12[v20];
          v17 = (v10 + v20 * 4);
          v22 = (v12 + 4);
          v23 = v15 & 0x1FFFFFFF8LL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 8;
            v22 += 2;
            *(v21 - 1) = v24;
            *v21 = v25;
            v21 += 2;
          }
          while ( v23 );
          if ( v15 == (v15 & 0x1FFFFFFF8LL) )
            goto LABEL_18;
        }
      }
      else
      {
        v16 = *a2;
        v17 = v10;
      }
      do
      {
        v26 = *v16++;
        --v11;
        *v17++ = v26;
      }
      while ( v11 > 0 );
    }
LABEL_18:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
LABEL_21:
    v27 = 0;
    v28 = *(a1 + 120);
    if ( v28 )
      goto LABEL_26;
LABEL_25:
    Debugger::error("LogicJSONInReflector: no current array exists");
    v28 = *(a1 + 120);
    while ( 1 )
    {
LABEL_26:
      if ( v27 >= LogicJSONArray::size(v28) )
      {
        LogicJSONInReflector::exitArray(a1);
        return;
      }
      v31 = *(a1 + 120);
      if ( !v31 )
      {
        Debugger::error("LogicJSONInReflector: no current array exists");
        v31 = *(a1 + 120);
      }
      v32 = *(a1 + 128);
      *(a1 + 128) = v32 + 1;
      JSONNumber = LogicJSONArray::getJSONNumber(v31, v32);
      IntValue = 0;
      if ( JSONNumber )
        IntValue = LogicJSONNumber::getIntValue(JSONNumber);
      v29 = *(a2 + 12);
      if ( v29 == *(a2 + 8) )
      {
        v35 = 2 * v29 ? 2 * v29 : 5;
        if ( v29 < v35 )
          break;
      }
LABEL_24:
      v30 = *a2;
      *(a2 + 12) = v29 + 1;
      ++v27;
      v30[v29] = IntValue;
      v28 = *(a1 + 120);
      if ( !v28 )
        goto LABEL_25;
    }
    if ( v35 >> 62 )
      v36 = -1;
    else
      v36 = 4LL * v35;
    v37 = ___Znam(v36);
    v38 = *a2;
    v39 = (v29 - 1);
    v40 = v37;
    if ( v29 >= 1 )
    {
      v41 = v39 + 1;
      if ( (v39 + 1) >= 8 )
      {
        v44 = v39;
        if ( v37 >= &v38[v44 + 1] || (v19 = v37 + v44 * 4 + 4 > v38, v42 = *a2, v43 = v37, !v19) )
        {
          v45 = v41 & 0x1FFFFFFF8LL;
          v46 = (v37 + 16);
          v29 -= v41 & 0xFFFFFFF8;
          v42 = &v38[v45];
          v43 = (v37 + v45 * 4);
          v47 = (v38 + 4);
          v48 = v41 & 0x1FFFFFFF8LL;
          do
          {
            v49 = *(v47 - 1);
            v50 = *v47;
            v48 -= 8;
            v47 += 2;
            *(v46 - 1) = v49;
            *v46 = v50;
            v46 += 2;
          }
          while ( v48 );
          if ( v41 == (v41 & 0x1FFFFFFF8LL) )
            goto LABEL_48;
        }
      }
      else
      {
        v42 = *a2;
        v43 = v37;
      }
      do
      {
        v51 = *v42++;
        --v29;
        *v43++ = v51;
      }
      while ( v29 > 0 );
    }
LABEL_48:
    if ( v38 )
      ___ZdaPv(v38);
    v29 = *(a2 + 12);
    *a2 = v40;
    *(a2 + 8) = v35;
    goto LABEL_24;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000911AC4) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::enterObject(__int64 a1, char *a2)
{
  __int64 v2; // x20
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 112);
  if ( v2 )
  {
    String::String(v8, a2);
    JSONObject = LogicJSONObject::getJSONObject(v2, v8);
    String::~String(v8);
    if ( JSONObject )
    {
LABEL_3:
      LogicJSONInReflector::pushStack(a1);
      *(a1 + 112) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 128);
    v7 = *(a1 + 120);
    *(a1 + 128) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (00000000009479C4) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::getNextBool(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONBoolean; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONBoolean = LogicJSONArray::getJSONBoolean(v2, v3);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return ZN14LogicReflector12DEFAULT_BOOLE;
}
// B9FFF4: using guessed type char ZN14LogicReflector12DEFAULT_BOOLE;

//----- (0000000000955AD0) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectNextInt(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 120);
  }
  v3 = *(a1 + 128);
  *(a1 + 128) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return 0;
}

//----- (00000000009671BC) ----------------------------------------------------
__int64 __fastcall LogicJSONInReflector::reflectObject(__int64 a1, char *a2)
{
  __int64 v2; // x20
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 112);
  if ( v2 )
  {
    String::String(v8, a2);
    JSONObject = LogicJSONObject::getJSONObject(v2, v8);
    String::~String(v8);
    if ( JSONObject )
    {
LABEL_3:
      LogicJSONInReflector::pushStack(a1);
      *(a1 + 112) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 128);
    v7 = *(a1 + 120);
    *(a1 + 128) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (0000000000971708) ----------------------------------------------------
long double __fastcall LogicJSONInReflector::getFloat(__int64 a1, char *a2, long double a3)
{
  __int64 v3; // x20
  __int64 JSONNumber; // x19
  long double v8; // q0
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  v3 = *(a1 + 112);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v3 = *(a1 + 112);
  }
  String::String(v10, a2);
  JSONNumber = LogicJSONObject::getJSONNumber(v3, v10);
  String::~String(v10);
  if ( JSONNumber )
  {
    *&v8 = LogicJSONNumber::getFloatValue(JSONNumber);
    return v8;
  }
  return a3;
}
// 971774: variable 'v8' is possibly undefined

//----- (0000000000971978) ----------------------------------------------------
void __fastcall LogicJSONInReflector::popStack(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( *(a1 + 92) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v2 = *(a1 + 108);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
    v2 = *(a1 + 108);
  }
  v3 = *(a1 + 96);
  v4 = v2 - 1;
  v5 = *(a1 + 92) - 1LL;
  v6 = *(*(a1 + 80) + 8 * v5);
  *(a1 + 92) = v5;
  LODWORD(v5) = *(v3 + 4LL * v4);
  *(a1 + 112) = 0;
  *(a1 + 108) = v4;
  *(a1 + 128) = v5;
  *(a1 + 120) = 0;
  if ( (*(*v6 + 24LL))(v6) == 2 )
  {
    *(a1 + 112) = v6;
  }
  else if ( (*(*v6 + 24LL))(v6) == 1 )
  {
    *(a1 + 120) = v6;
  }
  else
  {
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (00000000009CA2CC) ----------------------------------------------------
void __fastcall LogicJSONInReflector::~LogicJSONInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  _QWORD *v9; // x19
  void *v10; // t1

  *a1 = off_D69240;
  v3 = a1 + 12;
  v2 = a1[12];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[10];
  if ( v4 )
    ___ZdaPv(v4);
  a1[10] = 0;
  a1[11] = 0;
  v5 = a1[8];
  if ( v5 )
    ___ZdaPv(v5);
  a1[8] = 0;
  a1[9] = 0;
  v6 = a1[6];
  if ( v6 )
    ___ZdaPv(v6);
  a1[6] = 0;
  a1[7] = 0;
  v7 = a1[4];
  if ( v7 )
    ___ZdaPv(v7);
  a1[4] = 0;
  a1[5] = 0;
  v10 = a1[2];
  v9 = a1 + 2;
  v8 = v10;
  if ( v10 )
    ___ZdaPv(v8);
  *v9 = 0;
  v9[1] = 0;
}
// D69240: using guessed type void (__fastcall *off_D69240[2])(LogicJSONInReflector *__hidden this);

//----- (00000000009FA11C) ----------------------------------------------------
void __fastcall LogicJSONInReflector::~LogicJSONInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  *a1 = off_D69240;
  v3 = a1 + 12;
  v2 = a1[12];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[10];
  if ( v4 )
    ___ZdaPv(v4);
  a1[10] = 0;
  a1[11] = 0;
  v5 = a1[8];
  if ( v5 )
    ___ZdaPv(v5);
  a1[8] = 0;
  a1[9] = 0;
  v6 = a1[6];
  if ( v6 )
    ___ZdaPv(v6);
  a1[6] = 0;
  a1[7] = 0;
  v7 = a1[4];
  if ( v7 )
    ___ZdaPv(v7);
  a1[4] = 0;
  a1[5] = 0;
  v8 = a1[2];
  if ( v8 )
    ___ZdaPv(v8);
  ___ZdlPv(a1);
}
// D69240: using guessed type void (__fastcall *off_D69240[2])(LogicJSONInReflector *__hidden this);
