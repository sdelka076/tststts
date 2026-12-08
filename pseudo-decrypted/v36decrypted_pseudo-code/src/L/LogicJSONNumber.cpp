//
// Group: LogicJSONNumber
// Total functions: 15
//

//----- (0000000000241294) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::setIntValue(__int64 result, int a2)
{
  *(result + 16) = a2;
  *(result + 12) = 0;
  return result;
}

//----- (00000000002B10C0) ----------------------------------------------------
void __fastcall LogicJSONNumber::writeToString(__int64 a1, int *a2)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 12) )
  {
    String::format(v3, "%.09f");
    StringBuilder::append(a2, v3);
    String::~String(v3);
  }
  else
  {
    StringBuilder::append(a2, *(a1 + 16));
  }
}

//----- (00000000002C261C) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::getLongValue(__int64 a1)
{
  if ( *(a1 + 12) )
    return *(a1 + 8);
  else
    return *(a1 + 16);
}

//----- (0000000000317334) ----------------------------------------------------
_QWORD *__fastcall LogicJSONNumber::clone(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x21
  _QWORD *v4; // x20

  v2 = ___Znwm(0x18u);
  v3 = *(a1 + 16);
  v4 = v2;
  LogicJSONNode::LogicJSONNode(v2);
  *v4 = off_D73A98;
  v4[2] = v3;
  *(v4 + 12) = *(a1 + 12);
  *(v4 + 2) = *(a1 + 8);
  return v4;
}
// D73A98: using guessed type void (__fastcall *off_D73A98[2])(LogicJSONNode *__hidden this);

//----- (00000000003AB868) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::getIntValue(__int64 a1)
{
  if ( *(a1 + 12) )
    return *(a1 + 8);
  else
    return *(a1 + 16);
}

//----- (00000000003FC23C) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::setLongValue(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  *(result + 12) = 0;
  return result;
}

//----- (0000000000408E78) ----------------------------------------------------
bool __fastcall LogicJSONNumber::equals(__int64 a1, __int64 a2)
{
  int v4; // w21

  if ( !a2 )
    return 0;
  v4 = (*(*a2 + 24LL))(a2);
  if ( v4 != (*(*a1 + 24LL))(a1) )
    return 0;
  if ( *(a1 + 12) )
  {
    if ( *(a2 + 12) )
      return *(a2 + 8) == *(a1 + 8);
    return 0;
  }
  if ( *(a2 + 12) )
    return 0;
  return *(a2 + 16) == *(a1 + 16);
}

//----- (0000000000448B94) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONNumberC1Ei'
_QWORD *__fastcall LogicJSONNumber::LogicJSONNumber(__int64 a1, int a2)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *(a1 + 8) = 0;
  *a1 = off_D73A98;
  *(a1 + 16) = a2;
  *(a1 + 12) = 0;
  return result;
}
// D73A98: using guessed type void (__fastcall *off_D73A98[2])(LogicJSONNode *__hidden this);

//----- (000000000045AA38) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONNumberC1Ev'
_QWORD *__fastcall LogicJSONNumber::LogicJSONNumber(__int64 a1)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *a1 = off_D73A98;
  *(a1 + 12) = 0;
  return result;
}
// D73A98: using guessed type void (__fastcall *off_D73A98[2])(LogicJSONNode *__hidden this);

//----- (00000000006A2494) ----------------------------------------------------
float __fastcall LogicJSONNumber::getFloatValue(__int64 a1)
{
  if ( *(a1 + 12) )
    return *(a1 + 8);
  else
    return *(a1 + 16);
}

//----- (00000000006AEB70) ----------------------------------------------------
__int64 LogicJSONNumber::getType()
{
  return 3;
}

//----- (000000000075FDA4) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONNumberC1Ef'
_QWORD *__fastcall LogicJSONNumber::LogicJSONNumber(__int64 a1, float a2)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *(a1 + 16) = 0;
  *(a1 + 8) = a2;
  *a1 = off_D73A98;
  *(a1 + 12) = 1;
  return result;
}
// D73A98: using guessed type void (__fastcall *off_D73A98[2])(LogicJSONNode *__hidden this);

//----- (0000000000860D70) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONNumberC1Ex'
_QWORD *__fastcall LogicJSONNumber::LogicJSONNumber(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *(a1 + 8) = 0;
  *(a1 + 16) = a2;
  *a1 = off_D73A98;
  *(a1 + 12) = 0;
  return result;
}
// D73A98: using guessed type void (__fastcall *off_D73A98[2])(LogicJSONNode *__hidden this);

//----- (000000000090F820) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::destruct(__int64 a1)
{
  __int64 result; // x0

  result = LogicJSONNode::destruct(a1);
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *(a1 + 12) = 0;
  return result;
}
// 7FACD8: using guessed type _QWORD LogicJSONNode::destruct(LogicJSONNode *__hidden this);

//----- (0000000000917910) ----------------------------------------------------
__int64 __fastcall LogicJSONNumber::setFloatValue(__int64 result, float a2)
{
  *(result + 8) = a2;
  *(result + 12) = 1;
  return result;
}
