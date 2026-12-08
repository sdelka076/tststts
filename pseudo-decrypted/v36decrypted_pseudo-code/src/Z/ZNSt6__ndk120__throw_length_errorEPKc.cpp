//
// Group: ZNSt6__ndk120__throw_length_errorEPKc
// Total functions: 1
//

//----- (0000000000B92F78) ----------------------------------------------------
void __fastcall __noreturn __ZNSt6__ndk120__throw_length_errorEPKc(const char *__msg)
{
  std::length_error *exception; // x19

  exception = ____cxa_allocate_exception(0x10u);
  __ZNSt12length_errorC2EPKc(exception, __msg);
  ____cxa_throw(exception, &`typeinfo for'std::length_error, &__ZNSt12length_errorD1Ev);
}
// 1216528: using guessed type void (*__ZNSt12length_errorD1Ev)(std::length_error *__hidden this);
