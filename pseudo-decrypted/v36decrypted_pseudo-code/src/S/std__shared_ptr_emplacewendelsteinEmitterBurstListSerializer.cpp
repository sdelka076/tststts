//
// Group: std__shared_ptr_emplacewendelsteinEmitterBurstListSerializer
// Total functions: 2
//

//----- (0000000000A0D9E0) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::EmitterBurstListSerializer>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A25EF8) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::EmitterBurstListSerializer>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}
