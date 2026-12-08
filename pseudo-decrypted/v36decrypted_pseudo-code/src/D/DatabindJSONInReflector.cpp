//
// Group: DatabindJSONInReflector
// Total functions: 43
//

//----- (00000000001970B4) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::exitObject(__int64 a1)
{
  _QWORD *v1; // x21
  int v3; // w8
  __int64 v4; // x11
  int v5; // w8
  __int64 v6; // x9
  __int64 v7; // x20

  v1 = (a1 + 40);
  if ( !*(a1 + 40) )
    Debugger::error("exitObject called while no current object exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v3 = *(a1 + 36);
  if ( v3 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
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
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (00000000001ADC70) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectStringPtr(__int64 a1, void *a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 StringReference; // x0

  if ( a2 )
  {
    String::~String(a2);
    ___ZdlPv(a2);
  }
  v6 = *(a1 + 40);
  if ( !v6 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v6 = *(a1 + 40);
  }
  result = LogicJSONObject::getJSONString(v6, a3);
  if ( result )
  {
    v8 = result;
    v9 = ___Znwm(0x10u);
    StringReference = LogicJSONString::getStringReference(v8);
    String::String(v9, StringReference);
    return v9;
  }
  return result;
}

//----- (00000000001BE0F0) ----------------------------------------------------
void *__fastcall Databind::JSONInReflector::getNextString(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONString; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONString = LogicJSONArray::getJSONString(v2, v3);
  if ( JSONString )
    return LogicJSONString::getStringReference(JSONString);
  else
    return &Databind::Reflector::DEFAULT_STRING;
}

//----- (00000000001C0198) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getInt(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 JSONNumber; // x0

  JSONNumber = LogicJSONObject::getJSONNumber(*(a1 + 40), a2);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return a3;
}

//----- (000000000023F368) ----------------------------------------------------
char *__usercall Databind::JSONInReflector::getString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 StringReference@<X2>,
        __int64 a4@<X8>)
{
  __int64 v5; // x0
  __int64 JSONString; // x0

  v5 = *(a1 + 40);
  if ( !v5 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v5 = *(a1 + 40);
  }
  JSONString = LogicJSONObject::getJSONString(v5, a2);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  return String::String(a4, StringReference);
}

//----- (000000000024BCC0) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::getNextIntArray(__int64 a1, __int64 a2)
{
  char Array; // w0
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

  Array = Databind::JSONInReflector::enterNextArray(a1);
  *(a2 + 12) = 0;
  if ( (Array & 1) != 0 )
  {
    v5 = *(a1 + 48);
    if ( !v5 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v5 = *(a1 + 48);
    }
    v6 = LogicJSONArray::size(v5);
    if ( *(a2 + 8) >= v6 )
      goto LABEL_21;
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
            goto LABEL_18;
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
LABEL_18:
    if ( v11 )
      ___ZdaPv(v11);
    *a2 = v12;
    *(a2 + 8) = v7;
LABEL_21:
    v26 = 0;
    v27 = *(a1 + 48);
    if ( v27 )
      goto LABEL_26;
LABEL_25:
    Debugger::error("LogicJSONInReflector: no current array exists");
    v27 = *(a1 + 48);
    while ( 1 )
    {
LABEL_26:
      if ( v26 >= LogicJSONArray::size(v27) )
      {
        Databind::JSONInReflector::exitArray(a1);
        return;
      }
      v30 = *(a1 + 48);
      if ( !v30 )
      {
        Debugger::error("LogicJSONInReflector: no current array exists");
        v30 = *(a1 + 48);
      }
      v31 = *(a1 + 56);
      *(a1 + 56) = v31 + 1;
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
LABEL_24:
      v29 = *a2;
      *(a2 + 12) = v28 + 1;
      ++v26;
      v29[v28] = IntValue;
      v27 = *(a1 + 48);
      if ( !v27 )
        goto LABEL_25;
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
            goto LABEL_48;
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
LABEL_48:
    if ( v37 )
      ___ZdaPv(v37);
    v28 = *(a2 + 12);
    *a2 = v39;
    *(a2 + 8) = v34;
    goto LABEL_24;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000025A174) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::pushStack(__int64 a1)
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

//----- (0000000000287780) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectNextInt(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return 0;
}

//----- (00000000002A372C) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getNextBool(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONBoolean; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONBoolean = LogicJSONArray::getJSONBoolean(v2, v3);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return ZN8Databind9Reflector12DEFAULT_BOOLE;
}
// B9EBF0: using guessed type char ZN8Databind9Reflector12DEFAULT_BOOLE;

//----- (00000000002B7DC8) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x0
  __int64 JSONNumber; // x0

  v5 = *(a1 + 40);
  if ( !v5 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v5 = *(a1 + 40);
  }
  JSONNumber = LogicJSONObject::getJSONNumber(v5, a3);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return a4;
}

//----- (00000000002E569C) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 JSONArray; // x20
  int v7; // w1
  __int64 v8; // x0

  v4 = *(a1 + 40);
  if ( v4 )
  {
    JSONArray = LogicJSONObject::getJSONArray(v4, a3);
    if ( JSONArray )
    {
LABEL_3:
      Databind::JSONInReflector::pushStack(a1);
      *(a1 + 48) = JSONArray;
      return LogicJSONArray::size(JSONArray);
    }
  }
  else
  {
    v7 = *(a1 + 56);
    v8 = *(a1 + 48);
    *(a1 + 56) = v7 + 1;
    JSONArray = LogicJSONArray::getJSONArray(v8, v7);
    if ( JSONArray )
      goto LABEL_3;
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000003578D4) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::exitArray(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( !*(a1 + 48) )
    Debugger::error("exitArray called while no current array exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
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
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (00000000003F62F0) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectBool(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // x0
  __int64 JSONBoolean; // x0

  v5 = *(a1 + 40);
  if ( !v5 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v5 = *(a1 + 40);
  }
  JSONBoolean = LogicJSONObject::getJSONBoolean(v5, a3);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return a4 & 1;
}

//----- (0000000000428924) ----------------------------------------------------
float __fastcall Databind::JSONInReflector::getNextFloat(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getFloatValue(JSONNumber);
  else
    return 0.0;
}

//----- (000000000042EB1C) ----------------------------------------------------
long double __fastcall Databind::JSONInReflector::getFloat(__int64 a1, __int64 a2, long double a3)
{
  __int64 v4; // x0
  __int64 JSONNumber; // x0
  long double result; // q0

  v4 = *(a1 + 40);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 40);
  }
  JSONNumber = LogicJSONObject::getJSONNumber(v4, a2);
  if ( !JSONNumber )
    return a3;
  *&result = LogicJSONNumber::getFloatValue(JSONNumber);
  return result;
}

//----- (000000000045FC60) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectObjectOptional(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0

  v3 = *(a1 + 40);
  if ( v3 )
  {
    JSONObject = LogicJSONObject::getJSONObject(v3, a2);
    if ( JSONObject )
    {
LABEL_3:
      Databind::JSONInReflector::pushStack(a1);
      *(a1 + 40) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 56);
    v7 = *(a1 + 48);
    *(a1 + 56) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (00000000005223F0) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::popStack(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x11
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x20

  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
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
    Debugger::error("LogicJSONInReflector - Unsupported object type in stack");
  }
}

//----- (0000000000537BA0) ----------------------------------------------------
char *__usercall Databind::JSONInReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X2>,
        __int64 StringReference@<X3>,
        __int64 a4@<X8>)
{
  __int64 v5; // x0
  __int64 JSONString; // x0

  v5 = *(a1 + 40);
  if ( !v5 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v5 = *(a1 + 40);
  }
  JSONString = LogicJSONObject::getJSONString(v5, a2);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  return String::String(a4, StringReference);
}

//----- (0000000000574FC0) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::enterArray(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 JSONArray; // x20
  int v6; // w1
  __int64 v7; // x0

  v3 = *(a1 + 40);
  if ( v3 )
  {
    JSONArray = LogicJSONObject::getJSONArray(v3, a2);
    if ( JSONArray )
    {
LABEL_3:
      Databind::JSONInReflector::pushStack(a1);
      *(a1 + 48) = JSONArray;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 56);
    v7 = *(a1 + 48);
    *(a1 + 56) = v6 + 1;
    JSONArray = LogicJSONArray::getJSONArray(v7, v6);
    if ( JSONArray )
      goto LABEL_3;
  }
  return 0;
}

//----- (0000000000594C24) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::enterNextObject(__int64 a1)
{
  __int64 v2; // x0
  __int64 JSONObject; // x20
  unsigned int v4; // w19
  int v5; // w1
  __int64 v6; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONInReflector: no current array exists");
  String::String(v8, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12500);
  v2 = *(a1 + 40);
  if ( !v2 )
  {
    v5 = *(a1 + 56);
    v6 = *(a1 + 48);
    *(a1 + 56) = v5 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v6, v5);
    if ( JSONObject )
      goto LABEL_5;
LABEL_7:
    v4 = 0;
    goto LABEL_8;
  }
  JSONObject = LogicJSONObject::getJSONObject(v2, v8);
  if ( !JSONObject )
    goto LABEL_7;
LABEL_5:
  Databind::JSONInReflector::pushStack(a1);
  *(a1 + 40) = JSONObject;
  v4 = 1;
LABEL_8:
  String::~String(v8);
  return v4;
}

//----- (00000000005D9FE8) ----------------------------------------------------
_QWORD *__fastcall Databind::JSONInReflector::getNextIntArray(__int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  Databind::JSONInReflector::getNextIntArray(a1, v2);
  return v2;
}

//----- (00000000005FDC98) ----------------------------------------------------
long double __fastcall Databind::JSONInReflector::reflectFloat(__int64 a1, __int64 a2, double a3, long double a4)
{
  __int64 v5; // x0
  __int64 JSONNumber; // x0
  long double result; // q0

  v5 = *(a1 + 40);
  if ( !v5 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v5 = *(a1 + 40);
  }
  JSONNumber = LogicJSONObject::getJSONNumber(v5, a2);
  if ( !JSONNumber )
    return a4;
  *&result = LogicJSONNumber::getFloatValue(JSONNumber);
  return result;
}

//----- (00000000006212C4) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectNextLong(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return 0;
}

//----- (0000000000633734) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::enterNextArray(__int64 a1)
{
  __int64 v2; // x0
  __int64 JSONArray; // x20
  unsigned int v4; // w19
  int v5; // w1
  __int64 v6; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicJSONInReflector: no current array exists");
  String::String(v8, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12500);
  v2 = *(a1 + 40);
  if ( !v2 )
  {
    v5 = *(a1 + 56);
    v6 = *(a1 + 48);
    *(a1 + 56) = v5 + 1;
    JSONArray = LogicJSONArray::getJSONArray(v6, v5);
    if ( JSONArray )
      goto LABEL_5;
LABEL_7:
    v4 = 0;
    goto LABEL_8;
  }
  JSONArray = LogicJSONObject::getJSONArray(v2, v8);
  if ( !JSONArray )
    goto LABEL_7;
LABEL_5:
  Databind::JSONInReflector::pushStack(a1);
  *(a1 + 48) = JSONArray;
  v4 = 1;
LABEL_8:
  String::~String(v8);
  return v4;
}

//----- (0000000000638410) ----------------------------------------------------
// Alternative name is '_ZN8Databind15JSONInReflectorC1EPK13LogicJSONNode'
void __fastcall Databind::JSONInReflector::JSONInReflector(__int64 a1, __int64 a2)
{
  *a1 = off_D3D6C8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0;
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
    Debugger::error("LogicJSONInReflector - Unsupported root object type");
  }
}
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);

//----- (00000000006589A0) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectObject(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0

  v3 = *(a1 + 40);
  if ( v3 )
  {
    JSONObject = LogicJSONObject::getJSONObject(v3, a2);
    if ( JSONObject )
    {
LABEL_3:
      Databind::JSONInReflector::pushStack(a1);
      *(a1 + 40) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 56);
    v7 = *(a1 + 48);
    *(a1 + 56) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (000000000065C360) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getBool(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // x0
  __int64 JSONBoolean; // x0

  v4 = *(a1 + 40);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 40);
  }
  JSONBoolean = LogicJSONObject::getJSONBoolean(v4, a2);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return a3 & 1;
}

//----- (00000000007435D4) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::reflectLongArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 JSONArray; // x21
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
  int v18; // w1
  __int64 v19; // x0
  __int64 v20; // x10
  bool v21; // cc
  __int64 v22; // x11
  _OWORD *v23; // x14
  __int128 *v24; // x15
  __int64 v25; // x16
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  int v29; // w24
  __int64 v30; // x0
  __int64 *v31; // x8
  __int64 v32; // x0
  int v33; // w1
  __int64 JSONNumber; // x0
  __int64 LongValue; // x22
  int v36; // w27
  int v37; // w28
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 *v40; // x8
  __int64 v41; // x13
  unsigned __int64 v42; // x23
  __int64 v43; // x11
  int v44; // w9
  __int64 *v45; // x10
  _QWORD *v46; // x12
  __int64 v47; // x12
  _OWORD *v48; // x14
  __int128 *v49; // x15
  __int64 v50; // x16
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1

  v4 = *(a1 + 40);
  if ( v4 )
  {
    JSONArray = LogicJSONObject::getJSONArray(v4, a3);
    if ( JSONArray )
      goto LABEL_3;
LABEL_11:
    *(a2 + 12) = 0;
    return;
  }
  v18 = *(a1 + 56);
  v19 = *(a1 + 48);
  *(a1 + 56) = v18 + 1;
  JSONArray = LogicJSONArray::getJSONArray(v19, v18);
  if ( !JSONArray )
    goto LABEL_11;
LABEL_3:
  Databind::JSONInReflector::pushStack(a1);
  *(a1 + 48) = JSONArray;
  *(a2 + 12) = 0;
  v7 = LogicJSONArray::size(JSONArray);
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
      v20 = 8 * v14 + 8;
      if ( v10 >= v12 + v20 || (v21 = v10 + v20 > v12, v16 = *a2, v17 = v10, !v21) )
      {
        v22 = v15 & 0x1FFFFFFFCLL;
        v23 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFFC;
        v16 = &v12[v22];
        v17 = (v10 + v22 * 8);
        v24 = (v12 + 2);
        v25 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v23 - 1) = v26;
          *v23 = v27;
          v23 += 2;
        }
        while ( v25 );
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
      v28 = *v16++;
      --v11;
      *v17++ = v28;
    }
    while ( v11 > 0 );
LABEL_18:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
  }
  v29 = 0;
  v30 = *(a1 + 48);
  if ( v30 )
    goto LABEL_26;
LABEL_25:
  Debugger::error("LogicJSONInReflector: no current array exists");
  v30 = *(a1 + 48);
LABEL_26:
  while ( v29 < LogicJSONArray::size(v30) )
  {
    v32 = *(a1 + 48);
    if ( !v32 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v32 = *(a1 + 48);
    }
    v33 = *(a1 + 56);
    *(a1 + 56) = v33 + 1;
    JSONNumber = LogicJSONArray::getJSONNumber(v32, v33);
    LongValue = 0;
    if ( JSONNumber )
      LongValue = LogicJSONNumber::getLongValue(JSONNumber);
    v36 = *(a2 + 12);
    if ( v36 == *(a2 + 8) )
    {
      v37 = 2 * v36 ? 2 * v36 : 5;
      if ( v36 < v37 )
      {
        if ( v37 >> 61 )
          v38 = -1;
        else
          v38 = 8LL * v37;
        v39 = ___Znam(v38);
        v40 = *a2;
        v41 = (v36 - 1);
        v42 = v39;
        if ( v36 >= 1 )
        {
          v43 = v41 + 1;
          v44 = v36;
          v45 = *a2;
          v46 = v39;
          if ( (v41 + 1) < 4 )
            goto LABEL_52;
          if ( v39 < &v40[v41 + 1] )
          {
            v44 = v36;
            v45 = *a2;
            v46 = v39;
            if ( v39 + 8 * v41 + 8 > v40 )
              goto LABEL_52;
          }
          v47 = v43 & 0x1FFFFFFFCLL;
          v48 = (v39 + 16);
          v44 = v36 - (v43 & 0xFFFFFFFC);
          v45 = &v40[v47];
          v46 = (v39 + v47 * 8);
          v49 = (v40 + 2);
          v50 = v43 & 0x1FFFFFFFCLL;
          do
          {
            v51 = *(v49 - 1);
            v52 = *v49;
            v50 -= 4;
            v49 += 2;
            *(v48 - 1) = v51;
            *v48 = v52;
            v48 += 2;
          }
          while ( v50 );
          if ( v43 != (v43 & 0x1FFFFFFFCLL) )
          {
LABEL_52:
            do
            {
              v53 = *v45++;
              --v44;
              *v46++ = v53;
            }
            while ( v44 > 0 );
          }
        }
        if ( v40 )
        {
          ___ZdaPv(v40);
          v36 = *(a2 + 12);
        }
        *a2 = v42;
        *(a2 + 8) = v37;
      }
    }
    v31 = *a2;
    *(a2 + 12) = v36 + 1;
    ++v29;
    v31[v36] = LongValue;
    v30 = *(a1 + 48);
    if ( !v30 )
      goto LABEL_25;
  }
  Databind::JSONInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000076862C) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getLong(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 JSONNumber; // x0

  v4 = *(a1 + 40);
  if ( !v4 )
  {
    Debugger::error("LogicJSONInReflector: no current object exists");
    v4 = *(a1 + 40);
  }
  JSONNumber = LogicJSONObject::getJSONNumber(v4, a2);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return a3;
}

//----- (00000000007B6978) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::enterObject(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 JSONObject; // x20
  int v6; // w1
  __int64 v7; // x0

  v3 = *(a1 + 40);
  if ( v3 )
  {
    JSONObject = LogicJSONObject::getJSONObject(v3, a2);
    if ( JSONObject )
    {
LABEL_3:
      Databind::JSONInReflector::pushStack(a1);
      *(a1 + 40) = JSONObject;
      return 1;
    }
  }
  else
  {
    v6 = *(a1 + 56);
    v7 = *(a1 + 48);
    *(a1 + 56) = v6 + 1;
    JSONObject = LogicJSONArray::getJSONObject(v7, v6);
    if ( JSONObject )
      goto LABEL_3;
  }
  return 0;
}

//----- (00000000007CB6BC) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getArraySize(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  return LogicJSONArray::size(v2);
}

//----- (000000000088A78C) ----------------------------------------------------
float __fastcall Databind::JSONInReflector::reflectNextFloat(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getFloatValue(JSONNumber);
  else
    return 0.0;
}

//----- (00000000008BA6BC) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getNextInt(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return 0;
}

//----- (00000000008ED554) ----------------------------------------------------
char *__usercall Databind::JSONInReflector::reflectNextString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v3; // x0
  int v5; // w1
  __int64 JSONString; // x0
  void *StringReference; // x1

  v3 = *(a1 + 48);
  if ( !v3 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v3 = *(a1 + 48);
  }
  v5 = *(a1 + 56);
  *(a1 + 56) = v5 + 1;
  JSONString = LogicJSONArray::getJSONString(v3, v5);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  else
    StringReference = &Databind::Reflector::DEFAULT_STRING;
  return String::String(a2, StringReference);
}

//----- (000000000090CABC) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::destruct(__int64 a1)
{
  if ( *(a1 + 20) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONInReflector");
  *(a1 + 20) = 0;
  *(a1 + 36) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
}

//----- (0000000000911A88) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectInt(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 JSONNumber; // x0

  JSONNumber = LogicJSONObject::getJSONNumber(*(a1 + 40), a3);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return a4;
}

//----- (0000000000928C9C) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::reflectNextBool(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONBoolean; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONBoolean = LogicJSONArray::getJSONBoolean(v2, v3);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return ZN8Databind9Reflector12DEFAULT_BOOLE;
}
// B9EBF0: using guessed type char ZN8Databind9Reflector12DEFAULT_BOOLE;

//----- (000000000095364C) ----------------------------------------------------
__int64 __fastcall Databind::JSONInReflector::getNextLong(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 JSONNumber; // x0

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicJSONInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  JSONNumber = LogicJSONArray::getJSONNumber(v2, v3);
  if ( JSONNumber )
    return LogicJSONNumber::getLongValue(JSONNumber);
  else
    return 0;
}

//----- (0000000000976320) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::reflectIntArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 JSONArray; // x21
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
  int v18; // w1
  __int64 v19; // x0
  __int64 v20; // x10
  bool v21; // cc
  __int64 v22; // x11
  _OWORD *v23; // x14
  __int128 *v24; // x15
  __int64 v25; // x16
  __int128 v26; // q0
  __int128 v27; // q1
  int v28; // t1
  int v29; // w24
  __int64 v30; // x0
  int v31; // w27
  int *v32; // x8
  __int64 v33; // x0
  int v34; // w1
  __int64 JSONNumber; // x0
  int IntValue; // w22
  int v37; // w28
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  int *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x23
  __int64 v43; // x11
  int *v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x9
  __int64 v47; // x10
  _OWORD *v48; // x13
  __int128 *v49; // x14
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  int v53; // t1

  v4 = *(a1 + 40);
  if ( v4 )
  {
    JSONArray = LogicJSONObject::getJSONArray(v4, a3);
    if ( JSONArray )
      goto LABEL_3;
LABEL_11:
    *(a2 + 12) = 0;
    return;
  }
  v18 = *(a1 + 56);
  v19 = *(a1 + 48);
  *(a1 + 56) = v18 + 1;
  JSONArray = LogicJSONArray::getJSONArray(v19, v18);
  if ( !JSONArray )
    goto LABEL_11;
LABEL_3:
  Databind::JSONInReflector::pushStack(a1);
  *(a1 + 48) = JSONArray;
  *(a2 + 12) = 0;
  v7 = LogicJSONArray::size(JSONArray);
  if ( *(a2 + 8) < v7 )
  {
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
    if ( v11 < 1 )
      goto LABEL_18;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 8 )
    {
      v20 = 4 * v14 + 4;
      if ( v10 >= v12 + v20 || (v21 = v10 + v20 > v12, v16 = *a2, v17 = v10, !v21) )
      {
        v22 = v15 & 0x1FFFFFFF8LL;
        v23 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFF8;
        v16 = &v12[v22];
        v17 = (v10 + v22 * 4);
        v24 = (v12 + 4);
        v25 = v15 & 0x1FFFFFFF8LL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 8;
          v24 += 2;
          *(v23 - 1) = v26;
          *v23 = v27;
          v23 += 2;
        }
        while ( v25 );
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
      v28 = *v16++;
      --v11;
      *v17++ = v28;
    }
    while ( v11 > 0 );
LABEL_18:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
  }
  v29 = 0;
  v30 = *(a1 + 48);
  if ( v30 )
    goto LABEL_26;
LABEL_25:
  Debugger::error("LogicJSONInReflector: no current array exists");
  v30 = *(a1 + 48);
LABEL_26:
  while ( v29 < LogicJSONArray::size(v30) )
  {
    v33 = *(a1 + 48);
    if ( !v33 )
    {
      Debugger::error("LogicJSONInReflector: no current array exists");
      v33 = *(a1 + 48);
    }
    v34 = *(a1 + 56);
    *(a1 + 56) = v34 + 1;
    JSONNumber = LogicJSONArray::getJSONNumber(v33, v34);
    IntValue = 0;
    if ( JSONNumber )
      IntValue = LogicJSONNumber::getIntValue(JSONNumber);
    v31 = *(a2 + 12);
    if ( v31 != *(a2 + 8) )
      goto LABEL_24;
    v37 = 2 * v31 ? 2 * v31 : 5;
    if ( v31 >= v37 )
      goto LABEL_24;
    if ( v37 >> 62 )
      v38 = -1;
    else
      v38 = 4LL * v37;
    v39 = ___Znam(v38);
    v40 = *a2;
    v41 = (v31 - 1);
    v42 = v39;
    if ( v31 >= 1 )
    {
      v43 = v41 + 1;
      if ( (v41 + 1) >= 8 )
      {
        v46 = v41;
        if ( v39 >= &v40[v46 + 1] || (v21 = v39 + v46 * 4 + 4 > v40, v44 = *a2, v45 = v39, !v21) )
        {
          v47 = v43 & 0x1FFFFFFF8LL;
          v48 = (v39 + 16);
          v31 -= v43 & 0xFFFFFFF8;
          v44 = &v40[v47];
          v45 = (v39 + v47 * 4);
          v49 = (v40 + 4);
          v50 = v43 & 0x1FFFFFFF8LL;
          do
          {
            v51 = *(v49 - 1);
            v52 = *v49;
            v50 -= 8;
            v49 += 2;
            *(v48 - 1) = v51;
            *v48 = v52;
            v48 += 2;
          }
          while ( v50 );
          if ( v43 == (v43 & 0x1FFFFFFF8LL) )
            goto LABEL_48;
        }
      }
      else
      {
        v44 = *a2;
        v45 = v39;
      }
      do
      {
        v53 = *v44++;
        --v31;
        *v45++ = v53;
      }
      while ( v31 > 0 );
    }
LABEL_48:
    if ( v40 )
      ___ZdaPv(v40);
    v31 = *(a2 + 12);
    *a2 = v42;
    *(a2 + 8) = v37;
LABEL_24:
    v32 = *a2;
    *(a2 + 12) = v31 + 1;
    ++v29;
    v32[v31] = IntValue;
    v30 = *(a1 + 48);
    if ( !v30 )
      goto LABEL_25;
  }
  Databind::JSONInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000985DBC) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::~JSONInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D3D6C8;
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
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);

//----- (0000000000985FAC) ----------------------------------------------------
bool __fastcall Databind::JSONInReflector::isInObject(__int64 a1)
{
  return *(a1 + 40) != 0;
}

//----- (00000000009F6344) ----------------------------------------------------
bool __fastcall Databind::JSONInReflector::isInArray(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (0000000000A05108) ----------------------------------------------------
void __fastcall Databind::JSONInReflector::~JSONInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D3D6C8;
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
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);
