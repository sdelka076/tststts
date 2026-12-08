//
// Group: getLineProfile
// Total functions: 1
//

//----- (00000000001C24C8) ----------------------------------------------------
void __fastcall getLineProfile(linecorp::nova::NovaSDK *a1, __int64 a2)
{
  linecorp::nova::NovaSDK *v4; // x0
  __int64 v5; // x21
  _QWORD *v6; // x19
  void (*v7)(void); // x8
  _BYTE v8[16]; // [xsp+8h] [xbp-68h] BYREF
  linecorp::nova::NovaSDK *v9; // [xsp+18h] [xbp-58h]
  _BYTE v10[32]; // [xsp+20h] [xbp-50h] BYREF
  _BYTE *v11; // [xsp+40h] [xbp-30h]

  v4 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(a1);
  v5 = ___ZN8linecorp4nova7NovaSDK15getGraphServiceEv(v4);
  String::String(v8, a2);
  v9 = a1;
  v6 = ___Znwm(0x20u);
  *v6 = off_D70090;
  String::String((v6 + 1), v8);
  v11 = v6;
  v6[3] = v9;
  ___ZN8linecorp4nova12GraphService10getProfileERKNSt6__ndk18functionIFvbPKNS0_5graph5model7ProfileEPKNS0_5ErrorEEEE(
    v5,
    v10);
  if ( v10 == v11 )
  {
    v7 = *(*v11 + 32LL);
    goto LABEL_5;
  }
  if ( v11 )
  {
    v7 = *(*v11 + 40LL);
LABEL_5:
    v7();
  }
  String::~String(v8);
}
// 17E2D0: using guessed type __int64 __fastcall ___ZN8linecorp4nova12GraphService10getProfileERKNSt6__ndk18functionIFvbPKNS0_5graph5model7ProfileEPKNS0_5ErrorEEEE(_QWORD, _QWORD);
// D70090: using guessed type __int64 (__fastcall *off_D70090[9])();
