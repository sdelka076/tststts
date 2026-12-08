//
// Group: LogicJSONNull
// Total functions: 5
//

//----- (0000000000267950) ----------------------------------------------------
// Alternative name is '_ZN13LogicJSONNullC1Ev'
_QWORD *__fastcall LogicJSONNull::LogicJSONNull(_QWORD *a1)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  *a1 = off_D26AF0;
  return result;
}
// D26AF0: using guessed type void (__fastcall *off_D26AF0[2])(LogicJSONNode *__hidden this);

//----- (0000000000596270) ----------------------------------------------------
__int64 LogicJSONNull::getType()
{
  return 6;
}

//----- (00000000006255A8) ----------------------------------------------------
int *__fastcall LogicJSONNull::writeToString(__int64 a1, int *a2)
{
  return StringBuilder::append(a2, &NULL_STRING);
}

//----- (00000000006E4D4C) ----------------------------------------------------
bool __fastcall LogicJSONNull::equals(__int64 a1, __int64 a2)
{
  int v3; // w20

  if ( !a2 )
    return 0;
  v3 = (*(*a2 + 24LL))(a2);
  return v3 == (*(*a1 + 24LL))(a1);
}

//----- (00000000007FAC38) ----------------------------------------------------
_QWORD *LogicJSONNull::clone()
{
  _QWORD *v0; // x19

  v0 = ___Znwm(8u);
  LogicJSONNode::LogicJSONNode(v0);
  *v0 = off_D26AF0;
  return v0;
}
// D26AF0: using guessed type void (__fastcall *off_D26AF0[2])(LogicJSONNode *__hidden this);
