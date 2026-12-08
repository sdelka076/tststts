//
// Group: getScript
// Total functions: 1
//

//----- (000000000071C210) ----------------------------------------------------
__int64 __fastcall getScript(__int64 a1, unsigned int a2)
{
  int v3; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v4; // [xsp+8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = 0;
  return _uscript_getScript_58(a2, &v3);
}
