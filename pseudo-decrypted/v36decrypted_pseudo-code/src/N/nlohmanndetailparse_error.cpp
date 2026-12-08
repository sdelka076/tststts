//
// Group: nlohmanndetailparse_error
// Total functions: 3
//

//----- (0000000000A0F618) ----------------------------------------------------
void __fastcall nlohmann::detail::parse_error::~parse_error(__int64 a1)
{
  *a1 = off_D7D768;
  ___ZNSt13runtime_errorD1Ev((a1 + 16));
  ___ZNSt9exceptionD2Ev(a1);
  ___ZdlPv(a1);
}
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);

//----- (0000000000A619D4) ----------------------------------------------------
void __usercall nlohmann::detail::parse_error::position_string(__int64 a1@<X0>, __int64 a2@<X8>)
{
  _QWORD *v4; // x0
  void *v5; // x8
  _QWORD *v6; // x0
  void *v7; // x8
  char *v8; // x1
  void *v9; // x2
  _QWORD *v10; // x0
  __int128 v11; // q0
  void *v12[2]; // [xsp+0h] [xbp-80h] BYREF
  void *v13; // [xsp+10h] [xbp-70h]
  void *v14[3]; // [xsp+18h] [xbp-68h] BYREF
  __int128 v15; // [xsp+30h] [xbp-50h] BYREF
  void *v16; // [xsp+40h] [xbp-40h]
  __int128 v17; // [xsp+50h] [xbp-30h] BYREF
  void *v18; // [xsp+60h] [xbp-20h]

  ___ZNSt6__ndk19to_stringEm(v14, *(a1 + 16) + 1LL);
  v4 = std::string::insert(v14, 0, " at line ", 9u);
  v5 = v4[2];
  v15 = *v4;
  v16 = v5;
  *v4 = 0;
  v4[1] = 0;
  v4[2] = 0;
  v6 = std::string::append(&v15, ", column ", 9u);
  v7 = v6[2];
  v17 = *v6;
  v18 = v7;
  *v6 = 0;
  v6[1] = 0;
  v6[2] = 0;
  ___ZNSt6__ndk19to_stringEm(v12, *(a1 + 8));
  if ( (v12[0] & 1) != 0 )
    v8 = v13;
  else
    v8 = v12 + 1;
  if ( (v12[0] & 1) != 0 )
    v9 = v12[1];
  else
    v9 = (LOBYTE(v12[0]) >> 1);
  v10 = std::string::append(&v17, v8, v9);
  v11 = *v10;
  *(a2 + 16) = v10[2];
  *a2 = v11;
  v10[1] = 0;
  v10[2] = 0;
  *v10 = 0;
  if ( (v12[0] & 1) != 0 )
  {
    ___ZdlPv(v13);
    if ( (v17 & 1) == 0 )
    {
LABEL_9:
      if ( (v15 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_9;
  }
  ___ZdlPv(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_10:
    if ( (v14[0] & 1) == 0 )
      return;
    goto LABEL_11;
  }
LABEL_15:
  ___ZdlPv(v16);
  if ( (v14[0] & 1) == 0 )
    return;
LABEL_11:
  ___ZdlPv(v14[2]);
}

//----- (0000000000A71218) ----------------------------------------------------
void __usercall nlohmann::detail::parse_error::create(
        int a1@<W0>,
        __int64 *a2@<X1>,
        unsigned __int8 *a3@<X2>,
        __int64 a4@<X8>)
{
  _QWORD *v8; // x0
  void *v9; // x8
  _BYTE *v10; // x1
  size_t v11; // x2
  _QWORD *v12; // x0
  void *v13; // x8
  _QWORD *v14; // x0
  void *v15; // x8
  unsigned __int64 v16; // x8
  void *v17; // x1
  size_t v18; // x2
  _QWORD *v19; // x0
  __int128 v20; // q0
  __int64 v21; // x21
  const char *v22; // x1
  char v23; // w8
  unsigned __int8 v24; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v25[15]; // [xsp+9h] [xbp-107h] BYREF
  void *v26; // [xsp+18h] [xbp-F8h]
  _WORD v27[8]; // [xsp+20h] [xbp-F0h] BYREF
  void *v28; // [xsp+30h] [xbp-E0h]
  void *v29[3]; // [xsp+38h] [xbp-D8h] BYREF
  __int128 v30; // [xsp+50h] [xbp-C0h] BYREF
  void *v31; // [xsp+60h] [xbp-B0h]
  __int128 v32; // [xsp+70h] [xbp-A0h] BYREF
  void *v33; // [xsp+80h] [xbp-90h]
  __int128 v34; // [xsp+90h] [xbp-80h] BYREF
  void *v35; // [xsp+A0h] [xbp-70h]
  __int128 v36; // [xsp+B0h] [xbp-60h] BYREF
  char *v37; // [xsp+C0h] [xbp-50h]

  HIBYTE(v27[6]) = 0;
  v27[7] = 0;
  LOBYTE(v27[0]) = 22;
  v28 = 0;
  strcpy(v27 + 1, "parse_error");
  nlohmann::detail::exception::name(v27, a1, v29);
  v8 = std::string::append(v29, "parse error", 0xBu);
  v9 = v8[2];
  v30 = *v8;
  v31 = v9;
  *v8 = 0;
  v8[1] = 0;
  v8[2] = 0;
  nlohmann::detail::parse_error::position_string(a2, &v24);
  if ( (v24 & 1) != 0 )
    v10 = v26;
  else
    v10 = v25;
  if ( (v24 & 1) != 0 )
    v11 = *&v25[7];
  else
    v11 = v24 >> 1;
  v12 = std::string::append(&v30, v10, v11);
  v13 = v12[2];
  v32 = *v12;
  v33 = v13;
  *v12 = 0;
  v12[1] = 0;
  v12[2] = 0;
  v14 = std::string::append(&v32, ": ", 2u);
  v15 = v14[2];
  v34 = *v14;
  v35 = v15;
  v14[1] = 0;
  v14[2] = 0;
  *v14 = 0;
  v16 = *a3;
  if ( (v16 & 1) != 0 )
    v17 = *(a3 + 2);
  else
    v17 = a3 + 1;
  if ( (v16 & 1) != 0 )
    v18 = *(a3 + 1);
  else
    v18 = v16 >> 1;
  v19 = std::string::append(&v34, v17, v18);
  v20 = *v19;
  v37 = v19[2];
  v36 = v20;
  v19[1] = 0;
  v19[2] = 0;
  *v19 = 0;
  if ( (v34 & 1) != 0 )
  {
    ___ZdlPv(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_15:
      if ( (v24 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_28;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_15;
  }
  ___ZdlPv(v33);
  if ( (v24 & 1) == 0 )
  {
LABEL_16:
    if ( (v30 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  ___ZdlPv(v26);
  if ( (v30 & 1) == 0 )
  {
LABEL_17:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  ___ZdlPv(v31);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_30:
  ___ZdlPv(v29[2]);
  if ( (v27[0] & 1) != 0 )
LABEL_19:
    ___ZdlPv(v28);
LABEL_20:
  v21 = *a2;
  if ( (v36 & 1) != 0 )
    v22 = v37;
  else
    v22 = &v36 + 1;
  *(a4 + 8) = a1;
  *a4 = off_D7D768;
  ___ZNSt13runtime_errorC1EPKc((a4 + 16), v22);
  v23 = v36;
  *a4 = off_D7DE40;
  *(a4 + 32) = v21;
  if ( (v23 & 1) != 0 )
    ___ZdlPv(v37);
}
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);
// D7DE40: using guessed type void (__fastcall *off_D7DE40[2])(nlohmann::detail::exception *__hidden this);
