//
// Group: AnalyticEvent
// Total functions: 15
//

//----- (00000000001B9EE0) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0

  v2 = *(a1 + 24);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 24);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 24) = 0;
  }
  result = String::operator=(a1 + 8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12001);
  *(a1 + 24) = 0;
  return result;
}

//----- (00000000002787DC) ----------------------------------------------------
void __fastcall AnalyticEvent::encode(__int64 a1, __int64 a2)
{
  _QWORD *JSONString; // x19

  (*(*a2 + 32LL))(a2, a1 + 8);
  JSONString = LogicJSONParser::createJSONString(*(a1 + 24), 128);
  (*(*a2 + 56LL))(a2, JSONString);
  if ( JSONString )
  {
    String::~String(JSONString);
    ___ZdlPv(JSONString);
  }
}

//----- (000000000039D6C8) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::setJSON(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
  {
    result = *(a1 + 24);
    if ( !result )
      goto LABEL_8;
  }
  else
  {
    Debugger::error("AnalyticEvent::setJSON NULL!");
    result = *(a1 + 24);
    if ( !result )
      goto LABEL_8;
  }
  (*(*result + 16LL))(result);
  result = *(a1 + 24);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 24) = 0;
LABEL_8:
  *(a1 + 24) = a2;
  return result;
}

//----- (00000000003E5E20) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::getNumber(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONNumber(*(a1 + 24), a2);
  if ( result )
    return LogicJSONNumber::getIntValue(result);
  return result;
}

//----- (00000000003EB4C8) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::setBoolean(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x20
  __int64 v6; // x22

  v3 = *(a1 + 24);
  v6 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v6, a3 & 1);
  return LogicJSONObject::put(v3, a2, v6);
}

//----- (00000000003EBF54) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::getBoolean(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONBoolean(*(a1 + 24), a2);
  if ( result )
    return LogicJSONBoolean::isTrue(result);
  return result;
}

//----- (00000000003EDBD8) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::getJSON(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000044A568) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::setString(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  _QWORD *v6; // x22
  __int64 v7; // x23

  v3 = *(a1 + 24);
  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(0x10u);
  String::String(v7, a3);
  LogicJSONString::LogicJSONString(v6, v7);
  return LogicJSONObject::put(v3, a2, v6);
}

//----- (000000000048A19C) ----------------------------------------------------
__int64 __fastcall AnalyticEvent::setNumber(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x20
  __int64 v6; // x22

  v3 = *(a1 + 24);
  v6 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v6, a3);
  return LogicJSONObject::put(v3, a2, v6);
}

//----- (0000000000586498) ----------------------------------------------------
// Alternative name is '_ZN13AnalyticEventC1Ev'
void __fastcall AnalyticEvent::AnalyticEvent(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 v3; // x20

  v1 = (a1 + 1);
  *a1 = off_D6F638;
  String::String(a1 + 1);
  String::operator=(v1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12001);
  a1[3] = 0;
  v3 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v3);
  a1[3] = v3;
}
// D6F638: using guessed type void (__fastcall *off_D6F638[2])(AnalyticEvent *__hidden this);

//----- (000000000086AC68) ----------------------------------------------------
void *__fastcall AnalyticEvent::getString(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x0

  JSONString = LogicJSONObject::getJSONString(*(a1 + 24), a2);
  if ( JSONString )
    return LogicJSONString::getStringReference(JSONString);
  else
    return &EMPTY_STRING;
}

//----- (0000000000944830) ----------------------------------------------------
// Alternative name is '_ZN13AnalyticEventC1ERK6String'
void __fastcall AnalyticEvent::AnalyticEvent(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0
  __int64 v6; // x19

  v2 = (a1 + 1);
  *a1 = off_D6F638;
  String::String(a1 + 1);
  v5 = String::operator=(v2, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12001);
  a1[3] = 0;
  String::operator=(v5, a2);
  v6 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v6);
  a1[3] = v6;
}
// D6F638: using guessed type void (__fastcall *off_D6F638[2])(AnalyticEvent *__hidden this);

//----- (0000000000945888) ----------------------------------------------------
void __fastcall AnalyticEvent::decode(__int64 a1, __int64 a2)
{
  _DWORD *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(*a2 + 168LL))(v8, a2, 1024);
  String::operator=((a1 + 8), v8);
  String::~String(v8);
  v4 = (*(*a2 + 176LL))(a2, 900000);
  v5 = LogicJSONParser::parseJSONObject(v4);
  if ( !v5 )
    Debugger::error("AnalyticEvent::setJSON NULL!");
  v6 = *(a1 + 24);
  if ( v6 )
  {
    (*(*v6 + 16LL))(v6);
    v7 = *(a1 + 24);
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    *(a1 + 24) = 0;
  }
  *(a1 + 24) = v5;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
}

//----- (0000000000990148) ----------------------------------------------------
void __fastcall AnalyticEvent::~AnalyticEvent(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D6F638;
  v2 = String::operator=((a1 + 1), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12001);
  a1[3] = 0;
  String::~String(v2);
}
// D6F638: using guessed type void (__fastcall *off_D6F638[2])(AnalyticEvent *__hidden this);

//----- (00000000009D6228) ----------------------------------------------------
void __fastcall AnalyticEvent::~AnalyticEvent(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D6F638;
  v2 = String::operator=((a1 + 1), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12001);
  a1[3] = 0;
  String::~String(v2);
  ___ZdlPv(a1);
}
// D6F638: using guessed type void (__fastcall *off_D6F638[2])(AnalyticEvent *__hidden this);
