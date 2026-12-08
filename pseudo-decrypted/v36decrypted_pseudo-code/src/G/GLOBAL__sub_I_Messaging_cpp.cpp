//
// Group: GLOBAL__sub_I_Messaging_cpp
// Total functions: 1
//

//----- (00000000001856EC) ----------------------------------------------------
void _GLOBAL__sub_I_Messaging_cpp()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w8
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8

  v0 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  v1 = atomic_load(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
  if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error18get_netdb_categoryEvE8instance) )
  {
    ____cxa_atexit(
      &__ZNSt6__ndk114error_categoryD2Ev,
      ZZN4asio5error18get_netdb_categoryEvE8instance,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
  }
  v2 = atomic_load(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance);
  if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance) )
  {
    ____cxa_atexit(
      &__ZNSt6__ndk114error_categoryD2Ev,
      ZZN4asio5error21get_addrinfo_categoryEvE8instance,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance);
  }
  v3 = atomic_load(&str_120B2E8);
  if ( (v3 & 1) == 0 )
  {
    if ( ____cxa_guard_acquire(&str_120B2E8) )
    {
      ____cxa_atexit(
        &__ZNSt6__ndk114error_categoryD2Ev,
        ZZN4asio5error17get_misc_categoryEvE8instance,
        &_dso_handle_const);
      ____cxa_guard_release(&str_120B2E8);
    }
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0C0: using guessed type _UNKNOWN *ZZN4asio5error18get_netdb_categoryEvE8instance[4];
// 11EE0C8: using guessed type _UNKNOWN *ZZN4asio5error21get_addrinfo_categoryEvE8instance[3];
// 11EE0D0: using guessed type _UNKNOWN *ZZN4asio5error17get_misc_categoryEvE8instance[2];
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 120B2E8: using guessed type __guard str_120B2E8;
// 1210CC0: using guessed type __guard ZGVZN4asio5error21get_addrinfo_categoryEvE8instance;
// 12113D0: using guessed type __guard ZGVZN4asio5error18get_netdb_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
