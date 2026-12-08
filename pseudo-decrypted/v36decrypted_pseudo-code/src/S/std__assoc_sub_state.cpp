//
// Group: std__assoc_sub_state
// Total functions: 2
//

//----- (0000000000994300) ----------------------------------------------------
void __fastcall std::__assoc_sub_state::~__assoc_sub_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
}

//----- (0000000000A22E48) ----------------------------------------------------
__int64 __fastcall std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(__int64 a1, __int64 *a2)
{
  __int64 v4; // x0
  __int64 v5; // x22
  std::mutex *v6; // x20
  __int64 v7; // x21
  std::chrono::steady_clock *v8; // x0
  unsigned int v9; // w8
  __int64 v10; // x23
  unsigned int v11; // w8
  std::chrono::steady_clock *v12; // x0
  std::chrono::steady_clock *v13; // x0
  __int64 v14; // x21
  std::chrono::system_clock *v15; // x0
  __int64 v16; // x22
  long double v17; // q1
  __int64 v18; // x21
  __int64 v19; // x2
  std::chrono::steady_clock *v20; // x0
  unsigned int v21; // w19
  std::mutex *v23; // [xsp+30h] [xbp-50h] BYREF
  char v24; // [xsp+38h] [xbp-48h]

  v4 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(a1);
  v5 = *a2;
  v6 = (a1 + 24);
  v7 = v4;
  v23 = (a1 + 24);
  v24 = 1;
  v8 = ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
  v9 = *(a1 + 112);
  if ( (v9 & 8) != 0 )
  {
    v21 = 2;
LABEL_16:
    ___ZNSt6__ndk15mutex6unlockEv(v6);
    return v21;
  }
  if ( (v9 & 4) != 0 )
  {
    v21 = ((v9 >> 2) & 1) == 0;
    goto LABEL_16;
  }
  v10 = v7 + 1000000 * v5;
  while ( 1 )
  {
    v12 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v8);
    if ( v12 >= v10 )
      break;
    v13 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v12);
    v14 = v10 - v13;
    if ( v10 - v13 >= 1 )
    {
      v15 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v13);
      v16 = ___ZNSt6__ndk16chrono12system_clock3nowEv(v15);
      v17 = *&xmmword_B997E0 - v14;
      v18 = v14 + 1000 * v16;
      if ( v16 * *&xmmword_B997F0 >= v17 )
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v19 = v18;
      v20 = ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(
              a1 + 64,
              &v23,
              v19);
      v13 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v20);
    }
    v8 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v13);
    v11 = *(a1 + 112);
    if ( (v11 & 4) != 0 )
      goto LABEL_14;
  }
  v11 = *(a1 + 112);
LABEL_14:
  v21 = ((v11 >> 2) & 1) == 0;
  if ( v24 )
  {
    v6 = v23;
    goto LABEL_16;
  }
  return v21;
}
// 17E970: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(_QWORD, _QWORD, _QWORD);
// B997E0: using guessed type __int128 xmmword_B997E0;
// B997F0: using guessed type __int128 xmmword_B997F0;
