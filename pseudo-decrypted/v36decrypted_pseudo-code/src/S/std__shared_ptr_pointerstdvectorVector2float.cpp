//
// Group: std__shared_ptr_pointerstdvectorVector2float
// Total functions: 3
//

//----- (00000000009AFEE8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<Vector2<float>> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009B805C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<Vector2<float>> *>::__on_zero_shared(__int64 a1)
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

//----- (0000000000A5CB50) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<Vector2<float>> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorI7Vector2IfENS_9allocatorIS3_EEEEEE" )
    return a1 + 24;
  else
    return 0;
}
