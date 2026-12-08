//
// Group: DatabindUtilArrayAccessorBaseLogicVector2LogicArrayListLogicVector2
// Total functions: 4
//

//----- (000000000098D574) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<LogicVector2,LogicArrayList<LogicVector2>>::setPtr(__int64 a1)
{
  return (*(*a1 + 136LL))(a1);
}

//----- (00000000009AE8CC) ----------------------------------------------------
_QWORD *__usercall Databind::Util::ArrayAccessorBase<LogicVector2,LogicArrayList<LogicVector2>>::cloneArray@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  _QWORD *result; // x0

  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  v5 = v4;
  (*(*a1 + 144LL))(a1, v4);
  result = ___Znwm(0x20u);
  *a2 = v5;
  a2[1] = result;
  result[2] = 0;
  result[3] = v5;
  *result = &off_D7CE60;
  result[1] = 0;
  return result;
}
// D7CE60: using guessed type _UNKNOWN *off_D7CE60;

//----- (00000000009FD1DC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<LogicVector2,LogicArrayList<LogicVector2>>::getPtr(__int64 a1)
{
  return (*(*a1 + 120LL))(a1);
}

//----- (0000000000A0AAF4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<LogicVector2,LogicArrayList<LogicVector2>>::addPtr(__int64 a1)
{
  return (*(*a1 + 128LL))(a1);
}
