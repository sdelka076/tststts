//
// Group: tostdistream
// Total functions: 2
//

//----- (0000000000A3E218) ----------------------------------------------------
void __fastcall `virtual thunk to'std::istream::~istream(_QWORD *a1)
{
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + *(*a1 - 24LL) + 16));
}

//----- (0000000000A61268) ----------------------------------------------------
void __fastcall `virtual thunk to'std::istream::~istream(_QWORD *a1)
{
  char *v1; // x19

  v1 = a1 + *(*a1 - 24LL);
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 16));
  ___ZdlPv(v1);
}
