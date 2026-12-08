//
// Group: u_strtok_r_58
// Total functions: 1
//

//----- (000000000038ACA0) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strtok_r_58(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  unsigned __int16 *v5; // x20
  int v6; // w0
  int v7; // w0
  unsigned __int16 *v8; // x8
  unsigned __int16 *v9; // x9

  if ( a1 )
  {
    v5 = a1;
    *a3 = a1;
  }
  else
  {
    v5 = *a3;
    if ( !*a3 )
      return v5;
  }
  v6 = _matchFromSet(v5, a2, 0);
  v5 += v6 ^ (v6 >> 31);
  if ( *v5 )
  {
    v7 = _matchFromSet(v5, a2, 1);
    v8 = 0;
    if ( (v7 & 0x80000000) == 0 )
    {
      v9 = &v5[v7];
      if ( v9 )
      {
        *v9 = 0;
        v8 = v9 + 1;
      }
    }
  }
  else
  {
    v8 = 0;
    v5 = 0;
  }
  *a3 = v8;
  return v5;
}
