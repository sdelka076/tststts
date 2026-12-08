//
// Group: std__shared_ptr_emplacewendelsteinSpawnBurstComponent
// Total functions: 3
//

//----- (00000000009946B4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<wendelstein::SpawnBurstComponent>::__on_zero_shared(__int64 a1)
{
  return (*(*(a1 + 24) + 112LL))(a1 + 24);
}

//----- (00000000009A7480) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::SpawnBurstComponent>::~__shared_ptr_emplace(
        std::__shared_weak_count *this)
{
  void *v2; // x0

  v2 = *(this + 5);
  *this = off_D7F5A8;
  *(this + 3) = off_D52930;
  if ( v2 )
  {
    *(this + 6) = v2;
    ___ZdlPv(v2);
  }
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
  ___ZdlPv(this);
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);
// D7F5A8: using guessed type __int64 (__fastcall *off_D7F5A8[2])(std::__shared_weak_count *this);

//----- (00000000009F3730) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<wendelstein::SpawnBurstComponent>::~__shared_ptr_emplace(
        std::__shared_weak_count *this)
{
  void *v2; // x0

  v2 = *(this + 5);
  *this = off_D7F5A8;
  *(this + 3) = off_D52930;
  if ( v2 )
  {
    *(this + 6) = v2;
    ___ZdlPv(v2);
  }
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);
// D7F5A8: using guessed type __int64 (__fastcall *off_D7F5A8[2])(std::__shared_weak_count *this);
