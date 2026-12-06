//
// Group: asiodetailsystem_category
// Total functions: 3
//

//----- (00000000009A9ADC) ----------------------------------------------------
void __usercall asio::detail::system_category::message(int errnum@<W1>, __int64 a2@<X8>)
{
  size_t v3; // x0
  size_t v4; // x20
  void *v5; // x19
  unsigned __int64 v6; // x21
  void *v7; // x0
  _OWORD v8[16]; // [xsp+0h] [xbp-120h] BYREF

  if ( errnum == 125 )
  {
    *(a2 + 8) = 0;
    *(a2 + 16) = 0;
    *a2 = 36;
    strcpy((a2 + 1), "Operation aborted.");
    return;
  }
  memset(v8, 0, sizeof(v8));
  __strerror_r(errnum, v8, 0x100u);
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  *a2 = 0;
  v3 = __strlen(v8);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = ___Znwm(v6);
    *(a2 + 8) = v4;
    *(a2 + 16) = v7;
    *a2 = v6 | 1;
    v5 = v7;
  }
  else
  {
    *a2 = 2 * v3;
    v5 = (a2 + 1);
    if ( !v3 )
      goto LABEL_9;
  }
  __memcpy(v5, v8, v4);
LABEL_9:
  *(v5 + v4) = 0;
}

//----- (00000000009F7170) ----------------------------------------------------
void __fastcall asio::detail::system_category::~system_category(std::error_category *a1)
{
  ___ZNSt6__ndk114error_categoryD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009FD224) ----------------------------------------------------
const char *asio::detail::system_category::name()
{
  return "asio.system";
}
