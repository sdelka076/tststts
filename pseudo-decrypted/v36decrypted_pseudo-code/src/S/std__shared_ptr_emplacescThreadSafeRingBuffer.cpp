//
// Group: std__shared_ptr_emplacescThreadSafeRingBuffer
// Total functions: 3
//

//----- (00000000009C4DF8) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scThreadSafeRingBuffer>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7AAC8;
  scThreadSafeRingBuffer::~scThreadSafeRingBuffer(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D7AAC8: using guessed type __int64 (__fastcall *off_D7AAC8[3])();

//----- (00000000009C7D98) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scThreadSafeRingBuffer>::__on_zero_shared(__int64 a1)
{
  scThreadSafeRingBuffer::~scThreadSafeRingBuffer(a1 + 24);
}

//----- (00000000009D6EE4) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scThreadSafeRingBuffer>::~__shared_ptr_emplace(std::__shared_weak_count *a1)
{
  *a1 = off_D7AAC8;
  scThreadSafeRingBuffer::~scThreadSafeRingBuffer(a1 + 24);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D7AAC8: using guessed type __int64 (__fastcall *off_D7AAC8[3])();
