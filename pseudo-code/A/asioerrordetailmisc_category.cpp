//
// Group: asioerrordetailmisc_category
// Total functions: 3
//

//----- (000000000097F798) ----------------------------------------------------
const char *asio::error::detail::misc_category::name()
{
  return "asio.misc";
}

//----- (0000000000A0B2AC) ----------------------------------------------------
void __usercall asio::error::detail::misc_category::message(int a1@<W1>, __int64 a2@<X8>)
{
  char *v3; // x0

  switch ( a1 )
  {
    case 1:
      *(a2 + 8) = 0;
      *(a2 + 16) = 0;
      *a2 = 24;
      strcpy((a2 + 1), "Already open");
      break;
    case 2:
      *(a2 + 8) = 0;
      *(a2 + 16) = 0;
      *a2 = 22;
      strcpy((a2 + 1), "End of file");
      break;
    case 3:
      *(a2 + 8) = 0;
      *(a2 + 16) = 0;
      *a2 = 34;
      strcpy((a2 + 1), "Element not found");
      break;
    case 4:
      v3 = ___Znwm(0x40u);
      *a2 = xmmword_B9A300;
      *(a2 + 16) = v3;
      strcpy(v3, "The descriptor does not fit into the select call's fd_set");
      break;
    default:
      *(a2 + 8) = 0;
      *(a2 + 16) = 0;
      *a2 = 30;
      strcpy((a2 + 1), "asio.misc error");
      break;
  }
}
// B9A300: using guessed type __int128 xmmword_B9A300;

//----- (0000000000A14574) ----------------------------------------------------
void __fastcall asio::error::detail::misc_category::~misc_category(std::error_category *a1)
{
  ___ZNSt6__ndk114error_categoryD2Ev(a1);
  ___ZdlPv(a1);
}
