//
// Group: PepperCrypto
// Total functions: 7
//

//----- (00000000002C7E10) ----------------------------------------------------
bool __fastcall PepperCrypto::secretbox_open(
        const void *a1,
        size_t a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v8; // x19
  size_t v9; // x21
  __int64 v12; // x20
  int v13; // w23

  v8 = a7;
  v9 = a2 - a7;
  v12 = ___Znam(v9 + 32);
  __memset(v12, 0, 32 - a7);
  __memcpy((v12 + 32 - v8), a1, a2);
  v13 = crypto_secretbox_xsalsa20poly1305_tweet_open();
  if ( !v13 )
    __memcpy(a3, (v12 + 32), v9);
  ___ZdaPv(v12);
  return v13 != 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002CC8A8) ----------------------------------------------------
void PepperCrypto::generateKeyPair()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 2CC914: unbalanced stack, ignored a potential tail call

//----- (00000000003677B0) ----------------------------------------------------
__int64 __fastcall PepperCrypto::box(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _ReadStatusReg(TPIDR_EL0);
  return _sub_367868(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

//----- (00000000003AB7A4) ----------------------------------------------------
bool __fastcall PepperCrypto::secretbox(
        const void *a1,
        size_t a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  _OWORD *v11; // x0
  _OWORD *v12; // x23
  void *v13; // x19
  int v14; // w0
  int v15; // w24

  v11 = ___Znam(a2 + 32);
  v12 = v11 + 2;
  v13 = v11;
  *v11 = 0u;
  v11[1] = 0u;
  __memcpy(v11 + 2, a1, a2);
  crypto_secretbox_xsalsa20poly1305_tweet();
  v15 = v14;
  if ( !v14 )
    __memcpy(a3, v12 - a7, a7 + a2);
  ___ZdaPv(v13);
  return v15 != 0;
}
// 3AB81C: variable 'v14' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000046A64C) ----------------------------------------------------
void PepperCrypto::generateRandom()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 46A6B4: unbalanced stack, ignored a potential tail call

//----- (00000000005863C0) ----------------------------------------------------
bool __fastcall PepperCrypto::box_open(const void *a1, size_t a2, void *a3)
{
  _QWORD *v6; // x19
  int v7; // w0
  int v8; // w22

  v6 = ___Znam(a2 + 16);
  *v6 = 0;
  v6[1] = 0;
  __memcpy(v6 + 2, a1, a2);
  crypto_box_curve25519xsalsa20poly1305_tweet_open();
  v8 = v7;
  if ( !v7 )
    __memcpy(a3, v6 + 4, a2 - 16);
  ___ZdaPv(v6);
  return v8 != 0;
}
// 586424: variable 'v7' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007727A8) ----------------------------------------------------
__int64 __fastcall PepperCrypto::validate_asset_signature(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _ReadStatusReg(TPIDR_EL0);
  return _sub_772834(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
