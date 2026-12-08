//
// Group: std__shared_ptr_emplacescKeyManager
// Total functions: 3
//

//----- (00000000009C238C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scKeyManager>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 24))(a1 + 24);
}

//----- (0000000000A05B5C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scKeyManager>::~__shared_ptr_emplace(__int64 a1)
{
  _QWORD *v1; // x1

  v1 = *(a1 + 80);
  *a1 = off_D7E7C0;
  *(a1 + 24) = off_D737B0;
  std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
    a1 + 72,
    v1);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 32));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D737B0: using guessed type void (__fastcall *off_D737B0[2])(scKeyManager *__hidden this);
// D7E7C0: using guessed type __int64 (__fastcall *off_D7E7C0[3])();

//----- (0000000000A4A720) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scKeyManager>::~__shared_ptr_emplace(__int64 a1)
{
  _QWORD *v1; // x1

  v1 = *(a1 + 80);
  *a1 = off_D7E7C0;
  *(a1 + 24) = off_D737B0;
  std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
    a1 + 72,
    v1);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 32));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D737B0: using guessed type void (__fastcall *off_D737B0[2])(scKeyManager *__hidden this);
// D7E7C0: using guessed type __int64 (__fastcall *off_D7E7C0[3])();
