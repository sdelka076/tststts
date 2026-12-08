//
// Group: LogicUuid
// Total functions: 5
//

//----- (000000000029DC9C) ----------------------------------------------------
__int64 __fastcall LogicUuid::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 136LL))(a2, *(a1 + 8));
  return (*(*a2 + 136LL))(a2, *(a1 + 16));
}

//----- (00000000002DC5E8) ----------------------------------------------------
__int64 __fastcall LogicUuid::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 256LL))(a2);
  result = (*(*a2 + 256LL))(a2);
  *(a1 + 16) = result;
  return result;
}

//----- (00000000006079AC) ----------------------------------------------------
// Alternative name is '_ZN9LogicUuidC1Ev'
_QWORD *__fastcall LogicUuid::LogicUuid(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D7F140;
  return result;
}
// D7F140: using guessed type void (__fastcall *off_D7F140[2])(LogicUuid *__hidden this);

//----- (00000000007CA568) ----------------------------------------------------
long double __fastcall LogicUuid::copyFrom(__int64 a1, __int64 a2)
{
  long double result; // q0

  result = *(a2 + 8);
  *(a1 + 8) = result;
  return result;
}

//----- (000000000091024C) ----------------------------------------------------
// Alternative name is '_ZN9LogicUuidC1Exx'
_QWORD *__fastcall LogicUuid::LogicUuid(_QWORD *result, __int64 a2, __int64 a3)
{
  *result = off_D7F140;
  result[1] = a2;
  result[2] = a3;
  return result;
}
// D7F140: using guessed type void (__fastcall *off_D7F140[2])(LogicUuid *__hidden this);
