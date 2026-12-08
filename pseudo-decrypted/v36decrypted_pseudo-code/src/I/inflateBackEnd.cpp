//
// Group: inflateBackEnd
// Total functions: 1
//

//----- (00000000006D6988) ----------------------------------------------------
__int64 __fastcall _inflateBackEnd(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // x8

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[7] )
    return 4294967294LL;
  v2 = a1[9];
  if ( !v2 )
    return 4294967294LL;
  v2(a1[10]);
  a1[7] = 0;
  return 0;
}
