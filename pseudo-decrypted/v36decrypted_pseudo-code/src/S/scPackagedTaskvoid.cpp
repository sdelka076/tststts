//
// Group: scPackagedTaskvoid
// Total functions: 3
//

//----- (00000000009AFFC0) ----------------------------------------------------
__int64 __fastcall scPackagedTask<void>::run(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19

  v2 = *(a1 + 64);
  if ( !v2 )
    std::__throw_bad_function_call();
  v3 = a1 + 80;
  (*(*v2 + 48LL))(v2);
  return ___ZNSt6__ndk17promiseIvE9set_valueEv(v3);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);

//----- (00000000009E8F58) ----------------------------------------------------
void __fastcall scPackagedTask<void>::~scPackagedTask(__int64 a1)
{
  __int64 v2; // x0
  void (*v3)(void); // x8

  *a1 = off_D7A6A8;
  ___ZNSt6__ndk16futureIvED1Ev(a1 + 88);
  ___ZNSt6__ndk17promiseIvED1Ev(a1 + 80);
  v2 = *(a1 + 64);
  if ( a1 + 32 == v2 )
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
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();

//----- (0000000000A48700) ----------------------------------------------------
void __fastcall scPackagedTask<void>::~scPackagedTask(char *a1)
{
  char *v2; // x0
  void (*v3)(void); // x8

  *a1 = off_D7A6A8;
  ___ZNSt6__ndk16futureIvED1Ev(a1 + 88);
  ___ZNSt6__ndk17promiseIvED1Ev(a1 + 80);
  v2 = *(a1 + 8);
  if ( a1 + 32 == v2 )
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
  if ( (a1[8] & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
