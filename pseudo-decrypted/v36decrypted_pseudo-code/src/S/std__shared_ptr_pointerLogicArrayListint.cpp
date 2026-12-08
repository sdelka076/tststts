//
// Group: std__shared_ptr_pointerLogicArrayListint
// Total functions: 3
//

//----- (00000000009AACF8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<int> *>::~__shared_ptr_pointer(std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009CAFB0) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<int> *>::__on_zero_shared(__int64 a1)
{
  void **v1; // x19

  v1 = *(a1 + 24);
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
}

//----- (00000000009D6794) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<LogicArrayList<int> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14LogicArrayListIiEEE" )
    return a1 + 24;
  else
    return 0;
}
