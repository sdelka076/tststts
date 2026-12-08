//
// Group: std__shared_ptr_emplacescFileInputAdapter
// Total functions: 3
//

//----- (000000000099AA2C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFileInputAdapter>::~__shared_ptr_emplace(__int64 *a1)
{
  *a1 = off_D77AA8;
  a1[3] = &off_D796E8;
  scFile::~scFile(a1 + 4);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D77AA8: using guessed type __int64 (__fastcall *off_D77AA8[3])();
// D796E8: using guessed type __int64 (__fastcall *off_D796E8)(scFileInputAdapter *__hidden this);

//----- (00000000009CB620) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scFileInputAdapter>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 8LL))(a1 + 24);
}

//----- (00000000009E687C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFileInputAdapter>::~__shared_ptr_emplace(__int64 *a1)
{
  *a1 = off_D77AA8;
  a1[3] = &off_D796E8;
  scFile::~scFile(a1 + 4);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D77AA8: using guessed type __int64 (__fastcall *off_D77AA8[3])();
// D796E8: using guessed type __int64 (__fastcall *off_D796E8)(scFileInputAdapter *__hidden this);
