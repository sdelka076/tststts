//
// Group: std__assoc_statestdvectorfloat
// Total functions: 3
//

//----- (000000000098CF80) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<std::vector<float>>::__on_zero_shared(__int64 a1)
{
  void *v2; // x0

  if ( (*(a1 + 112) & 1) != 0 )
  {
    v2 = *(a1 + 120);
    if ( v2 )
    {
      *(a1 + 128) = v2;
      ___ZdlPv(v2);
    }
  }
  return (*(*a1 + 8LL))(a1);
}

//----- (000000000098D618) ----------------------------------------------------
void __fastcall std::__assoc_state<std::vector<float>>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A1AE0C) ----------------------------------------------------
void __usercall std::__assoc_state<std::vector<float>>::move(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x22
  __int64 v5; // x0
  std::exception_ptr v6; // [xsp+0h] [xbp-40h] BYREF
  std::exception_ptr v7; // [xsp+8h] [xbp-38h] BYREF
  std::mutex *v8; // [xsp+10h] [xbp-30h] BYREF
  char v9; // [xsp+18h] [xbp-28h]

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
    v5 = ___ZSt17rethrow_exceptionSt13exception_ptr(&v6);
    scAbstractTreeNode::getChild(v5);
  }
  else
  {
    *a2 = *(a1 + 120);
    *(a2 + 16) = *(a1 + 136);
    *(a1 + 120) = 0;
    *(a1 + 128) = 0;
    *(a1 + 136) = 0;
    if ( v9 )
      ___ZNSt6__ndk15mutex6unlockEv(v8);
  }
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// A1AEB0: using guessed type __int64 __fastcall scAbstractTreeNode::getChild(_QWORD);
