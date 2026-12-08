//
// Group: std__assoc_statefloat
// Total functions: 3
//

//----- (00000000009ACE18) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<float>::__on_zero_shared(__int64 result)
{
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000009C4D04) ----------------------------------------------------
void __fastcall std::__assoc_state<float>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009E9274) ----------------------------------------------------
void __fastcall std::__assoc_state<float>::move(__int64 a1)
{
  __int64 v2; // x21
  void *v3; // x0
  std::exception_ptr v4; // [xsp+0h] [xbp-40h] BYREF
  std::exception_ptr v5; // [xsp+8h] [xbp-38h] BYREF
  std::mutex *v6; // [xsp+10h] [xbp-30h] BYREF
  char v7; // [xsp+18h] [xbp-28h]

  v6 = (a1 + 24);
  v7 = 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(a1, &v6);
  v5.__ptr_ = 0;
  v2 = *(a1 + 16);
  ___ZNSt13exception_ptrD1Ev(&v5);
  if ( v2 )
  {
    ___ZNSt13exception_ptrC1ERKS_(&v4, (a1 + 16));
    v3 = ___ZSt17rethrow_exceptionSt13exception_ptr(&v4);
    ChatStreamEntry::~ChatStreamEntry(v3);
  }
  else if ( v7 )
  {
    ___ZNSt6__ndk15mutex6unlockEv(v6);
  }
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
