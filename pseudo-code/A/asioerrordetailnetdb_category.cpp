//
// Group: asioerrordetailnetdb_category
// Total functions: 3
//

//----- (000000000097F7A8) ----------------------------------------------------
void __usercall asio::error::detail::netdb_category::message(int a1@<W1>, __int64 a2@<X8>)
{
  char *v3; // x0
  _BYTE *v4; // x8
  char *v5; // x0
  char *v6; // x0
  char *v7; // x0

  switch ( a1 )
  {
    case 1:
      v3 = ___Znwm(0x20u);
      *(a2 + 16) = v3;
      *a2 = xmmword_B99500;
      qmemcpy(v3, "Host not found (authoritative)", 30);
      v4 = v3 + 30;
      break;
    case 2:
      v5 = ___Znwm(0x40u);
      *a2 = xmmword_B994F0;
      *(a2 + 16) = v5;
      qmemcpy(v5, "Host not found (non-authoritative), try again later", 51);
      v4 = v5 + 51;
      break;
    case 3:
      v6 = ___Znwm(0x40u);
      *a2 = xmmword_B994D0;
      *(a2 + 16) = v6;
      qmemcpy(v6, "A non-recoverable error occurred during database lookup", 55);
      v4 = v6 + 55;
      break;
    case 4:
      v7 = ___Znwm(0x40u);
      *a2 = xmmword_B994E0;
      *(a2 + 16) = v7;
      qmemcpy(v7, "The query is valid, but it does not have associated data", 56);
      v4 = v7 + 56;
      break;
    default:
      *a2 = 32;
      v4 = (a2 + 17);
      *(a2 + 8) = 0;
      *(a2 + 16) = 0;
      *(a2 + 1) = *"asio.netdb error";
      break;
  }
  *v4 = 0;
}
// B994D0: using guessed type __int128 xmmword_B994D0;
// B994E0: using guessed type __int128 xmmword_B994E0;
// B994F0: using guessed type __int128 xmmword_B994F0;
// B99500: using guessed type __int128 xmmword_B99500;

//----- (0000000000A29B40) ----------------------------------------------------
void __fastcall asio::error::detail::netdb_category::~netdb_category(std::error_category *a1)
{
  ___ZNSt6__ndk114error_categoryD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A5D4D0) ----------------------------------------------------
const char *asio::error::detail::netdb_category::name()
{
  return "asio.netdb";
}
