//
// Group: ZNKSt6__ndk123__match_any_but_newlineIcE6__execERNS_7__stateIcEE
// Total functions: 1
//

//----- (0000000000B931E0) ----------------------------------------------------
void __fastcall __ZNKSt6__ndk123__match_any_but_newlineIcE6__execERNS_7__stateIcEE(
        const std::__match_any_but_newline<char> *this,
        std::__match_any_but_newline<char>::__state *__s)
{
  const char *current; // x8
  int v3; // w9

  current = __s->__current_;
  if ( current == __s->__last_ || (v3 = *current, v3 == 13) || v3 == 10 )
  {
    __s->__do_ = -993;
    __s->__node_ = 0;
  }
  else
  {
    __s->__do_ = -995;
    __s->__current_ = current + 1;
    __s->__node_ = *(this + 1);
  }
}
