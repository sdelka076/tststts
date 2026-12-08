//
// Group: std__shared_ptr_pointerLogicArrayListLogicVector3
// Total functions: 3
//

//----- (00000000009A28E0) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<LogicVector3> *>::__on_zero_shared(__int64 a1)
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

//----- (00000000009B34CC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<LogicArrayList<LogicVector3> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14LogicArrayListI12LogicVector3EEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A0B094) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<LogicVector3> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
