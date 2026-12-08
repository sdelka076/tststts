//
// Group: std__shared_ptr_emplacenlohmanndetailinput_buffer_adapter
// Total functions: 2
//

//----- (0000000000980738) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<nlohmann::detail::input_buffer_adapter>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 8LL))(a1 + 24);
}

//----- (0000000000A061DC) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<nlohmann::detail::input_buffer_adapter>::~__shared_ptr_emplace(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
