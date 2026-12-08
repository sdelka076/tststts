//
// Group: stdpromisestdfunctionvoidvoid
// Total functions: 1
//

//----- (00000000009FEBFC) ----------------------------------------------------
__int64 __fastcall std::promise<std::function<void ()(void)>>::~promise(__int64 *a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  __int64 v6; // [xsp+0h] [xbp-50h] BYREF
  std::exception_ptr v7; // [xsp+20h] [xbp-30h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]
  std::error_code v9; // 0:x1.16

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = *a1;
  if ( result )
  {
    if ( (*(result + 112) & 1) == 0 )
    {
      v7.__ptr_ = 0;
      v3 = *(result + 16);
      ___ZNSt13exception_ptrD1Ev(&v7);
      result = *a1;
      if ( !v3 && *(result + 8) >= 1 )
      {
        v9.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v9.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(&v6, v9);
        __abort();
      }
    }
    v4 = (result + 8);
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
      return (*(*result + 16LL))(result);
  }
  return result;
}
