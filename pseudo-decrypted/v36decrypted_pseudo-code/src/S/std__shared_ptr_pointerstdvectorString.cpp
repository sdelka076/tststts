//
// Group: std__shared_ptr_pointerstdvectorString
// Total functions: 3
//

//----- (00000000009C108C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<String> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorI6StringNS_9allocatorIS2_EEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009C3D44) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<String> *>::__on_zero_shared(__int64 a1)
{
  void **v1; // x19
  void *v2; // x21
  __int64 v3; // x20
  void *v4; // x0

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v3 = v1[1];
      if ( v3 == v2 )
      {
        v4 = *v1;
      }
      else
      {
        do
        {
          v3 -= 16;
          String::~String(v3);
        }
        while ( v2 != v3 );
        v4 = *v1;
      }
      v1[1] = v2;
      ___ZdlPv(v4);
    }
    ___ZdlPv(v1);
  }
}

//----- (00000000009EB128) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<String> *>::~__shared_ptr_pointer(std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
