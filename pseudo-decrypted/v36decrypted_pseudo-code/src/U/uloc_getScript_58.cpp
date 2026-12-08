//
// Group: uloc_getScript_58
// Total functions: 1
//

//----- (0000000000323454) ----------------------------------------------------
__int64 __fastcall _uloc_getScript_58(unsigned __int8 *default_58, _BYTE *a2, int a3, int *a4)
{
  int v8; // w9
  unsigned int Script_58; // w2
  _QWORD v10[2]; // [xsp+0h] [xbp-30h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10[0] = default_58;
  if ( !a4 || *a4 > 0 )
    return 0;
  if ( !default_58 )
  {
    default_58 = _locale_get_default_58();
    v10[0] = default_58;
  }
  _ulocimp_getLanguage_58(default_58, 0, 0, v10);
  v8 = *v10[0];
  if ( v8 == 95 || (Script_58 = 0, v8 == 45) )
    Script_58 = _ulocimp_getScript_58((v10[0] + 1LL), a2, a3, 0);
  return _u_terminateChars_58(a2, a3, Script_58, a4);
}
