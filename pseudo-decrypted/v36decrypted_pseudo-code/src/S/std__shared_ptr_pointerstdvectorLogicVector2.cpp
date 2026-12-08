//
// Group: std__shared_ptr_pointerstdvectorLogicVector2
// Total functions: 3
//

//----- (0000000000996D80) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<LogicVector2> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorI12LogicVector2NS_9allocatorIS2_EEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009EB8A8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<LogicVector2> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A0DE80) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<LogicVector2> *>::__on_zero_shared(__int64 a1)
{
  void **v1; // x19
  void *v2; // x0

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v1[1] = v2;
      ___ZdlPv(v2);
    }
    ___ZdlPv(v1);
  }
}
