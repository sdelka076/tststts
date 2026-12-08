//
// Group: sub_934A90
// Total functions: 1
//

//----- (0000000000934A90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_934A90()
{
  __int64 v0; // x20
  __int64 v1; // x22
  unsigned __int64 *v2; // x0
  std::__shared_weak_count *v3; // x21
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x9

  v1 = ___Znam(v0);
  v2 = ___Znwm(0x20u);
  v3 = v2;
  v2[1] = 0;
  v4 = v2 + 1;
  v2[2] = 0;
  *v2 = &off_D7DAE0;
  v2[3] = v1;
  do
    v5 = __ldxr(v4);
  while ( __stxr(v5 + 1, v4) );
  do
    v6 = __ldaxr(v4);
  while ( __stlxr(v6 - 1, v4) );
  if ( !v6 )
  {
    (*(*v2 + 16))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  }
  JUMPOUT(0x934A48);
}
// 934A94: positive sp value 8 has been found
// 934B54: control flows out of bounds to 934A48
// 934B54: conditional instruction was optimized away because %arg_10.8==0
// 934AA0: variable 'v0' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;
