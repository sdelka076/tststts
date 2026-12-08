//
// Group: ZNSt6__ndk113random_deviceC1ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9alloca
// Total functions: 2
//

//----- (000000000017E1E0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNSt6__ndk113random_deviceC1ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE(
        std::random_device *this,
        const std::string *__token)
{
  __ZNSt6__ndk113random_deviceC1ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE(this, __token);
}

//----- (0000000000B92DC0) ----------------------------------------------------
// Alternative name is '_ZNSt6__ndk113random_deviceC2ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE'
void __fastcall __ZNSt6__ndk113random_deviceC1ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE(
        std::random_device *this,
        const std::string *__token)
{
  std::string::pointer data; // x0
  __int64 v5; // x0
  int v6; // w20
  const char *v7; // x1
  unsigned __int64 v8[4]; // [xsp+0h] [xbp-40h] BYREF

  v8[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (__token->__r_.__value_.__s.__size_ & 1) != 0 )
    data = __token->__r_.__value_.__l.__data_;
  else
    data = __token->__r_.__value_.__s.__data_;
  v5 = ____open_2(data, 0);
  this->__f_ = v5;
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = *____errno(v5);
    std::operator+<char>("random_device failed to open ", __token, v8);
    if ( (v8[0] & 1) != 0 )
      v7 = v8[2];
    else
      v7 = v8 + 1;
    ___ZNSt6__ndk120__throw_system_errorEiPKc(v6, v7);
  }
}
// 17F730: using guessed type __int64 __fastcall ____open_2(_QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
