//
// Group: std__function__funcSCWFileloadSCWFileInput_0stdallocatorSCWFileloadSCWFileInput_
// Total functions: 5
//

//----- (000000000023B4BC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SCWFile::load(SCWFileInput &)::$_0,std::allocator<SCWFile::load(SCWFileInput &)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(***(a1 + 8) + 24LL))(**(a1 + 8), **(a1 + 8), *(a1 + 16), *(a1 + 24));
}

//----- (000000000024C1D8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SCWFile::load(SCWFileInput &)::$_0,std::allocator<SCWFile::load(SCWFileInput &)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN7SCWFile4loadER12SCWFileInputE3__0;
}
// D6F0F0: using guessed type _UNKNOWN *ZTIZN7SCWFile4loadER12SCWFileInputE3__0;

//----- (00000000004086A0) ----------------------------------------------------
long double __fastcall std::__function::__func<SCWFile::load(SCWFileInput &)::$_0,std::allocator<SCWFile::load(SCWFileInput &)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D59D60;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D59D60: using guessed type __int64 (__fastcall *off_D59D60[9])();

//----- (00000000005CE9FC) ----------------------------------------------------
long double __fastcall std::__function::__func<SCWFile::load(SCWFileInput &)::$_0,std::allocator<SCWFile::load(SCWFileInput &)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D59D60;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D59D60: using guessed type __int64 (__fastcall *off_D59D60[9])();

//----- (0000000000698E70) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SCWFile::load(SCWFileInput &)::$_0,std::allocator<SCWFile::load(SCWFileInput &)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SCWFile::load(SCWFileInput &)::$_0 )
    return a1 + 8;
  else
    return 0;
}
