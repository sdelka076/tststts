//
// Group: std__shared_ptr_pointerLogicArrayListstdstring
// Total functions: 3
//

//----- (0000000000997A90) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<std::string> *>::__on_zero_shared(__int64 a1)
{
  __int64 *v1; // x19
  __int64 v2; // x21
  __int64 v3; // x8
  __int64 v4; // x22

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v3 = *(v2 - 8);
      if ( v3 )
      {
        v4 = 24 * v3;
        do
        {
          if ( (*(v2 + v4 - 24) & 1) != 0 )
            ___ZdlPv(*(v2 + v4 - 8));
          v4 -= 24;
        }
        while ( v4 );
      }
      ___ZdaPv((v2 - 8));
    }
    ___ZdlPv(v1);
  }
}

//----- (00000000009B8478) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<std::string> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A4D074) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<LogicArrayList<std::string> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14LogicArrayListINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEE" )
    return a1 + 24;
  else
    return 0;
}
