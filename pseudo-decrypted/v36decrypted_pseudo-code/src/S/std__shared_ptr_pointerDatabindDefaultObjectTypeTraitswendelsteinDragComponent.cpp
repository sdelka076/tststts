//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinDragComponent
// Total functions: 3
//

//----- (00000000009EB184) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::DragComponent> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000009ED83C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::DragComponent> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A1E8CC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::DragComponent> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein13DragComponentEEEEE" )
    return a1 + 24;
  else
    return 0;
}
