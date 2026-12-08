//
// Group: nlohmanndetailout_of_range
// Total functions: 2
//

//----- (00000000009AD1E0) ----------------------------------------------------
void __fastcall nlohmann::detail::out_of_range::~out_of_range(__int64 a1)
{
  *a1 = off_D7D768;
  ___ZNSt13runtime_errorD1Ev((a1 + 16));
  ___ZNSt9exceptionD2Ev(a1);
  ___ZdlPv(a1);
}
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);

//----- (00000000009FC1A4) ----------------------------------------------------
void __usercall nlohmann::detail::out_of_range::create(int a1@<W0>, unsigned __int8 *a2@<X1>, __int64 a3@<X8>)
{
  unsigned __int64 v6; // x8
  void *v7; // x1
  size_t v8; // x2
  _QWORD *v9; // x0
  __int128 v10; // q0
  const char *v11; // x1
  char v12; // w8
  _WORD v13[8]; // [xsp+0h] [xbp-70h] BYREF
  void *v14; // [xsp+10h] [xbp-60h]
  void *v15[3]; // [xsp+18h] [xbp-58h] BYREF
  __int128 v16; // [xsp+30h] [xbp-40h] BYREF
  void *v17; // [xsp+40h] [xbp-30h]

  v13[7] = 0;
  strcpy(v13 + 1, "out_of_range");
  v14 = 0;
  LOBYTE(v13[0]) = 24;
  nlohmann::detail::exception::name(v13, a1, v15);
  v6 = *a2;
  if ( (v6 & 1) != 0 )
    v7 = *(a2 + 2);
  else
    v7 = a2 + 1;
  if ( (v6 & 1) != 0 )
    v8 = *(a2 + 1);
  else
    v8 = v6 >> 1;
  v9 = std::string::append(v15, v7, v8);
  v10 = *v9;
  v17 = v9[2];
  v16 = v10;
  v9[1] = 0;
  v9[2] = 0;
  *v9 = 0;
  if ( (v15[0] & 1) != 0 )
    ___ZdlPv(v15[2]);
  if ( (v13[0] & 1) != 0 )
    ___ZdlPv(v14);
  if ( (v16 & 1) != 0 )
    v11 = v17;
  else
    v11 = &v16 + 1;
  *(a3 + 8) = a1;
  *a3 = off_D7D768;
  ___ZNSt13runtime_errorC1EPKc((a3 + 16), v11);
  v12 = v16;
  *a3 = off_D774A0;
  if ( (v12 & 1) != 0 )
    ___ZdlPv(v17);
}
// D774A0: using guessed type void (__fastcall *off_D774A0[2])(nlohmann::detail::exception *__hidden this);
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);
