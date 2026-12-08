//
// Group: LogicJSONString
// Total functions: 8
//

//----- (0000000000265DE4) ----------------------------------------------------
__int64 __fastcall LogicJSONString::getStringReference(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000027CE58) ----------------------------------------------------
__int64 __fastcall LogicJSONString::getStringValue(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000002BCB88) ----------------------------------------------------
_QWORD *__fastcall LogicJSONString::clone(__int64 a1)
{
  __int64 v1; // x20
  _QWORD *v2; // x0
  _QWORD *v3; // x19
  __int64 v4; // x21

  v1 = *(a1 + 8);
  v2 = ___Znwm(0x10u);
  v3 = v2;
  if ( v1 )
  {
    v4 = ___Znwm(0x10u);
    String::String(v4, v1);
    LogicJSONNode::LogicJSONNode(v3);
    *v3 = off_D6FA08;
    v3[1] = v4;
  }
  else
  {
    LogicJSONNode::LogicJSONNode(v2);
    *v3 = off_D6FA08;
    v3[1] = 0;
  }
  return v3;
}
// D6FA08: using guessed type void (__fastcall *off_D6FA08[2])(LogicJSONNode *__hidden this);

//----- (000000000035D3EC) ----------------------------------------------------
int *__fastcall LogicJSONString::writeToString(__int64 a1, int *a2)
{
  return LogicJSONParser::writeString(*(a1 + 8), a2);
}

//----- (0000000000475DC4) ----------------------------------------------------
bool __fastcall LogicJSONString::equals(_QWORD *a1, _QWORD *a2)
{
  int v4; // w21
  __int64 v5; // x8
  __int64 v6; // x1
  _BOOL8 result; // x0

  if ( !a2 )
    return 0;
  v4 = (*(*a2 + 24LL))(a2);
  if ( v4 != (*(*a1 + 24LL))(a1) )
    return 0;
  v5 = a2[1];
  v6 = a1[1];
  result = (v5 | v6) == 0;
  if ( v5 )
  {
    if ( v6 )
      return String::equals(v5, v6);
  }
  return result;
}

//----- (00000000006EF120) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONStringC1EP6String'
_QWORD *__fastcall LogicJSONString::LogicJSONString(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *a1 = off_D6FA08;
  a1[1] = a2;
  return result;
}
// D6FA08: using guessed type void (__fastcall *off_D6FA08[2])(LogicJSONNode *__hidden this);

//----- (000000000090A38C) ----------------------------------------------------
void __fastcall LogicJSONString::destruct(__int64 *a1)
{
  void *v2; // x20

  LogicJSONNode::destruct(a1);
  v2 = a1[1];
  if ( v2 )
  {
    String::~String(a1[1]);
    ___ZdlPv(v2);
  }
  a1[1] = 0;
}
// 7FACD8: using guessed type _QWORD LogicJSONNode::destruct(LogicJSONNode *__hidden this);

//----- (000000000090D180) ----------------------------------------------------
__int64 LogicJSONString::getType()
{
  return 4;
}
