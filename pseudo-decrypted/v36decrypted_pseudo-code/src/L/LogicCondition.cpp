//
// Group: LogicCondition
// Total functions: 8
//

//----- (00000000001B8E84) ----------------------------------------------------
__int64 __fastcall LogicCondition::setData(__int64 result, int a2, int a3)
{
  *(result + 8) = a2;
  *(result + 12) = a3;
  return result;
}

//----- (000000000024F100) ----------------------------------------------------
// Alternative name is '_ZN14LogicConditionC1Ev'
_QWORD *__fastcall LogicCondition::LogicCondition(_QWORD *result)
{
  *result = off_D7CB08;
  result[1] = 0;
  return result;
}
// D7CB08: using guessed type void (__fastcall *off_D7CB08[2])(LogicCondition *__hidden this);

//----- (000000000028F50C) ----------------------------------------------------
__int64 __fastcall LogicCondition::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = result;
  return result;
}

//----- (000000000032590C) ----------------------------------------------------
_QWORD *__fastcall LogicCondition::copy(__int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D7CB08;
  result[1] = *(a1 + 8);
  return result;
}
// D7CB08: using guessed type void (__fastcall *off_D7CB08[2])(LogicCondition *__hidden this);

//----- (000000000063A6FC) ----------------------------------------------------
// Alternative name is '_ZN14LogicConditionC1Eii'
__int64 __fastcall LogicCondition::LogicCondition(__int64 result, int a2, int a3)
{
  *result = off_D7CB08;
  *(result + 8) = a2;
  *(result + 12) = a3;
  return result;
}
// D7CB08: using guessed type void (__fastcall *off_D7CB08[2])(LogicCondition *__hidden this);

//----- (00000000006D0D2C) ----------------------------------------------------
void __usercall LogicCondition::toString(_QWORD *a1@<X8>, int a2, int a3)
{
  String::format(a1, "{condType=%d, target=%d}", a2, a3);
}

//----- (000000000089D570) ----------------------------------------------------
__int64 __fastcall LogicCondition::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  return (*(*a2 + 128LL))(a2, *(a1 + 12));
}

//----- (00000000008A15EC) ----------------------------------------------------
bool __fastcall LogicCondition::isSame(__int64 a1, __int64 a2)
{
  return *(a1 + 8) == *(a2 + 8) && *(a1 + 12) == *(a2 + 12);
}
