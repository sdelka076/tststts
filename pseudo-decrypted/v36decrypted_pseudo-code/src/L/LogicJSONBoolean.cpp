//
// Group: LogicJSONBoolean
// Total functions: 7
//

//----- (0000000000356AC8) ----------------------------------------------------
int *__fastcall LogicJSONBoolean::writeToString(__int64 a1, int *a2)
{
  char v2; // w8
  __int64 *v4; // x1

  v2 = *(a1 + 8);
  if ( (v2 & 1) != 0 )
    v4 = &BOOL_TRUE_STRING;
  else
    v4 = &BOOL_FALSE_STRING;
  return StringBuilder::append(a2, v4);
}
// 11F0450: using guessed type __int64 BOOL_TRUE_STRING;
// 11FF9E8: using guessed type __int64 BOOL_FALSE_STRING;

//----- (00000000003EEB20) ----------------------------------------------------
__int64 __fastcall LogicJSONBoolean::isTrue(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000495BD4) ----------------------------------------------------
__int64 __fastcall LogicJSONBoolean::destruct(LogicJSONNode *a1)
{
  __int64 result; // x0

  result = LogicJSONNode::destruct(a1);
  *(a1 + 8) = 0;
  return result;
}
// 7FACD8: using guessed type _QWORD LogicJSONNode::destruct(LogicJSONNode *__hidden this);

//----- (00000000005D4A44) ----------------------------------------------------
_QWORD *__fastcall LogicJSONBoolean::clone(__int64 a1)
{
  _QWORD *v2; // x0
  char v3; // w20
  _QWORD *v4; // x19

  v2 = ___Znwm(0x10u);
  v3 = *(a1 + 8);
  v4 = v2;
  LogicJSONNode::LogicJSONNode(v2);
  *v4 = off_D74DB8;
  *(v4 + 8) = v3;
  return v4;
}
// D74DB8: using guessed type void (__fastcall *off_D74DB8[2])(LogicJSONNode *__hidden this);

//----- (0000000000728708) ----------------------------------------------------
__int64 LogicJSONBoolean::getType()
{
  return 5;
}

//----- (0000000000877A84) ----------------------------------------------------
bool __fastcall LogicJSONBoolean::equals(unsigned __int8 *a1, unsigned __int8 *a2)
{
  int v4; // w21

  if ( a2 && (v4 = (*(*a2 + 24LL))(a2), v4 == (*(*a1 + 24LL))(a1)) )
    return a2[8] == a1[8];
  else
    return 0;
}

//----- (00000000008DA894) ----------------------------------------------------
// Alternative name is '_ZN16LogicJSONBooleanC1Eb'
_QWORD *__fastcall LogicJSONBoolean::LogicJSONBoolean(__int64 a1, char a2)
{
  char v3; // w20
  _QWORD *result; // x0

  v3 = a2 & 1;
  result = LogicJSONNode::LogicJSONNode(a1);
  *a1 = off_D74DB8;
  *(a1 + 8) = v3;
  return result;
}
// D74DB8: using guessed type void (__fastcall *off_D74DB8[2])(LogicJSONNode *__hidden this);
