//
// Group: LogicJSONHelper
// Total functions: 15
//

//----- (00000000001BA108) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setString(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  _QWORD *v7; // x22
  __int64 v8; // x23

  result = String::equals(a3, &LogicJSONHelper::DEFAULT_STRING);
  if ( (result & 1) == 0 )
  {
    v7 = ___Znwm(0x10u);
    v8 = ___Znwm(0x10u);
    String::String(v8, a3);
    LogicJSONString::LogicJSONString(v7, v8);
    return LogicJSONObject::put(a1, a2, v7);
  }
  return result;
}

//----- (00000000002560B4) ----------------------------------------------------
void __fastcall LogicJSONHelper::getIntArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 JSONArray; // x0
  __int64 v7; // x20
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
  int v27; // w22
  int v28; // w24
  int *v29; // x8
  __int64 JSONNumber; // x0
  int IntValue; // w0
  int v32; // w27
  int v33; // w28
  __int64 v34; // x0
  unsigned __int64 v35; // x0
  int *v36; // x8
  __int64 v37; // x9
  unsigned __int64 v38; // x25
  __int64 v39; // x11
  int *v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  int *v44; // x8
  __int64 v45; // x9
  __int64 v46; // x11
  int *v47; // x9
  _DWORD *v48; // x10
  __int64 v49; // x9
  __int64 v50; // x10
  _OWORD *v51; // x13
  __int128 *v52; // x14
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  int v56; // t1
  __int64 v57; // x9
  __int64 v58; // x10
  _OWORD *v59; // x13
  __int128 *v60; // x14
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  int v64; // t1

  if ( !a3 )
    Debugger::error("pArrayOut need to be allocated!");
  JSONArray = LogicJSONObject::getJSONArray(a1, a2);
  if ( !JSONArray )
    return;
  v7 = JSONArray;
  v8 = LogicJSONArray::size(JSONArray);
  if ( *(a3 + 8) < v8 )
  {
    if ( v8 >> 62 )
      v9 = -1;
    else
      v9 = 4LL * v8;
    v10 = ___Znam(v9);
    v11 = *(a3 + 12);
    v12 = *a3;
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 < 1 )
      goto LABEL_17;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 8 )
    {
      v18 = 4 * v14 + 4;
      if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a3, v17 = v10, !v19) )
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
          goto LABEL_17;
      }
    }
    else
    {
      v16 = *a3;
      v17 = v10;
    }
    do
    {
      v26 = *v16++;
      --v11;
      *v17++ = v26;
    }
    while ( v11 > 0 );
LABEL_17:
    if ( v12 )
      ___ZdaPv(v12);
    *a3 = v13;
    *(a3 + 8) = v8;
  }
  if ( v8 >= 1 )
  {
    v27 = 0;
    while ( 1 )
    {
      JSONNumber = LogicJSONArray::getJSONNumber(v7, v27);
      if ( JSONNumber )
        break;
      Debugger::warning();
      v32 = *(a3 + 12);
      if ( v32 == *(a3 + 8) )
      {
        v33 = 2 * v32 ? 2 * v32 : 5;
        if ( v32 < v33 )
        {
          if ( v33 >> 62 )
            v42 = -1;
          else
            v42 = 4LL * v33;
          v43 = ___Znam(v42);
          v44 = *a3;
          v45 = (v32 - 1);
          v38 = v43;
          if ( v32 >= 1 )
          {
            v46 = v45 + 1;
            if ( (v45 + 1) < 8 )
            {
              v47 = *a3;
              v48 = v43;
              goto LABEL_60;
            }
            v57 = v45;
            if ( v43 < &v44[v57 + 1] )
            {
              v19 = v43 + v57 * 4 + 4 > v44;
              v47 = *a3;
              v48 = v43;
              if ( v19 )
                goto LABEL_67;
            }
            v58 = v46 & 0x1FFFFFFF8LL;
            v59 = (v43 + 16);
            v32 -= v46 & 0xFFFFFFF8;
            v47 = &v44[v58];
            v48 = (v43 + v58 * 4);
            v60 = (v44 + 4);
            v61 = v46 & 0x1FFFFFFF8LL;
            do
            {
              v62 = *(v60 - 1);
              v63 = *v60;
              v61 -= 8;
              v60 += 2;
              *(v59 - 1) = v62;
              *v59 = v63;
              v59 += 2;
            }
            while ( v61 );
            if ( v46 != (v46 & 0x1FFFFFFF8LL) )
            {
LABEL_67:
              do
              {
LABEL_60:
                v64 = *v47++;
                --v32;
                *v48++ = v64;
              }
              while ( v32 > 0 );
            }
          }
          if ( v44 )
            ___ZdaPv(v44);
          v28 = 0;
LABEL_64:
          v32 = *(a3 + 12);
          *a3 = v38;
          *(a3 + 8) = v33;
          goto LABEL_23;
        }
      }
      v28 = 0;
LABEL_23:
      v29 = *a3;
      ++v27;
      *(a3 + 12) = v32 + 1;
      v29[v32] = v28;
      if ( v27 == v8 )
        return;
    }
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
    v32 = *(a3 + 12);
    v28 = IntValue;
    if ( v32 != *(a3 + 8) )
      goto LABEL_23;
    v33 = 2 * v32 ? 2 * v32 : 5;
    if ( v32 >= v33 )
      goto LABEL_23;
    if ( v33 >> 62 )
      v34 = -1;
    else
      v34 = 4LL * v33;
    v35 = ___Znam(v34);
    v36 = *a3;
    v37 = (v32 - 1);
    v38 = v35;
    if ( v32 >= 1 )
    {
      v39 = v37 + 1;
      if ( (v37 + 1) >= 8 )
      {
        v49 = v37;
        if ( v35 >= &v36[v49 + 1] || (v19 = v35 + v49 * 4 + 4 > v36, v40 = *a3, v41 = v35, !v19) )
        {
          v50 = v39 & 0x1FFFFFFF8LL;
          v51 = (v35 + 16);
          v32 -= v39 & 0xFFFFFFF8;
          v40 = &v36[v50];
          v41 = (v35 + v50 * 4);
          v52 = (v36 + 4);
          v53 = v39 & 0x1FFFFFFF8LL;
          do
          {
            v54 = *(v52 - 1);
            v55 = *v52;
            v53 -= 8;
            v52 += 2;
            *(v51 - 1) = v54;
            *v51 = v55;
            v51 += 2;
          }
          while ( v53 );
          if ( v39 == (v39 & 0x1FFFFFFF8LL) )
            goto LABEL_53;
        }
      }
      else
      {
        v40 = *a3;
        v41 = v35;
      }
      do
      {
        v56 = *v40++;
        --v32;
        *v41++ = v56;
      }
      while ( v32 > 0 );
    }
LABEL_53:
    if ( v36 )
      ___ZdaPv(v36);
    goto LABEL_64;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000027EB8C) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setBool(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22

  v6 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v6, a3 & 1);
  return LogicJSONObject::put(a1, a2, v6);
}

//----- (00000000002DD0CC) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::getBool(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONBoolean(a1, a2);
  if ( result )
    return LogicJSONBoolean::isTrue(result);
  return result;
}

//----- (000000000040F250) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::getInt(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 JSONNumber; // x0

  JSONNumber = LogicJSONObject::getJSONNumber(a1, a2);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return a3;
}

//----- (000000000051216C) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::getLogicData(__int64 a1, __int64 a2)
{
  __int64 JSONNumber; // x0
  unsigned int IntValue; // w0

  JSONNumber = LogicJSONObject::getJSONNumber(a1, a2);
  if ( JSONNumber && (IntValue = LogicJSONNumber::getIntValue(JSONNumber)) != 0 )
    return LogicDataTables::getDataById(IntValue);
  else
    return 0;
}

//----- (000000000053AFFC) ----------------------------------------------------
_QWORD *__fastcall LogicJSONHelper::getLogicLong(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21

  v4 = ___Znwm(8u);
  LogicLong::LogicLong(v4);
  LogicJSONHelper::getLogicLong(a1, a2, v4);
  return v4;
}

//----- (000000000054DA8C) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setLogicData(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  int v5; // w21
  __int64 v6; // x22

  if ( a3 )
  {
    v3 = result;
    result = LogicData::getGlobalID(a3);
    if ( result )
    {
      v5 = result;
      v6 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v6, v5);
      return LogicJSONObject::put(v3, a2, v6);
    }
  }
  return result;
}

//----- (00000000005C5274) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setIntArray(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v5; // x21
  _QWORD *v7; // x23
  __int64 i; // x25
  __int64 v9; // x24

  if ( a3 )
  {
    v3 = *(a3 + 12);
    if ( v3 >= 1 )
    {
      v5 = result;
      v7 = ___Znwm(0x18u);
      LogicJSONArray::LogicJSONArray(v7, v3);
      for ( i = 0; i != v3; ++i )
      {
        v9 = ___Znwm(0x18u);
        LogicJSONNumber::LogicJSONNumber(v9, *(*a3 + 4 * i));
        LogicJSONArray::add(v7, v9);
      }
      return LogicJSONObject::put(v5, a2, v7);
    }
  }
  return result;
}

//----- (000000000063FFA0) ----------------------------------------------------
char *__usercall LogicJSONHelper::getString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 StringReference@<X2>,
        __int64 a4@<X8>)
{
  __int64 JSONString; // x0
  __int64 v7; // x21

  JSONString = LogicJSONObject::getJSONString(a1, a2);
  if ( JSONString )
  {
    v7 = JSONString;
    if ( LogicJSONString::getStringValue(JSONString) )
      StringReference = LogicJSONString::getStringReference(v7);
  }
  return String::String(a4, StringReference);
}

//----- (00000000006913D4) ----------------------------------------------------
_QWORD *__fastcall LogicJSONHelper::getIntArray(__int64 a1, __int64 a2)
{
  __int64 JSONArray; // x22
  _QWORD *v5; // x0
  _QWORD *v6; // x21
  int v7; // w0
  __int64 v8; // x0

  JSONArray = LogicJSONObject::getJSONArray(a1, a2);
  v5 = ___Znwm(0x10u);
  v6 = v5;
  if ( JSONArray )
  {
    v7 = LogicJSONArray::size(JSONArray);
    *v6 = 0;
    v6[1] = 0;
    *(v6 + 2) = v7;
    if ( v7 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v7;
    *v6 = ___Znam(v8);
    LogicJSONHelper::getIntArray(a1, a2, v6);
  }
  else
  {
    *v5 = 0;
    v5[1] = 0;
  }
  return v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006D5EEC) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setInt(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x20
  __int64 v6; // x22

  if ( a3 )
  {
    v3 = result;
    v6 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v6, a3);
    return LogicJSONObject::put(v3, a2, v6);
  }
  return result;
}

//----- (00000000006F001C) ----------------------------------------------------
__int64 __fastcall LogicJSONHelper::setNodeIfNotNull(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    return LogicJSONObject::put(a1, a2, a3);
  return a1;
}

//----- (0000000000760B70) ----------------------------------------------------
void __fastcall LogicJSONHelper::getLogicLong(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 JSONNumber; // x0
  __int64 v7; // x0
  _QWORD v8[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+18h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 )
    Debugger::error("pLogicLongOut need to be allocated!");
  operator+(a2, &LogicJSONHelper::LOGIC_LONG_HI_POSTFIX, v9);
  operator+(a2, LogicJSONHelper::LOGIC_LONG_LO_POSTFIX, v8);
  JSONNumber = LogicJSONObject::getJSONNumber(a1, v9);
  if ( JSONNumber )
    LODWORD(JSONNumber) = LogicJSONNumber::getIntValue(JSONNumber);
  *a3 = JSONNumber;
  v7 = LogicJSONObject::getJSONNumber(a1, v8);
  if ( v7 )
    LODWORD(v7) = LogicJSONNumber::getIntValue(v7);
  a3[1] = v7;
  String::~String(v8);
  String::~String(v9);
}
// 11EE990: using guessed type _DWORD LogicJSONHelper::LOGIC_LONG_LO_POSTFIX[4];

//----- (0000000000916674) ----------------------------------------------------
void __fastcall LogicJSONHelper::setLogicLong(__int64 a1, __int64 a2, int *a3)
{
  int v6; // w21
  __int64 v7; // x22
  int v8; // w20
  __int64 v9; // x21
  _QWORD v10[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(a2, &LogicJSONHelper::LOGIC_LONG_HI_POSTFIX, v11);
  operator+(a2, LogicJSONHelper::LOGIC_LONG_LO_POSTFIX, v10);
  v6 = *a3;
  if ( *a3 )
  {
    v7 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v7, v6);
    LogicJSONObject::put(a1, v11, v7);
  }
  v8 = a3[1];
  if ( v8 )
  {
    v9 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v9, v8);
    LogicJSONObject::put(a1, v10, v9);
  }
  String::~String(v10);
  String::~String(v11);
}
// 11EE990: using guessed type _DWORD LogicJSONHelper::LOGIC_LONG_LO_POSTFIX[4];
