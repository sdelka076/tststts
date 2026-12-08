//
// Group: std__shared_ptr_pointerunsignedchar
// Total functions: 3
//

//----- (00000000009F8D34) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<unsigned char  *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIA_hEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009FF488) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<unsigned char  *>::__on_zero_shared(__int64 a1)
{
  void *v1; // x0

  v1 = *(a1 + 24);
  if ( v1 )
    ___ZdaPv(v1);
}

//----- (0000000000A27B00) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<unsigned char  *>::~__shared_ptr_pointer(std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
