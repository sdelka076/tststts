//
// Group: ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_
// Total functions: 2
//

//----- (000000000017E9A0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_(
        std::__assoc_state<miit::ScMiit::Ids> *this,
        const miit::ScMiit::Ids *__arg)
{
  __ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_(this, __arg);
}

//----- (0000000000A723F0) ----------------------------------------------------
void __fastcall __ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_(
        std::__assoc_state<miit::ScMiit::Ids> *this,
        const miit::ScMiit::Ids *__arg)
{
  std::mutex *v2; // x19
  __int64 v5; // x23
  std::exception_ptr v6[2]; // [xsp+0h] [xbp-40h] BYREF

  v2 = (this + 24);
  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZNSt6__ndk15mutex4lockEv((this + 24));
  if ( (*(this + 112) & 1) != 0 || (v6[0].__ptr_ = 0, v5 = *(this + 2), ___ZNSt13exception_ptrD1Ev(v6), v5) )
    __abort();
  String::String(this + 120, __arg);
  String::String(this + 136, &__arg->VAID);
  String::String(this + 152, &__arg->AAID);
  *(this + 28) |= 5u;
  ___ZNSt6__ndk118condition_variable10notify_allEv((this + 64));
  ___ZNSt6__ndk15mutex6unlockEv(v2);
}
