//
// Group: DatabindUtilArrayAccessorBaseintstdvectorint
// Total functions: 4
//

//----- (00000000009C4DDC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<int,std::vector<int>>::getPtr(__int64 a1)
{
  return (*(*a1 + 120LL))(a1);
}

//----- (0000000000A0B4D0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<int,std::vector<int>>::setPtr(__int64 a1)
{
  return (*(*a1 + 136LL))(a1);
}

//----- (0000000000A148D4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<int,std::vector<int>>::addPtr(__int64 a1)
{
  return (*(*a1 + 128LL))(a1);
}

//----- (0000000000A391C0) ----------------------------------------------------
_QWORD *__usercall Databind::Util::ArrayAccessorBase<int,std::vector<int>>::cloneArray@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  _QWORD *result; // x0

  v4 = ___Znwm(0x18u);
  v4[1] = 0;
  v4[2] = 0;
  *v4 = 0;
  v5 = v4;
  (*(*a1 + 144LL))(a1, v4);
  result = ___Znwm(0x20u);
  *a2 = v5;
  a2[1] = result;
  result[2] = 0;
  result[3] = v5;
  *result = &off_D7EE68;
  result[1] = 0;
  return result;
}
// D7EE68: using guessed type _UNKNOWN *off_D7EE68;
