//
// Group: ZNKSt6__ndk123__match_any_but_newlineIwE6__execERNS_7__stateIwEE
// Total functions: 1
//

//----- (0000000000B9322C) ----------------------------------------------------
void __fastcall __ZNKSt6__ndk123__match_any_but_newlineIwE6__execERNS_7__stateIwEE(
        const std::__match_any_but_newline<wchar_t> *this,
        std::__match_any_but_newline<wchar_t>::__state *__s)
{
  const wchar_t *current; // x8
  wchar_t v3; // w9

  current = __s->__current_;
  if ( current == __s->__last_ || (v3 = *current, *current - 8232 < 2) || v3 == 13 || v3 == 10 )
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
