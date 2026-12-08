//
// Group: std__shared_ptr_emplacescFSAndroidAssets
// Total functions: 3
//

//----- (00000000009E8F20) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSAndroidAssets>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D79F40;
  scFSLayerDirectory::~scFSLayerDirectory(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D79F40: using guessed type __int64 (__fastcall *off_D79F40[3])();

//----- (0000000000A0B7FC) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSAndroidAssets>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D79F40;
  scFSLayerDirectory::~scFSLayerDirectory(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D79F40: using guessed type __int64 (__fastcall *off_D79F40[3])();

//----- (0000000000A54394) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scFSAndroidAssets>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}
