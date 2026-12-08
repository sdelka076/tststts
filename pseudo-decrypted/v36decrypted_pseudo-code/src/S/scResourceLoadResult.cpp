//
// Group: scResourceLoadResult
// Total functions: 3
//

//----- (000000000043FCE4) ----------------------------------------------------
// Alternative name is '_ZN20scResourceLoadResultC1Ev'
_QWORD *__fastcall scResourceLoadResult::scResourceLoadResult(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (0000000000537338) ----------------------------------------------------
// Alternative name is '_ZN20scResourceLoadResultC1EPKc'
char *__fastcall scResourceLoadResult::scResourceLoadResult(_QWORD *a1, char *a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x22
  _QWORD *v6; // x21
  char *result; // x0
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9

  *a1 = 0;
  a1[1] = 0;
  v4 = ___Znwm(0x28u);
  v5 = v4 + 3;
  v6 = v4;
  v4[1] = 0;
  v4[2] = 0;
  *v4 = off_D7F0B0;
  result = String::String((v4 + 3), a2);
  v8 = a1[1];
  *a1 = v5;
  a1[1] = v6;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  return result;
}
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (0000000000733B18) ----------------------------------------------------
// Alternative name is '_ZN20scResourceLoadResultC1ERK6String'
char *__fastcall scResourceLoadResult::scResourceLoadResult(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x22
  _QWORD *v6; // x21
  char *result; // x0
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9

  *a1 = 0;
  a1[1] = 0;
  v4 = ___Znwm(0x28u);
  v5 = v4 + 3;
  v6 = v4;
  v4[1] = 0;
  v4[2] = 0;
  *v4 = off_D7F0B0;
  result = String::String((v4 + 3), a2);
  v8 = a1[1];
  *a1 = v5;
  a1[1] = v6;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  return result;
}
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();
