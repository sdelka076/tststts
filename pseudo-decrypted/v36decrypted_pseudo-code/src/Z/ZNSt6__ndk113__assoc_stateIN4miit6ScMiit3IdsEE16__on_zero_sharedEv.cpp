//
// Group: ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE16__on_zero_sharedEv
// Total functions: 1
//

//----- (0000000000A723A4) ----------------------------------------------------
void __fastcall __ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE16__on_zero_sharedEv(
        std::__assoc_state<miit::ScMiit::Ids> *this)
{
  if ( (*(this + 112) & 1) != 0 )
  {
    String::~String(this + 152);
    String::~String(this + 136);
    String::~String(this + 120);
  }
  (*(*this + 8LL))(this);
}
