//
// Group: scPackagedTaskstdpairboolString
// Total functions: 4
//

//----- (00000000009F9820) ----------------------------------------------------
void __fastcall scPackagedTask<std::pair<bool,String>>::run(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v6[16]; // [xsp+10h] [xbp-30h] BYREF
  std::exception_ptr v7; // [xsp+28h] [xbp-18h] BYREF

  v2 = *(a1 + 64);
  if ( !v2 )
    std::__throw_bad_function_call();
  (*(*v2 + 48LL))(&v5);
  v3 = *(a1 + 80);
  if ( !v3
    || (___ZNSt6__ndk15mutex4lockEv((v3 + 24)), (*(v3 + 112) & 1) != 0)
    || (v7.__ptr_ = 0, v4 = *(v3 + 16), ___ZNSt13exception_ptrD1Ev(&v7), v4) )
  {
    __abort();
  }
  *(v3 + 120) = v5;
  String::String(v3 + 128, v6);
  *(v3 + 112) |= 5u;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v3 + 64));
  ___ZNSt6__ndk15mutex6unlockEv((v3 + 24));
  String::~String(v6);
}

//----- (0000000000A0BD88) ----------------------------------------------------
void __fastcall scPackagedTask<std::pair<bool,String>>::~scPackagedTask(char *a1)
{
  unsigned __int64 *v2; // x0
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x0
  __int64 v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x0
  void (*v10)(void); // x8
  _BYTE v11[32]; // [xsp+8h] [xbp-38h] BYREF
  std::exception_ptr v12; // [xsp+28h] [xbp-18h] BYREF
  std::error_code v13; // 0:x1.16

  v2 = *(a1 + 11);
  *a1 = &off_D7DEA0;
  if ( !v2 )
    goto LABEL_5;
  v3 = v2 + 1;
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16))(v2);
    v5 = *(a1 + 10);
    if ( !v5 )
      goto LABEL_14;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 10);
    if ( !v5 )
      goto LABEL_14;
  }
  if ( (*(v5 + 112) & 1) == 0 )
  {
    v12.__ptr_ = 0;
    v6 = *(v5 + 16);
    ___ZNSt13exception_ptrD1Ev(&v12);
    v5 = *(a1 + 10);
    if ( !v6 && *(v5 + 8) >= 1 )
    {
      v13.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v13.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v11, v13);
      __abort();
    }
  }
  v7 = (v5 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
    (*(*v5 + 16LL))(v5);
LABEL_14:
  v9 = *(a1 + 8);
  if ( a1 + 32 == v9 )
  {
    v10 = *(*v9 + 32LL);
  }
  else
  {
    if ( !v9 )
      goto LABEL_19;
    v10 = *(*v9 + 40LL);
  }
  v10();
LABEL_19:
  if ( (a1[8] & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D7DEA0: using guessed type __int64 (__fastcall *off_D7DEA0)();

//----- (0000000000A1C4B8) ----------------------------------------------------
__int64 __fastcall scPackagedTask<std::pair<bool,String>>::scPackagedTask(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  std::mutex *v5; // x21
  __int64 v6; // x20
  unsigned __int64 *v7; // x22
  int v8; // w8
  unsigned __int64 v9; // x9
  __int64 result; // x0
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9

  a1[2] = 0;
  a1[3] = 0;
  *a1 = &off_D7DEA0;
  a1[1] = 0;
  v2 = *(a2 + 32);
  if ( v2 )
  {
    if ( a2 == v2 )
    {
      a1[8] = a1 + 4;
      (*(**(a2 + 32) + 24LL))(*(a2 + 32), a1 + 4);
    }
    else
    {
      a1[8] = v2;
      *(a2 + 32) = 0;
    }
  }
  else
  {
    a1[8] = 0;
  }
  v4 = ___Znwm(0x90u);
  *(v4 + 24) = 0u;
  v5 = (v4 + 24);
  v6 = v4;
  *(v4 + 8) = 0u;
  v7 = (v4 + 8);
  *(v4 + 40) = 0u;
  *(v4 + 56) = 0u;
  *(v4 + 72) = 0u;
  *(v4 + 88) = 0u;
  *(v4 + 100) = 0u;
  *v4 = &off_D7C1E8;
  a1[10] = v4;
  a1[11] = 0;
  ___ZNSt6__ndk15mutex4lockEv((v4 + 24));
  v8 = *(v6 + 112);
  if ( (v8 & 2) != 0 )
    __abort();
  do
    v9 = __ldxr(v7);
  while ( __stxr(v9 + 1, v7) );
  *(v6 + 112) = v8 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v5);
  result = a1[11];
  a1[11] = v6;
  if ( result )
  {
    v11 = (result + 8);
    do
      v12 = __ldaxr(v11);
    while ( __stlxr(v12 - 1, v11) );
    if ( !v12 )
      return (*(*result + 16LL))(result);
  }
  return result;
}
// D7C1E8: using guessed type void (__fastcall *off_D7C1E8)(std::__assoc_sub_state *__hidden this);
// D7DEA0: using guessed type __int64 (__fastcall *off_D7DEA0)();

//----- (0000000000A536F0) ----------------------------------------------------
void __fastcall scPackagedTask<std::pair<bool,String>>::~scPackagedTask(__int64 a1)
{
  unsigned __int64 *v2; // x0
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x0
  void (*v6)(void); // x8

  v2 = *(a1 + 88);
  *a1 = &off_D7DEA0;
  if ( v2 )
  {
    v3 = v2 + 1;
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
      (*(*v2 + 16))(v2);
  }
  std::promise<std::pair<bool,String>>::~promise((a1 + 80));
  v5 = *(a1 + 64);
  if ( a1 + 32 == v5 )
  {
    v6 = *(*v5 + 32LL);
  }
  else
  {
    if ( !v5 )
      goto LABEL_11;
    v6 = *(*v5 + 40LL);
  }
  v6();
LABEL_11:
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D7DEA0: using guessed type __int64 (__fastcall *off_D7DEA0)();
