//
// Group: std__shared_ptr_emplacescFSLayerPackfile
// Total functions: 3
//

//----- (0000000000A14754) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scFSLayerPackfile>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}

//----- (0000000000A37CD0) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSLayerPackfile>::~__shared_ptr_emplace(std::__shared_weak_count *this)
{
  __int64 v2; // x0
  std::__shared_weak_count *v3; // x0

  v2 = *(this + 16);
  *this = off_D760D8;
  *(this + 3) = off_D6B0F8;
  *(this + 16) = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  if ( (*(this + 104) & 1) != 0 )
    ___ZdlPv(*(this + 15));
  v3 = *(this + 12);
  *(this + 3) = off_D7DD88;
  if ( v3 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  if ( (*(this + 56) & 1) != 0 )
    ___ZdlPv(*(this + 9));
  if ( (*(this + 32) & 1) != 0 )
    ___ZdlPv(*(this + 6));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
  ___ZdlPv(this);
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);
// D760D8: using guessed type __int64 (__fastcall *off_D760D8[2])(std::__shared_weak_count *this);
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);

//----- (0000000000A5DDC4) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scFSLayerPackfile>::~__shared_ptr_emplace(std::__shared_weak_count *this)
{
  __int64 v2; // x0
  std::__shared_weak_count *v3; // x0

  v2 = *(this + 16);
  *this = off_D760D8;
  *(this + 3) = off_D6B0F8;
  *(this + 16) = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  if ( (*(this + 104) & 1) != 0 )
    ___ZdlPv(*(this + 15));
  v3 = *(this + 12);
  *(this + 3) = off_D7DD88;
  if ( v3 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  if ( (*(this + 56) & 1) != 0 )
    ___ZdlPv(*(this + 9));
  if ( (*(this + 32) & 1) != 0 )
    ___ZdlPv(*(this + 6));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);
// D760D8: using guessed type __int64 (__fastcall *off_D760D8[2])(std::__shared_weak_count *this);
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);
