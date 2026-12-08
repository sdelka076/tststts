//
// Group: resultvoid
// Total functions: 1
//

//----- (000000000018A278) ----------------------------------------------------
__int64 (*__fastcall ___atexit_handler_wrapper(__int64 (*result)(void)))(void)
{
  if ( result )
    return result();
  return result;
}
