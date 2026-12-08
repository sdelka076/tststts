//
// Group: std__shared_ptr_emplacescPackagedTaskvoid
// Total functions: 3
//

//----- (000000000099F644) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scPackagedTask<void>>::~__shared_ptr_emplace(__int64 a1)
{
  __int64 v2; // x0
  void (*v3)(void); // x8

  *a1 = off_D7CD50;
  *(a1 + 32) = off_D7A6A8;
  ___ZNSt6__ndk16futureIvED1Ev(a1 + 120);
  ___ZNSt6__ndk17promiseIvED1Ev(a1 + 112);
  v2 = *(a1 + 96);
  if ( a1 + 64 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  if ( (*(a1 + 40) & 1) != 0 )
    ___ZdlPv(*(a1 + 56));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000009B7E34) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<scPackagedTask<void>>::~__shared_ptr_emplace(__int64 a1)
{
  __int64 v2; // x0
  void (*v3)(void); // x8

  *a1 = off_D7CD50;
  *(a1 + 32) = off_D7A6A8;
  ___ZNSt6__ndk16futureIvED1Ev(a1 + 120);
  ___ZNSt6__ndk17promiseIvED1Ev(a1 + 112);
  v2 = *(a1 + 96);
  if ( a1 + 64 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  if ( (*(a1 + 40) & 1) != 0 )
    ___ZdlPv(*(a1 + 56));
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000A49708) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<scPackagedTask<void>>::__on_zero_shared(__int64 a1)
{
  return (**(a1 + 32))(a1 + 32);
}
