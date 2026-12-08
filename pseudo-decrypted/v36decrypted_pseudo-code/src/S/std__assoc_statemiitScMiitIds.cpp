//
// Group: std__assoc_statemiitScMiitIds
// Total functions: 1
//

//----- (0000000000A3E178) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<miit::ScMiit::Ids>::copy(__int64 a1)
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
    return OnlineFriendsList::getSide(v5);
  }
  else
  {
    v3 = a1 + 120;
    if ( v8 )
      ___ZNSt6__ndk15mutex6unlockEv(v7);
    return v3;
  }
}
// 181C40: using guessed type __int64 __fastcall ___ZNSt6__ndk117__assoc_sub_state10__sub_waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// A3E208: using guessed type __int64 __fastcall OnlineFriendsList::getSide(_QWORD);
