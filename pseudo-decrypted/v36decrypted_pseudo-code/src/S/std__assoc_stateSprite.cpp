//
// Group: std__assoc_stateSprite
// Total functions: 3
//

//----- (00000000009C1FE0) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<Sprite *>::move(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x19
  __int64 v5; // x0
  std::exception_ptr v6; // [xsp+8h] [xbp-38h] BYREF
  std::mutex *v7; // [xsp+10h] [xbp-30h] BYREF
  char v8; // [xsp+18h] [xbp-28h]
  std::exception_ptr v9; // [xsp+28h] [xbp-18h] BYREF

  v7 = (a1 + 24);
  v8 = 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(a1, &v7);
  v9.__ptr_ = 0;
  v2 = *(a1 + 16);
  ___ZNSt13exception_ptrD1Ev(&v9);
  if ( v2 )
  {
    ___ZNSt13exception_ptrC1ERKS_(&v6, (a1 + 16));
    v5 = ___ZSt17rethrow_exceptionSt13exception_ptr(&v6);
    return Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::get(v5);
  }
  else
  {
    v3 = *(a1 + 120);
    if ( v8 )
      ___ZNSt6__ndk15mutex6unlockEv(v7);
    return v3;
  }
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// 9C2070: using guessed type __int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::get(_QWORD);

//----- (00000000009FEA80) ----------------------------------------------------
void __fastcall std::__assoc_state<Sprite *>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A02A14) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<Sprite *>::__on_zero_shared(__int64 result)
{
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
