//
// Group: nlohmanndetailexception
// Total functions: 4
//

//----- (00000000009EB19C) ----------------------------------------------------
void __fastcall nlohmann::detail::exception::~exception(__int64 a1)
{
  *a1 = off_D7D768;
  ___ZNSt13runtime_errorD1Ev((a1 + 16));
  ___ZNSt9exceptionD2Ev(a1);
  ___ZdlPv(a1);
}
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);

//----- (00000000009F6D78) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::exception::what(__int64 a1)
{
  return ___ZNKSt13runtime_error4whatEv((a1 + 16));
}

//----- (0000000000A1E484) ----------------------------------------------------
void __usercall nlohmann::detail::exception::name(unsigned __int8 *a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  _QWORD *v5; // x0
  void *v6; // x8
  char *v7; // x1
  void *v8; // x2
  _QWORD *v9; // x0
  void *v10; // x8
  _QWORD *v11; // x0
  __int128 v12; // q0
  void *v13[2]; // [xsp+0h] [xbp-90h] BYREF
  void *v14; // [xsp+10h] [xbp-80h]
  unsigned __int64 v15[3]; // [xsp+18h] [xbp-78h] BYREF
  __int128 v16; // [xsp+30h] [xbp-60h] BYREF
  void *v17; // [xsp+40h] [xbp-50h]
  __int128 v18; // [xsp+50h] [xbp-40h] BYREF
  void *v19; // [xsp+60h] [xbp-30h]

  std::operator+<char>("[json.exception.", a1, v15);
  v5 = std::string::append(v15, ".", 1u);
  v6 = v5[2];
  v16 = *v5;
  v17 = v6;
  *v5 = 0;
  v5[1] = 0;
  v5[2] = 0;
  ___ZNSt6__ndk19to_stringEi(v13, a2);
  if ( (v13[0] & 1) != 0 )
    v7 = v14;
  else
    v7 = v13 + 1;
  if ( (v13[0] & 1) != 0 )
    v8 = v13[1];
  else
    v8 = (LOBYTE(v13[0]) >> 1);
  v9 = std::string::append(&v16, v7, v8);
  v10 = v9[2];
  v18 = *v9;
  v19 = v10;
  *v9 = 0;
  v9[1] = 0;
  v9[2] = 0;
  v11 = std::string::append(&v18, "] ", 2u);
  v12 = *v11;
  *(a3 + 16) = v11[2];
  *a3 = v12;
  v11[1] = 0;
  v11[2] = 0;
  *v11 = 0;
  if ( (v18 & 1) != 0 )
  {
    ___ZdlPv(v19);
    if ( (v13[0] & 1) == 0 )
    {
LABEL_9:
      if ( (v16 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_15;
    }
  }
  else if ( (v13[0] & 1) == 0 )
  {
    goto LABEL_9;
  }
  ___ZdlPv(v14);
  if ( (v16 & 1) == 0 )
  {
LABEL_10:
    if ( (v15[0] & 1) == 0 )
      return;
    goto LABEL_11;
  }
LABEL_15:
  ___ZdlPv(v17);
  if ( (v15[0] & 1) == 0 )
    return;
LABEL_11:
  ___ZdlPv(v15[2]);
}

//----- (0000000000A510C4) ----------------------------------------------------
void __fastcall nlohmann::detail::exception::~exception(__int64 a1)
{
  *a1 = off_D7D768;
  ___ZNSt13runtime_errorD1Ev((a1 + 16));
  ___ZNSt9exceptionD2Ev(a1);
}
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);
