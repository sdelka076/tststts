//
// Group: ubidi_getClassCallback_58
// Total functions: 1
//

//----- (000000000019F180) ----------------------------------------------------
__int64 __fastcall _ubidi_getClassCallback_58(__int64 result, _QWORD *a2, _QWORD *a3)
{
  if ( result )
  {
    if ( a2 )
      *a2 = *(result + 456);
    if ( a3 )
      *a3 = *(result + 464);
  }
  return result;
}
