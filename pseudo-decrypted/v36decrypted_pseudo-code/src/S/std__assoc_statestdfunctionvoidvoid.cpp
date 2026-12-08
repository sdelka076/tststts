//
// Group: std__assoc_statestdfunctionvoidvoid
// Total functions: 4
//

//----- (00000000009B9A40) ----------------------------------------------------
void __fastcall std::__assoc_state<std::function<void ()(void)>>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009EA798) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<std::function<void ()(void)>>::set_value<std::function<void ()(void)>>(
        __int64 a1,
        __int64 a2)
{
  std::mutex *v2; // x19
  __int64 v5; // x23
  __int64 v6; // x8
  std::exception_ptr v8[2]; // [xsp+0h] [xbp-40h] BYREF

  v2 = (a1 + 24);
  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  if ( (*(a1 + 112) & 1) != 0 || (v8[0].__ptr_ = 0, v5 = *(a1 + 16), ___ZNSt13exception_ptrD1Ev(v8), v5) )
    __abort();
  v6 = *(a2 + 32);
  if ( v6 )
  {
    if ( a2 == v6 )
    {
      *(a1 + 160) = a1 + 128;
      (*(**(a2 + 32) + 24LL))(*(a2 + 32));
    }
    else
    {
      *(a1 + 160) = v6;
      *(a2 + 32) = 0;
    }
  }
  else
  {
    *(a1 + 160) = 0;
  }
  *(a1 + 112) |= 5u;
  ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 64));
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (00000000009ECD20) ----------------------------------------------------
__int64 __usercall std::__assoc_state<std::function<void ()(void)>>::move@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x23
  __int64 result; // x0
  std::exception_ptr v6; // [xsp+8h] [xbp-58h] BYREF
  std::exception_ptr v7; // [xsp+10h] [xbp-50h] BYREF
  std::mutex *v8; // [xsp+18h] [xbp-48h] BYREF
  char v9; // [xsp+20h] [xbp-40h]
  __int64 v10; // [xsp+28h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = (a1 + 24);
  v9 = 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(a1, &v8);
  v7.__ptr_ = 0;
  v4 = *(a1 + 16);
  ___ZNSt13exception_ptrD1Ev(&v7);
  if ( v4 )
  {
    ___ZNSt13exception_ptrC1ERKS_(&v6, (a1 + 16));
    ___ZSt17rethrow_exceptionSt13exception_ptr(&v6);
  }
  result = *(a1 + 160);
  if ( !result )
  {
    *(a2 + 32) = 0;
    if ( !v9 )
      return result;
    return ___ZNSt6__ndk15mutex6unlockEv(v8);
  }
  if ( a1 + 128 != result )
  {
    *(a2 + 32) = result;
    *(a1 + 160) = 0;
    if ( !v9 )
      return result;
    return ___ZNSt6__ndk15mutex6unlockEv(v8);
  }
  *(a2 + 32) = a2;
  result = (*(*result + 24LL))(result, a2);
  if ( v9 )
    return ___ZNSt6__ndk15mutex6unlockEv(v8);
  return result;
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000009ECFA8) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<std::function<void ()(void)>>::__on_zero_shared(__int64 a1)
{
  __int64 v2; // x0
  void (*v3)(void); // x8

  if ( (*(a1 + 112) & 1) != 0 )
  {
    v2 = *(a1 + 160);
    if ( a1 + 128 == v2 )
    {
      v3 = *(*v2 + 32LL);
      goto LABEL_6;
    }
    if ( v2 )
    {
      v3 = *(*v2 + 40LL);
LABEL_6:
      v3();
    }
  }
  return (*(*a1 + 8LL))(a1);
}
