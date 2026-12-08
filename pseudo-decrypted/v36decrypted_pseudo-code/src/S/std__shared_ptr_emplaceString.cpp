//
// Group: std__shared_ptr_emplaceString
// Total functions: 3
//

//----- (0000000000A03E84) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<String>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7F0B0;
  String::~String(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (0000000000A42CA4) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<String>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7F0B0;
  String::~String(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (0000000000A69728) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<String>::__on_zero_shared(__int64 a1)
{
  String::~String(a1 + 24);
}
