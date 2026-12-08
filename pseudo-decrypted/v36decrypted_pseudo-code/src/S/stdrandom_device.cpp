//
// Group: stdrandom_device
// Total functions: 2
//

//----- (00000000001817F0) ----------------------------------------------------
// attributes: thunk
std::random_device::result_type __fastcall ___ZNSt6__ndk113random_deviceclEv(std::random_device *this)
{
  return __ZNSt6__ndk113random_deviceclEv(this);
}

//----- (0000000000B92EA4) ----------------------------------------------------
std::random_device::result_type __fastcall __ZNSt6__ndk113random_deviceclEv(std::random_device *this)
{
  std::random_device::result_type *v2; // x20
  __int64 v3; // x21
  int v4; // w0
  __int64 chk; // x0
  std::random_device::result_type v7; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v2 = &v7;
  v3 = 4;
  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  do
  {
    while ( 1 )
    {
      chk = ____read_chk(this->__f_, v2, v3, -1);
      if ( chk != -1 )
        break;
      v4 = *____errno(-1);
      if ( v4 != 4 )
        goto LABEL_8;
    }
    if ( !chk )
    {
      v4 = ___ZNSt6__ndk120__throw_system_errorEiPKc(61, "random_device got EOF");
LABEL_8:
      ___ZNSt6__ndk120__throw_system_errorEiPKc(v4, "random_device got an unexpected error");
    }
    v3 -= chk;
    v2 = (v2 + chk);
  }
  while ( v3 );
  return v7;
}
// B92EE4: conditional instruction was optimized away because x21.8!=0
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// 1828B0: using guessed type __int64 __fastcall ____read_chk(_QWORD, _QWORD, _QWORD, _QWORD);
