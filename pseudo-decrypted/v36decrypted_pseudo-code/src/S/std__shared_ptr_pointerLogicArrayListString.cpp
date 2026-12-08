//
// Group: std__shared_ptr_pointerLogicArrayListString
// Total functions: 3
//

//----- (00000000009B4D28) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<String> *>::__on_zero_shared(__int64 a1)
{
  __int64 *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x9
  void *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v4 = (v2 - 8);
      v3 = *(v2 - 8);
      if ( v3 )
      {
        v5 = 16 * v3;
        v6 = v2 - 16;
        do
        {
          String::~String(v6 + v5);
          v5 -= 16;
        }
        while ( v5 );
      }
      ___ZdaPv(v4);
    }
    ___ZdlPv(v1);
  }
}

//----- (00000000009ED8B4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<LogicArrayList<String> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14LogicArrayListI6StringEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A0765C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<LogicArrayList<String> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
