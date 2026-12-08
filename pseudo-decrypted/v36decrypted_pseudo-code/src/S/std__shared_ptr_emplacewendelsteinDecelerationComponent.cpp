//
// Group: std__shared_ptr_emplacewendelsteinDecelerationComponent
// Total functions: 2
//

//----- (000000000099E85C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::DecelerationComponent>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 112LL))(a1 + 24);
}

//----- (0000000000A6D154) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::DecelerationComponent>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
