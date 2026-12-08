//
// Group: scPackagedTaskstdfunctionvoidvoid
// Total functions: 4
//

//----- (0000000000983974) ----------------------------------------------------
__int64 __fastcall scPackagedTask<std::function<void ()(void)>>::run(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 (*v5)(void); // x8
  _QWORD v6[4]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v7; // [xsp+20h] [xbp-40h]
  __int64 v8; // [xsp+38h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 64);
  if ( !v2 )
    std::__throw_bad_function_call();
  (*(*v2 + 48LL))(v6);
  v3 = *(a1 + 80);
  if ( !v3 )
    __abort();
  std::__assoc_state<std::function<void ()(void)>>::set_value<std::function<void ()(void)>>(v3, v6);
  result = v7;
  if ( v6 == v7 )
  {
    v5 = *(*v7 + 32LL);
  }
  else
  {
    if ( !v7 )
      return result;
    v5 = *(*v7 + 40LL);
  }
  return v5();
}

//----- (00000000009DB970) ----------------------------------------------------
void __fastcall scPackagedTask<std::function<void ()(void)>>::~scPackagedTask(__int64 a1)
{
  unsigned __int64 *v2; // x0
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x0
  void (*v6)(void); // x8

  v2 = *(a1 + 88);
  *a1 = &off_D7E890;
  if ( v2 )
  {
    v3 = v2 + 1;
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
      (*(*v2 + 16))(v2);
  }
  std::promise<std::function<void ()(void)>>::~promise((a1 + 80));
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
// D7E890: using guessed type __int64 (__fastcall *off_D7E890)();

//----- (0000000000A1D300) ----------------------------------------------------
__int64 __fastcall scPackagedTask<std::function<void ()(void)>>::scPackagedTask(_QWORD *a1, __int64 a2)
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
  *a1 = &off_D7E890;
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
  v4 = ___Znwm(0xB0u);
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
  *v4 = &off_D7B008;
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
// D7B008: using guessed type void (__fastcall *off_D7B008)(std::__assoc_sub_state *__hidden this);
// D7E890: using guessed type __int64 (__fastcall *off_D7E890)();

//----- (0000000000A202F4) ----------------------------------------------------
void __fastcall scPackagedTask<std::function<void ()(void)>>::~scPackagedTask(char *a1)
{
  unsigned __int64 *v2; // x0
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x0
  __int64 v6; // x21
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x0
  void (*v10)(void); // x8
  __int64 v11; // [xsp+0h] [xbp-50h] BYREF
  std::exception_ptr v12; // [xsp+20h] [xbp-30h] BYREF
  __int64 v13; // [xsp+28h] [xbp-28h]
  std::error_code v14; // 0:x1.16

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 11);
  *a1 = &off_D7E890;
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
      v14.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v14.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(&v11, v14);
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
// D7E890: using guessed type __int64 (__fastcall *off_D7E890)();
