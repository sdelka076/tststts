//
// Group: tostdostream
// Total functions: 2
//

//----- (00000000009BD570) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ostream::~ostream(_QWORD *a1)
{
  char *v1; // x19

  v1 = a1 + *(*a1 - 24LL);
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 8));
  ___ZdlPv(v1);
}

//----- (00000000009C2B48) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ostream::~ostream(_QWORD *a1)
{
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + *(*a1 - 24LL) + 8));
}
