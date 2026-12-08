//
// Group: std__shared_ptr_pointervoidscMemoryHandlecreateViewvoidunsignedlongvoidscMemoryH
// Total functions: 3
//

//----- (00000000002A48F4) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<void *,scMemoryHandle::createView(void *,unsigned long,void (*)(scMemoryHandle const&))::$_0,std::allocator<void>>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (000000000049A3D8) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<void *,scMemoryHandle::createView(void *,unsigned long,void (*)(scMemoryHandle const&))::$_0,std::allocator<void>>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scMemoryHandle::createView(void *,unsigned long,void (*)(scMemoryHandle const&))::$_0 )
    return a1 + 32;
  else
    return 0;
}

//----- (000000000091E39C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<void *,scMemoryHandle::createView(void *,unsigned long,void (*)(scMemoryHandle const&))::$_0,std::allocator<void>>::__on_zero_shared(
        __int64 result)
{
  __int64 (__fastcall *v1)(_QWORD); // x1

  v1 = *(result + 32);
  if ( v1 )
    return v1(*(result + 40));
  return result;
}
