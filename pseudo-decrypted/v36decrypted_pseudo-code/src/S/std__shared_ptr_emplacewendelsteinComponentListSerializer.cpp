//
// Group: std__shared_ptr_emplacewendelsteinComponentListSerializer
// Total functions: 2
//

//----- (0000000000993E00) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::ComponentListSerializer>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}

//----- (00000000009A2190) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::ComponentListSerializer>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
