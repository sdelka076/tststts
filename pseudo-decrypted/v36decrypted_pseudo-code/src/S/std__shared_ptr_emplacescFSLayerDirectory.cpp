//
// Group: std__shared_ptr_emplacescFSLayerDirectory
// Total functions: 3
//

//----- (00000000009F5060) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scFSLayerDirectory>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}

//----- (0000000000A0B0B8) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSLayerDirectory>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7C7D0;
  scFSLayerDirectory::~scFSLayerDirectory(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D7C7D0: using guessed type __int64 (__fastcall *off_D7C7D0[3])();

//----- (0000000000A51708) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSLayerDirectory>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7C7D0;
  scFSLayerDirectory::~scFSLayerDirectory(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D7C7D0: using guessed type __int64 (__fastcall *off_D7C7D0[3])();
