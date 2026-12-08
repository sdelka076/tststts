//
// Group: std__shared_ptr_pointerstdvectorstdstring
// Total functions: 3
//

//----- (00000000009AB130) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<std::string> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009C5228) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<std::string> *>::__on_zero_shared(__int64 a1)
{
  void **v1; // x19
  void **v2; // x20
  void **v3; // x8
  void **v4; // x21
  char v5; // t1
  void *v6; // x0

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v3 = v1[1];
      if ( v3 == v2 )
      {
        v6 = *v1;
      }
      else
      {
        v4 = v3 - 3;
        if ( (*(v3 - 3) & 1) != 0 )
          goto LABEL_7;
        while ( 1 )
        {
          v3 = v4;
          if ( v2 == v4 )
            break;
          v5 = *(v4 - 24);
          v4 -= 3;
          if ( (v5 & 1) != 0 )
LABEL_7:
            ___ZdlPv(*(v3 - 1));
        }
        v6 = *v1;
      }
      v1[1] = v2;
      ___ZdlPv(v6);
    }
    ___ZdlPv(v1);
  }
}

//----- (0000000000A2F8EC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<std::string> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS5_IS7_EEEEEE" )
    return a1 + 24;
  else
    return 0;
}
