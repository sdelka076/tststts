//
// Group: DatabindUtilArrayAccessorBasestdstringstdvectorstdstring
// Total functions: 4
//

//----- (00000000009A63CC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<std::string,std::vector<std::string>>::addPtr(__int64 a1)
{
  return (*(*a1 + 128LL))(a1);
}

//----- (00000000009DC83C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<std::string,std::vector<std::string>>::setPtr(__int64 a1)
{
  return (*(*a1 + 136LL))(a1);
}

//----- (00000000009E9314) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessorBase<std::string,std::vector<std::string>>::getPtr(__int64 a1)
{
  return (*(*a1 + 120LL))(a1);
}

//----- (0000000000A27ED8) ----------------------------------------------------
_QWORD *__usercall Databind::Util::ArrayAccessorBase<std::string,std::vector<std::string>>::cloneArray@<X0>(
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
  *result = &off_D79750;
  result[1] = 0;
  return result;
}
// D79750: using guessed type _UNKNOWN *off_D79750;
