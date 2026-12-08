//
// Group: ubidi_setClassCallback_58
// Total functions: 1
//

//----- (00000000003901D8) ----------------------------------------------------
__int64 __fastcall _ubidi_setClassCallback_58(__int64 result, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, int *a6)
{
  if ( a6 && *a6 <= 0 )
  {
    if ( result )
    {
      if ( a4 )
        *a4 = *(result + 456);
      if ( a5 )
        *a5 = *(result + 464);
      *(result + 456) = a2;
      *(result + 464) = a3;
    }
    else
    {
      *a6 = 1;
    }
  }
  return result;
}
