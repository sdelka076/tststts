//
// Group: u_enumCharTypes_58
// Total functions: 1
//

//----- (00000000008C8C98) ----------------------------------------------------
__int64 __fastcall _u_enumCharTypes_58(__int64 result, __int64 a2)
{
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result )
  {
    v2[0] = result;
    v2[1] = a2;
    return _utrie2_enum_58(&propsTrie, _enumTypeValue, _enumTypeRange, v2);
  }
  return result;
}
// D263A8: using guessed type __int16 (*propsTrie)[4408];
