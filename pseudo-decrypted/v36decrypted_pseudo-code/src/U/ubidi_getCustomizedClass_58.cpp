//
// Group: ubidi_getCustomizedClass_58
// Total functions: 1
//

//----- (00000000008CA05C) ----------------------------------------------------
__int64 __fastcall _ubidi_getCustomizedClass_58(__int64 *a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // x8
  __int64 result; // x0

  v2 = a1[57];
  if ( !v2 || (LODWORD(result) = v2(a1[58], a2), result == 23) )
    LODWORD(result) = _ubidi_getClass_58(a1[1], a2);
  if ( result <= 0x16 )
    return result;
  else
    return 10;
}
