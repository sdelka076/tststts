//
// Group: std__shared_ptr_emplaceReceivingMessage
// Total functions: 3
//

//----- (00000000009E9658) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<ReceivingMessage>::~__shared_ptr_emplace(std::__shared_weak_count *this)
{
  void *v2; // x0

  v2 = *(this + 6);
  *this = off_D78370;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
}
// D78370: using guessed type __int64 (__fastcall *off_D78370[2])(std::__shared_weak_count *this);

//----- (0000000000A37584) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<ReceivingMessage>::__on_zero_shared(__int64 a1)
{
  void *v1; // x0

  v1 = *(a1 + 48);
  if ( v1 )
    ___ZdaPv(v1);
}

//----- (0000000000A45A34) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<ReceivingMessage>::~__shared_ptr_emplace(std::__shared_weak_count *this)
{
  void *v2; // x0

  v2 = *(this + 6);
  *this = off_D78370;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
  ___ZdlPv(this);
}
// D78370: using guessed type __int64 (__fastcall *off_D78370[2])(std::__shared_weak_count *this);
