//
// Group: asioerrordetailaddrinfo_category
// Total functions: 3
//

//----- (00000000009A6DCC) ----------------------------------------------------
const char *asio::error::detail::addrinfo_category::name()
{
  return "asio.addrinfo";
}

//----- (00000000009D496C) ----------------------------------------------------
void __usercall asio::error::detail::addrinfo_category::message(int a1@<W1>, __int64 a2@<X8>)
{
  _BYTE *v3; // x8
  char *v4; // x0

  if ( a1 == 10 )
  {
    v4 = ___Znwm(0x20u);
    *(a2 + 16) = v4;
    *a2 = xmmword_B9A120;
    qmemcpy(v4, "Socket type not supported", 25);
    v3 = v4 + 25;
  }
  else if ( a1 == 9 )
  {
    *(a2 + 8) = 0;
    *(a2 + 17) = 0;
    *(a2 + 18) = 0;
    *(a2 + 20) = 0;
    *a2 = 34;
    strcpy((a2 + 1), "Service not fou");
    v3 = (a2 + 18);
  }
  else
  {
    *a2 = 38;
    v3 = (a2 + 20);
    *(a2 + 8) = 0;
    *(a2 + 17) = 0;
    *(a2 + 18) = 0;
    *(a2 + 20) = 0;
    strcpy((a2 + 1), "asio.addrinfo e");
  }
  *v3 = 0;
}
// B9A120: using guessed type __int128 xmmword_B9A120;

//----- (0000000000A1EAC8) ----------------------------------------------------
void __fastcall asio::error::detail::addrinfo_category::~addrinfo_category(std::error_category *a1)
{
  ___ZNSt6__ndk114error_categoryD2Ev(a1);
  ___ZdlPv(a1);
}
