//
// Group: sub_187760
// Total functions: 1
//

//----- (0000000000187760) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_187760()
{
  qword_11FC0E8 = 0;
  qword_11FC0E0 = 0;
  lv1_memory_guard__ZL1m = &qword_11FC0E0;
  return ____cxa_atexit(
           _lv1_memory_guard__ZNSt6__ndk13mapINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS4_IS8_EEEENS_4lessIS6_EENS4_INS_4pairIKS6_SA_EEEEED2Ev,
           &lv1_memory_guard__ZL1m,
           &_dso_handle_const);
}
// 1877B8: positive sp value 58 has been found
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FC0D8: using guessed type __int64 lv1_memory_guard__ZL1m;
// 11FC0E0: using guessed type __int64 qword_11FC0E0;
// 11FC0E8: using guessed type __int64 qword_11FC0E8;
