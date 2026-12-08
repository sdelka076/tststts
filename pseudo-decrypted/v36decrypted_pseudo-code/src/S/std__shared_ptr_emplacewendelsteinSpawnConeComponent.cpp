//
// Group: std__shared_ptr_emplacewendelsteinSpawnConeComponent
// Total functions: 2
//

//----- (00000000009DBB6C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::SpawnConeComponent>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A701A0) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::SpawnConeComponent>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 112LL))(a1 + 24);
}
