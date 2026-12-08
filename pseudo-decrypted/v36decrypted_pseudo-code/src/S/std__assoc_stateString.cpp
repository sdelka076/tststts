//
// Group: std__assoc_stateString
// Total functions: 3
//

//----- (00000000009942C0) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<String>::__on_zero_shared(_BYTE *a1)
{
  if ( (a1[112] & 1) != 0 )
    String::~String((a1 + 120));
  return (*(*a1 + 8LL))(a1);
}

//----- (00000000009BCA6C) ----------------------------------------------------
void __fastcall std::__assoc_state<String>::copy(__int64 a1)
{
  __int64 v2; // x21
  nlohmann::detail::input_adapter_protocol *v3; // x0
  std::exception_ptr v4; // [xsp+8h] [xbp-38h] BYREF
  std::mutex *v5; // [xsp+10h] [xbp-30h] BYREF
  char v6; // [xsp+18h] [xbp-28h]
  std::exception_ptr v7; // [xsp+28h] [xbp-18h] BYREF

  v5 = (a1 + 24);
  v6 = 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(a1, &v5);
  v7.__ptr_ = 0;
  v2 = *(a1 + 16);
  ___ZNSt13exception_ptrD1Ev(&v7);
  if ( v2 )
  {
    ___ZNSt13exception_ptrC1ERKS_(&v4, (a1 + 16));
    v3 = ___ZSt17rethrow_exceptionSt13exception_ptr(&v4);
    nlohmann::detail::input_adapter_protocol::~input_adapter_protocol(v3);
  }
  else if ( v6 )
  {
    ___ZNSt6__ndk15mutex6unlockEv(v5);
  }
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// 9BCAFC: using guessed type void nlohmann::detail::input_adapter_protocol::~input_adapter_protocol(nlohmann::detail::input_adapter_protocol *__hidden this);

//----- (0000000000A0A320) ----------------------------------------------------
void __fastcall std::__assoc_state<String>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}
