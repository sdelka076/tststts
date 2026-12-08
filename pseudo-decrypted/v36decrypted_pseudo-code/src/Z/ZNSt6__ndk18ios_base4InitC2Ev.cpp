//
// Group: ZNSt6__ndk18ios_base4InitC2Ev
// Total functions: 2
//

//----- (0000000000180CC0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNSt6__ndk18ios_base4InitC2Ev(std::ios_base::Init *this)
{
  __ZNSt6__ndk18ios_base4InitC2Ev(this);
}

//----- (0000000000B913E8) ----------------------------------------------------
// Alternative name is '_ZNSt6__ndk18ios_base4InitC1Ev'
void __fastcall __ZNSt6__ndk18ios_base4InitC2Ev(std::ios_base::Init *this)
{
  __int128 v1; // q0
  __int128 v2; // q0
  __int128 v3; // q0
  __int128 v4; // q0
  void *v5; // x1
  __int128 v6; // q0
  __int128 v7; // q0
  void *v8; // x1
  __int64 v9; // x9
  __int64 v10; // x11
  __int64 v11; // x8
  __int64 v12; // x9
  std::locale v13; // [xsp+10h] [xbp-60h] BYREF
  __int64 v14; // [xsp+18h] [xbp-58h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  std::__cin = off_D7B620;
  ___ZNSt6__ndk16localeC1Ev(&stru_1212710);
  unk_1212728 = 0u;
  unk_1212738 = 0u;
  unk_1212718 = 0u;
  std::__cin = off_D85BD8;
  unk_1212748 = &_sF;
  unk_1212758 = &std::mb_cin;
  unk_1212764 = -1;
  unk_1212768 = 0;
  ___ZNSt6__ndk16localeC1ERKS0_(&v13, &stru_1212710);
  (*(std::__cin + 16LL))(&std::__cin, &v13);
  ___ZNSt6__ndk16localeD1Ev(&v13);
  std::cin[0] = off_D85C78;
  std::cin[1] = 0;
  qword_1212200[0] = off_D85CA0;
  ___ZNSt6__ndk18ios_base4initEPv(qword_1212200, &std::__cin);
  unk_1212288 = 0;
  unk_1212290 = -1;
  std::__wcin = off_D85D68;
  ___ZNSt6__ndk16localeC1Ev(&stru_1212780);
  unk_12127B8 = &_sF;
  unk_12127D4 = -1;
  unk_1212798 = 0u;
  unk_12127A8 = 0u;
  unk_1212788 = 0u;
  std::__wcin = off_D85CC0;
  unk_12127C8 = &std::mb_wcin;
  unk_12127D8 = 0;
  ___ZNSt6__ndk16localeC1ERKS0_(&v13, &stru_1212780);
  (*(std::__wcin + 16LL))(&std::__wcin, &v13);
  ___ZNSt6__ndk16localeD1Ev(&v13);
  std::wcin[0] = off_D85DF0;
  std::wcin[1] = 0;
  qword_12122A8[0] = off_D85E18;
  ___ZNSt6__ndk18ios_base4initEPv(qword_12122A8, &std::__wcin);
  unk_1212330 = 0;
  unk_1212338 = -1;
  __ZNSt6__ndk111__stdoutbufIcEC2EP7__sFILEP9mbstate_t(&std::__cout, &_sF + 1, &std::mb_cout);
  *&v1 = off_D85F18;
  *(&v1 + 1) = off_D85F40;
  std::cout[0] = v1;
  ___ZNSt6__ndk18ios_base4initEPv((std::cout + 8), &std::__cout);
  unk_12123D0 = 0;
  unk_12123D8 = -1;
  __ZNSt6__ndk111__stdoutbufIwEC2EP7__sFILEP9mbstate_t(&std::__wcout, &_sF + 1, &std::mb_wcout);
  *&v2 = off_D86000;
  *(&v2 + 1) = off_D86028;
  std::wcout[0] = v2;
  ___ZNSt6__ndk18ios_base4initEPv((std::wcout + 8), &std::__wcout);
  unk_1212470 = 0;
  unk_1212478 = -1;
  __ZNSt6__ndk111__stdoutbufIcEC2EP7__sFILEP9mbstate_t(&std::__cerr, &_sF + 2, &std::mb_cerr);
  *&v3 = off_D85F18;
  *(&v3 + 1) = off_D85F40;
  std::cerr[0] = v3;
  ___ZNSt6__ndk18ios_base4initEPv((std::cerr + 8), &std::__cerr);
  unk_1212510 = 0;
  unk_1212518 = -1;
  *&v4 = off_D85F18;
  *(&v4 + 1) = off_D85F40;
  v5 = *(&std::cerr[2] + *(*&std::cerr[0] - 24LL) + 8);
  std::clog = v4;
  ___ZNSt6__ndk18ios_base4initEPv(&unk_12125C8, v5);
  unk_1212650 = 0;
  unk_1212658 = -1;
  __ZNSt6__ndk111__stdoutbufIwEC2EP7__sFILEP9mbstate_t(&std::__wcerr, &_sF + 2, &std::mb_wcerr);
  *&v6 = off_D86000;
  *(&v6 + 1) = off_D86028;
  std::wcerr[0] = v6;
  ___ZNSt6__ndk18ios_base4initEPv((std::wcerr + 8), &std::__wcerr);
  unk_12125B0 = 0;
  unk_12125B8 = -1;
  *&v7 = off_D86000;
  *(&v7 + 1) = off_D86028;
  v8 = *(&std::wcerr[2] + *(*&std::wcerr[0] - 24LL) + 8);
  std::wclog = v7;
  ___ZNSt6__ndk18ios_base4initEPv(&unk_1212668, v8);
  unk_12126F8 = -1;
  unk_12126F0 = 0;
  v9 = std::wcin[0];
  v10 = *&std::wcerr[0];
  *(&std::cin[17] + *(std::cin[0] - 24LL)) = std::cout;
  v11 = *(v9 - 24);
  v12 = *&std::cerr[0];
  *(&std::wcin[17] + v11) = std::wcout;
  *(std::cerr + *(v12 - 24) + 8) |= 0x2000u;
  *(std::wcerr + *(v10 - 24) + 8) |= 0x2000u;
  *(&std::cerr[8] + *(v12 - 24) + 8) = std::cout;
  *(&std::wcerr[8] + *(v10 - 24) + 8) = std::wcout;
}
// 58: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17574;
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D85BD8: using guessed type __int64 (__fastcall *off_D85BD8[2])();
// D85C78: using guessed type __int64 (__fastcall *[2])();
// D85CA0: using guessed type __int64 (__fastcall *[2])();
// D85CC0: using guessed type __int64 (__fastcall *off_D85CC0[2])();
// D85D68: using guessed type __int64 (__fastcall *off_D85D68[8])();
// D85DF0: using guessed type __int64 (__fastcall *[2])();
// D85E18: using guessed type __int64 (__fastcall *[2])();
// D85F18: using guessed type __int64 (__fastcall *[2])();
// D85F40: using guessed type __int64 (__fastcall *[2])();
// D86000: using guessed type __int64 (__fastcall *[2])();
// D86028: using guessed type __int64 (__fastcall *[2])();
// 12121F0: using guessed type _QWORD std::cin[2];
// 1212200: using guessed type _QWORD qword_1212200[17];
// 1212298: using guessed type _QWORD std::wcin[2];
// 12122A8: using guessed type _QWORD qword_12122A8[17];
// 1212340: using guessed type _OWORD std::cout[9];
// 12123E0: using guessed type _OWORD std::wcout[9];
// 1212480: using guessed type _OWORD std::cerr[9];
// 1212520: using guessed type _OWORD std::wcerr[9];
// 1212708: using guessed type _QWORD std::__cin;
// 1212710: using guessed type std::locale stru_1212710;
// 1212778: using guessed type _QWORD std::__wcin;
// 1212780: using guessed type std::locale stru_1212780;
// 12127E8: using guessed type std::__stdoutbuf<char> std::__cout;
// 1212848: using guessed type std::__stdoutbuf<char>::state_type std::mb_cout;
// 1212850: using guessed type std::__stdoutbuf<wchar_t> std::__wcout;
// 12128B0: using guessed type std::__stdoutbuf<wchar_t>::state_type std::mb_wcout;
// 12128B8: using guessed type std::__stdoutbuf<char> std::__cerr;
// 1212918: using guessed type std::__stdoutbuf<char>::state_type std::mb_cerr;
// 1212920: using guessed type std::__stdoutbuf<wchar_t> std::__wcerr;
// 1212980: using guessed type std::__stdoutbuf<wchar_t>::state_type std::mb_wcerr;
