//
// Group: std__shared_ptr_pointerLogicArrayListVector3float
// Total functions: 3
//

//----- (000000000098292C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<Vector3<float>> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009A516C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<Vector3<float>> *>::__on_zero_shared(__int64 a1)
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

//----- (00000000009AAB98) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<LogicArrayList<Vector3<float>> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14LogicArrayListI7Vector3IfEEEE" )
    return a1 + 24;
  else
    return 0;
}
