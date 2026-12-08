//
// Group: ZNSt6__ndk111regex_errorC2ENS_15regex_constants10error_typeE
// Total functions: 1
//

//----- (0000000000B92FF8) ----------------------------------------------------
// Alternative name is '_ZNSt6__ndk111regex_errorC1ENS_15regex_constants10error_typeE'
void __fastcall __ZNSt6__ndk111regex_errorC2ENS_15regex_constants10error_typeE(
        std::regex_error *this,
        std::regex_constants::error_type ecode)
{
  const char *v4; // x1

  if ( (ecode - 1) > 0xE )
    v4 = "Unknown error type";
  else
    v4 = off_D86880[ecode - 1];
  ___ZNSt13runtime_errorC2EPKc(this, v4);
  *(this + 4) = ecode;
  *this = off_D86070;
}
// D86070: using guessed type __int64 (__fastcall *[2])();
// D86880: using guessed type char *off_D86880[15];
