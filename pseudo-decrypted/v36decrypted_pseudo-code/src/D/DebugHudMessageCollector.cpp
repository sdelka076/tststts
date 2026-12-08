//
// Group: DebugHudMessageCollector
// Total functions: 9
//

//----- (00000000001A4EEC) ----------------------------------------------------
__int64 __fastcall DebugHudMessageCollector::getMessage(__int64 a1, int a2)
{
  return **(a1 + 8) + 16LL * a2;
}

//----- (000000000025BAB8) ----------------------------------------------------
__int64 __fastcall DebugHudMessageCollector::forceStartPrinting(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x21

  if ( !*(result + 64) )
  {
    v1 = *(result + 8);
    v2 = result;
    if ( *(v1 + 12) >= 1 )
    {
      v3 = 0;
      v4 = 0;
      result = *(result + 56);
      if ( result )
        goto LABEL_6;
      while ( 1 )
      {
        ++v4;
        v3 += 16;
        if ( v4 >= *(v1 + 12) )
          break;
        result = *(v2 + 56);
        if ( result )
        {
LABEL_6:
          result = (*(*result + 16LL))(result, *v1 + v3, 0xFFFFFFFFLL);
          v1 = *(v2 + 8);
          *(v2 + 64) = 1;
        }
      }
    }
  }
  return result;
}

//----- (00000000002DCEAC) ----------------------------------------------------
void __fastcall DebugHudMessageCollector::~DebugHudMessageCollector(char *a1)
{
  __int64 *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23

  v1 = *(a1 + 1);
  *a1 = off_D558D8;
  if ( v1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      v5 = (v3 - 8);
      v4 = *(v3 - 8);
      if ( v4 )
      {
        v6 = 16 * v4;
        v7 = v3 - 16;
        do
        {
          String::~String(v7 + v6);
          v6 -= 16;
        }
        while ( v6 );
      }
      ___ZdaPv(v5);
    }
    ___ZdlPv(v1);
  }
  *(a1 + 1) = 0;
  *(a1 + 7) = 0;
  __pthread_mutex_destroy((a1 + 16));
  ___ZdlPv(a1);
}
// D558D8: using guessed type void (__fastcall *off_D558D8[2])(DebugHudMessageCollector *__hidden this);

//----- (000000000035C960) ----------------------------------------------------
__int64 __fastcall DebugHudMessageCollector::~DebugHudMessageCollector(__int64 a1)
{
  __int64 *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23

  v1 = *(a1 + 8);
  *a1 = off_D558D8;
  if ( v1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      v5 = (v3 - 8);
      v4 = *(v3 - 8);
      if ( v4 )
      {
        v6 = 16 * v4;
        v7 = v3 - 16;
        do
        {
          String::~String(v7 + v6);
          v6 -= 16;
        }
        while ( v6 );
      }
      ___ZdaPv(v5);
    }
    ___ZdlPv(v1);
  }
  *(a1 + 8) = 0;
  *(a1 + 56) = 0;
  return __pthread_mutex_destroy((a1 + 16));
}
// D558D8: using guessed type void (__fastcall *off_D558D8[2])(DebugHudMessageCollector *__hidden this);

//----- (000000000061C1B0) ----------------------------------------------------
__int64 __usercall DebugHudMessageCollector::combineMessageLinesToString@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  pthread_mutex_t *v3; // x19
  __int64 v5; // x8
  __int64 v6; // x24
  __int64 v7; // x25
  _QWORD v9[3]; // [xsp+8h] [xbp-58h] BYREF

  v3 = (a1 + 16);
  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __pthread_mutex_lock((a1 + 16));
  StringBuilder::StringBuilder(v9, 100 * *(*(a1 + 8) + 12LL));
  v5 = *(a1 + 8);
  if ( *(v5 + 12) >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      StringBuilder::append(v9, *v5 + v6);
      StringBuilder::append(v9, "\n");
      v5 = *(a1 + 8);
      ++v7;
      v6 += 16;
    }
    while ( v7 < *(v5 + 12) );
  }
  StringBuilder::toString(v9, a2);
  StringBuilder::~StringBuilder(v9);
  return __pthread_mutex_unlock(v3);
}

//----- (0000000000691C74) ----------------------------------------------------
__int64 __fastcall DebugHudMessageCollector::getMessageCount(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (00000000006AC474) ----------------------------------------------------
// Alternative name is '_ZN24DebugHudMessageCollectorC1EP9IDebugHud'
_QWORD *__fastcall DebugHudMessageCollector::DebugHudMessageCollector(__int64 a1, __int64 a2)
{
  __int64 v4; // x24
  _QWORD *v5; // x21
  _QWORD *v6; // x0
  _QWORD *v7; // x22
  _QWORD *v8; // x23
  _QWORD *result; // x0

  *a1 = off_D558D8;
  v4 = 160000;
  __pthread_mutex_init((a1 + 16), 0);
  *(a1 + 8) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 10000;
  v6 = ___Znam(160008);
  *v6 = 10000;
  v7 = v6 + 1;
  v8 = v6 + 1;
  do
  {
    result = String::String(v8);
    v4 -= 16;
    v8 += 2;
  }
  while ( v4 );
  *v5 = v7;
  *(a1 + 8) = v5;
  *(a1 + 56) = a2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D558D8: using guessed type void (__fastcall *off_D558D8[2])(DebugHudMessageCollector *__hidden this);

//----- (00000000008712BC) ----------------------------------------------------
__int64 __fastcall DebugHudMessageCollector::addMessage(__int64 a1, __int64 a2, unsigned int a3)
{
  pthread_mutex_t *v3; // x19
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x24
  __int64 v10; // x25
  __int64 v11; // x0
  int v12; // w8
  int v13; // w1
  __int64 v14; // x9
  __int64 v15; // x0

  v3 = (a1 + 16);
  __pthread_mutex_lock((a1 + 16));
  v7 = *(a1 + 8);
  LODWORD(v8) = *(v7 + 12);
  if ( a3 != -1 && !*(a1 + 64) && v8 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = *(a1 + 56);
    if ( v11 )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = *(v7 + 12);
      ++v10;
      v9 += 16;
      if ( v10 >= v8 )
        break;
      v11 = *(a1 + 56);
      if ( v11 )
      {
LABEL_7:
        (*(*v11 + 16LL))(v11, *v7 + v9, 0xFFFFFFFFLL);
        v7 = *(a1 + 8);
        *(a1 + 64) = 1;
      }
    }
  }
  if ( v8 == *(v7 + 8) )
  {
    v12 = 2 * v8;
    if ( v12 )
      v13 = v12;
    else
      v13 = 5;
    LogicArrayList<String>::ensureCapacity(v7, v13);
    LODWORD(v8) = *(v7 + 12);
  }
  v14 = *v7;
  *(v7 + 12) = v8 + 1;
  String::operator=(v14 + 16LL * v8, a2);
  v15 = *(a1 + 56);
  if ( v15 && *(a1 + 64) )
    (*(*v15 + 16LL))(v15, a2, a3);
  return __pthread_mutex_unlock(v3);
}

//----- (00000000008E2D18) ----------------------------------------------------
_QWORD *__fastcall DebugHudMessageCollector::saveMessages(__int64 a1)
{
  pthread_mutex_t *v1; // x19
  __int64 v3; // x20
  _QWORD *v4; // x22
  __int64 v5; // x28
  __int64 v6; // x26
  __int64 v7; // x27
  _QWORD *v8; // x23
  __int64 v9; // x24
  _QWORD *JSONString; // x21
  _BYTE v12[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v13; // [xsp+18h] [xbp-58h]

  v1 = (a1 + 16);
  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __pthread_mutex_lock((a1 + 16));
  v3 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v3);
  v4 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v4, *(*(a1 + 8) + 12LL));
  v5 = *(a1 + 8);
  if ( *(v5 + 12) >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = ___Znwm(0x10u);
      v9 = ___Znwm(0x10u);
      String::String(v9, *v5 + v6);
      LogicJSONString::LogicJSONString(v8, v9);
      LogicJSONArray::add(v4, v8);
      v5 = *(a1 + 8);
      ++v7;
      v6 += 16;
    }
    while ( v7 < *(v5 + 12) );
  }
  String::String(v12, "msgs");
  LogicJSONObject::put(v3, v12, v4);
  String::~String(v12);
  JSONString = LogicJSONParser::createJSONString(v3, 1024);
  (*(*v3 + 16LL))(v3);
  (*(*v3 + 8LL))(v3);
  __pthread_mutex_unlock(v1);
  return JSONString;
}
