//
// Group: ubidi_writeReverse_58
// Total functions: 1
//

//----- (0000000000469910) ----------------------------------------------------
__int64 __fastcall _ubidi_writeReverse_58(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4, char a5, int *a6)
{
  unsigned int v12; // w2

  if ( !a6 || *a6 > 0 )
    return 0;
  if ( !a1 || a2 < -1 || a4 < 0 || !a3 && a4 >= 1 || a3 && (a1 >= a3 && &a3[a4] > a1 || a3 >= a1 && &a1[a2] > a3) )
  {
    *a6 = 1;
    return 0;
  }
  if ( a2 == -1 )
    a2 = _u_strlen_58(a1);
  if ( a2 < 1 )
    v12 = 0;
  else
    v12 = _doWriteReverse(a1, a2, a3, a4, a5, a6);
  return _u_terminateUChars_58(a3, a4, v12, a6);
}
