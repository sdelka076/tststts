//
// Group: ures_toUTF8String
// Total functions: 1
//

//----- (0000000000443D68) ----------------------------------------------------
_BYTE *__fastcall ures_toUTF8String(char *a1, int a2, __int64 a3, unsigned int *a4, char a5, int *a6)
{
  _BYTE *v6; // x19
  int v9; // w1
  _BYTE *v10; // x0
  int v11; // w10

  if ( *a6 > 0 )
    return 0;
  v6 = a3;
  if ( a4 )
  {
    v9 = *a4;
    if ( (*a4 & 0x80000000) != 0 || !a3 && v9 )
    {
      v6 = 0;
      *a6 = 1;
      return v6;
    }
  }
  else
  {
    v9 = 0;
  }
  if ( !a2 )
  {
    if ( a4 )
      *a4 = 0;
    if ( !a5 )
      return &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17774;
    _u_terminateChars_58(a3, v9, 0, a6);
    return v6;
  }
  if ( v9 >= a2 )
  {
    if ( a2 <= 715827882 && !a5 )
    {
      v11 = 3 * a2;
      if ( v9 > 3 * a2 + 1 )
        v6 = (a3 + v9 - (v11 + 1));
      if ( v9 > v11 + 1 )
        v9 = v11 + 1;
    }
    v10 = v6;
  }
  else
  {
    v10 = 0;
    v9 = 0;
  }
  return _u_strToUTF8_58(v10, v9, a4, a1, a2, a6);
}
