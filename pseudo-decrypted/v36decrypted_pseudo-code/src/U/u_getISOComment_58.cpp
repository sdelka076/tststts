//
// Group: u_getISOComment_58
// Total functions: 1
//

//----- (00000000005F3840) ----------------------------------------------------
__int64 __fastcall _u_getISOComment_58(__int64 a1, __int64 a2, int a3, int *a4)
{
  if ( a4 && *a4 <= 0 )
  {
    if ( a3 < 0 || !a2 && a3 )
      *a4 = 1;
    else
      _u_terminateChars_58(a2, a3, 0, a4);
  }
  return 0;
}
