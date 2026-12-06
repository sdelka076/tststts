//
// Group: atexit
// Total functions: 1
//

//----- (000000000018A284) ----------------------------------------------------
int _atexit(void (*a1)(void))
{
  return ____cxa_atexit(___atexit_handler_wrapper, a1, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
