//
// Group: std__shared_ptr_emplacewendelsteinDragComponent
// Total functions: 2
//

//----- (00000000009B4318) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::DragComponent>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 112LL))(a1 + 24);
}

//----- (00000000009E9634) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::DragComponent>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
