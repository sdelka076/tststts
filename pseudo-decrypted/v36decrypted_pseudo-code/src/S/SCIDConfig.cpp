//
// Group: SCIDConfig
// Total functions: 21
//

//----- (000000000018F520) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getInt(__int64 *a1, __int64 a2)
{
  __int64 JSONNumber; // x0
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  JSONNumber = LogicJSONObject::getJSONNumber(*a1, a2);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  operator+("Int not found:", a2, v5);
  Debugger::error(v5);
  String::~String(v5);
  return 0;
}

//----- (00000000002A6834) ----------------------------------------------------
_DWORD *__fastcall SCIDConfig::loadJSON(_DWORD *a1)
{
  int Size; // w19
  char *v3; // x20
  char v4; // w22
  _DWORD *v5; // x0
  _DWORD *v6; // x20
  _QWORD *v7; // x19
  const char *v9; // [xsp+0h] [xbp-C0h]
  _QWORD v10[2]; // [xsp+8h] [xbp-B8h] BYREF
  _DWORD v11[4]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-98h] BYREF
  __int64 v13; // [xsp+38h] [xbp-88h] BYREF
  _DWORD v14[4]; // [xsp+40h] [xbp-80h] BYREF
  int v15[4]; // [xsp+50h] [xbp-70h] BYREF
  _DWORD v16[4]; // [xsp+60h] [xbp-60h] BYREF
  __int64 v17; // [xsp+70h] [xbp-50h] BYREF
  _QWORD v18[2]; // [xsp+80h] [xbp-40h] BYREF
  _QWORD v19[2]; // [xsp+90h] [xbp-30h] BYREF

  Path::updatePath(v16);
  if ( String::endsWith(v16, "/") || String::startsWith(a1, "/") )
  {
    operator+(v16, a1, &v17);
  }
  else if ( v16[0] )
  {
    operator+(v16, "/", v18);
    operator+(v18, a1, &v17);
    String::~String(v18);
  }
  else
  {
    String::String(&v17, a1);
  }
  String::~String(v16);
  if ( !Path::exists(&v17) )
  {
    Path::dataPath(v14);
    if ( String::endsWith(v14, "/") || String::startsWith(a1, "/") )
    {
      operator+(v14, a1, v15);
    }
    else if ( v14[0] )
    {
      operator+(v14, "/", v19);
      operator+(v19, a1, v15);
      String::~String(v19);
    }
    else
    {
      String::String(v15, a1);
    }
    String::operator=(&v17, v15);
    String::~String(v15);
    String::~String(v14);
  }
  TitanInputFile::TitanInputFile(&v13, &v17);
  if ( (TitanInputFile::isOpen(&v13) & 1) == 0 )
  {
    v7 = v12;
    String::format(v12, "File not found %s", v9);
    Debugger::warning();
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  Size = TitanInputFile::getSize(&v13);
  v3 = ___Znam(Size);
  TitanInputFile::read(&v13);
  TitanInputFile::close(&v13);
  String::String(v11, v3, Size);
  ___ZdaPv(v3);
  v4 = LogicJSONParser::s_silenceWarnings;
  LogicJSONParser::s_silenceWarnings = 1;
  v5 = LogicJSONParser::parseJSONNode(v11);
  LogicJSONParser::s_silenceWarnings = v4;
  if ( !v5 || (v6 = v5, (*(*v5 + 24LL))(v5) != 2) )
  {
    v7 = v11;
    String::format(v10, "Unable to parse json object from file %s", v9);
    Debugger::warning();
    String::~String(v10);
    goto LABEL_15;
  }
  v7 = v11;
LABEL_16:
  String::~String(v7);
  TitanInputFile::~TitanInputFile(&v13);
  String::~String(&v17);
  return v6;
}
// 2A69D0: variable 'v9' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (0000000000404524) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getBool(__int64 *a1, __int64 a2, char a3)
{
  __int64 JSONBoolean; // x0

  JSONBoolean = LogicJSONObject::getJSONBoolean(*a1, a2);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  else
    return a3 & 1;
}

//----- (000000000040AB98) ----------------------------------------------------
void *__fastcall SCIDConfig::getString(__int64 *a1, __int64 a2)
{
  __int64 JSONString; // x0
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  JSONString = LogicJSONObject::getJSONString(*a1, a2);
  if ( JSONString )
    return LogicJSONString::getStringReference(JSONString);
  operator+("String not found:", a2, v5);
  Debugger::error(v5);
  String::~String(v5);
  return &EMPTY_STRING;
}

//----- (000000000040ACB4) ----------------------------------------------------
__int64 __fastcall SCIDConfig::setString(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  _QWORD *v9; // x22
  __int64 v10; // x23

  v6 = LogicJSONObject::remove(*a1, a2);
  if ( v6 )
  {
    v7 = v6;
    (*(*v6 + 16LL))(v6);
    (*(*v7 + 8LL))(v7);
  }
  v8 = *a1;
  v9 = ___Znwm(0x10u);
  v10 = ___Znwm(0x10u);
  String::String(v10, a3);
  LogicJSONString::LogicJSONString(v9, v10);
  return LogicJSONObject::put(v8, a2, v9);
}

//----- (000000000043D2FC) ----------------------------------------------------
char *__usercall SCIDConfig::getString@<X0>(
        __int64 *a1@<X0>,
        __int64 a2@<X1>,
        __int64 StringReference@<X2>,
        __int64 a4@<X8>)
{
  __int64 JSONString; // x0

  JSONString = LogicJSONObject::getJSONString(*a1, a2);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  return String::String(a4, StringReference);
}

//----- (00000000004461D4) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getBool(__int64 *a1, __int64 a2)
{
  __int64 JSONBoolean; // x0
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  JSONBoolean = LogicJSONObject::getJSONBoolean(*a1, a2);
  if ( JSONBoolean )
    return LogicJSONBoolean::isTrue(JSONBoolean);
  operator+("Bool not found:", a2, v5);
  Debugger::error(v5);
  String::~String(v5);
  return 0;
}

//----- (00000000004852B0) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getInt(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 JSONNumber; // x0

  JSONNumber = LogicJSONObject::getJSONNumber(*a1, a2);
  if ( JSONNumber )
    return LogicJSONNumber::getIntValue(JSONNumber);
  else
    return a3;
}

//----- (0000000000509E1C) ----------------------------------------------------
_QWORD *__fastcall SCIDConfig::init(_QWORD *result, __int64 a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *result = a2;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000529254) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getObject(__int64 *a1, __int64 a2)
{
  __int64 JSONObject; // x19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  JSONObject = LogicJSONObject::getJSONObject(*a1, a2);
  if ( !JSONObject )
  {
    operator+("Object not found:", a2, v5);
    Debugger::error(v5);
    String::~String(v5);
  }
  return JSONObject;
}

//----- (00000000005F9530) ----------------------------------------------------
__int64 __fastcall SCIDConfig::setArray(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x22

  v6 = LogicJSONObject::remove(*a1, a2);
  if ( v6 )
  {
    v7 = v6;
    (*(*v6 + 16LL))(v6);
    (*(*v7 + 8LL))(v7);
  }
  return LogicJSONObject::put(*a1, a2, a3);
}

//----- (00000000006218A8) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getObject(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONObject(*a1, a2);
  if ( !result )
    return a3;
  return result;
}

//----- (000000000064634C) ----------------------------------------------------
// Alternative name is '_ZN10SCIDConfigC1ERK6String'
void __fastcall SCIDConfig::SCIDConfig(_QWORD *a1, _DWORD *a2)
{
  _DWORD *JSON; // x0
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  JSON = SCIDConfig::loadJSON(a2);
  if ( JSON )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *a1 = JSON;
  }
  else
  {
    String::format(v4, "Unable to load Supercell Account configuration file '%s'");
    Debugger::error(v4);
    String::~String(v4);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006BC70C) ----------------------------------------------------
__int64 __fastcall SCIDConfig::setInt(__int64 *a1, __int64 a2, int a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x22

  v6 = LogicJSONObject::remove(*a1, a2);
  if ( v6 )
  {
    v7 = v6;
    (*(*v6 + 16LL))(v6);
    (*(*v7 + 8LL))(v7);
  }
  v8 = *a1;
  v9 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v9, a3);
  return LogicJSONObject::put(v8, a2, v9);
}

//----- (00000000006E632C) ----------------------------------------------------
__int64 __fastcall SCIDConfig::setBool(__int64 *a1, __int64 a2, char a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x22

  v6 = LogicJSONObject::remove(*a1, a2);
  if ( v6 )
  {
    v7 = v6;
    (*(*v6 + 16LL))(v6);
    (*(*v7 + 8LL))(v7);
  }
  v8 = *a1;
  v9 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v9, a3 & 1);
  return LogicJSONObject::put(v8, a2, v9);
}

//----- (00000000006EFFD8) ----------------------------------------------------
// Alternative name is '_ZN10SCIDConfigC1Ev'
void __fastcall SCIDConfig::SCIDConfig(__int64 *a1)
{
  __int64 v2; // x20

  *a1 = 0;
  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *a1 = v2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006FEA24) ----------------------------------------------------
__int64 __fastcall SCIDConfig::setObject(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x22

  v6 = LogicJSONObject::remove(*a1, a2);
  if ( v6 )
  {
    v7 = v6;
    (*(*v6 + 16LL))(v6);
    (*(*v7 + 8LL))(v7);
  }
  return LogicJSONObject::put(*a1, a2, a3);
}

//----- (000000000076555C) ----------------------------------------------------
// Alternative name is '_ZN10SCIDConfigC1EP15LogicJSONObject'
void __fastcall SCIDConfig::SCIDConfig(_QWORD *a1, __int64 a2)
{
  if ( a2 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    Debugger::error("Supercell Account configuration JSON cannot be NULL.");
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    a2 = 0;
  }
  *a1 = a2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007DC558) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getArray(__int64 *a1, __int64 a2)
{
  __int64 JSONArray; // x19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  JSONArray = LogicJSONObject::getJSONArray(*a1, a2);
  if ( !JSONArray )
  {
    operator+("Array not found:", a2, v5);
    Debugger::error(v5);
    String::~String(v5);
  }
  return JSONArray;
}

//----- (00000000008E29F0) ----------------------------------------------------
__int64 __fastcall SCIDConfig::getArray(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONArray(*a1, a2);
  if ( !result )
    return a3;
  return result;
}

//----- (000000000095A338) ----------------------------------------------------
// Alternative name is '_ZN10SCIDConfigD1Ev'
__int64 __fastcall SCIDConfig::~SCIDConfig(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *a1;
    if ( *a1 )
      result = (*(*result + 8LL))(result);
    *a1 = 0;
  }
  *a1 = 0;
  return result;
}
