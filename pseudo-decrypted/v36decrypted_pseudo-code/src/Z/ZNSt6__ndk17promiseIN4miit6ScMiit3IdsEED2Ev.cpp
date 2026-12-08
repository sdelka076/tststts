//
// Group: ZNSt6__ndk17promiseIN4miit6ScMiit3IdsEED2Ev
// Total functions: 2
//

//----- (0000000000181380) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNSt6__ndk17promiseIN4miit6ScMiit3IdsEED2Ev(std::promise<miit::ScMiit::Ids> *this)
{
  __ZNSt6__ndk17promiseIN4miit6ScMiit3IdsEED2Ev(this);
}

//----- (0000000000A726DC) ----------------------------------------------------
void __fastcall __ZNSt6__ndk17promiseIN4miit6ScMiit3IdsEED2Ev(std::promise<miit::ScMiit::Ids> *this)
{
  std::__assoc_state<miit::ScMiit::Ids> *state; // x0
  __int64 v3; // x21
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  __int64 v6; // [xsp+0h] [xbp-50h] BYREF
  std::exception_ptr v7; // [xsp+20h] [xbp-30h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]
  std::error_code v9; // 0:x1.16

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  state = this->__state_;
  if ( state )
  {
    if ( (*(state + 112) & 1) == 0 )
    {
      v7.__ptr_ = 0;
      v3 = *(state + 2);
      ___ZNSt13exception_ptrD1Ev(&v7);
      state = this->__state_;
      if ( !v3 && *(state + 1) >= 1 )
      {
        v9.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v9.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(&v6, v9);
        __abort();
      }
    }
    v4 = (state + 8);
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
      (*(*state + 16LL))(state);
  }
}
