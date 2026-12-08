//
// Group: load64
// Total functions: 1
//

//----- (000000000087728C) ----------------------------------------------------
__int64 __fastcall load64(unsigned __int8 *a1)
{
  _ReadStatusReg(TPIDR_EL0);
  return _sub_8772CC(a1);
}
