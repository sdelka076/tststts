//
// Group: deflateBound
// Total functions: 1
//

//----- (000000000063E240) ----------------------------------------------------
__int64 __fastcall _deflateBound(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // x9
  __int64 v3; // x10
  int v5; // w11
  int v6; // w11
  __int64 v7; // x11
  __int64 v8; // x11
  __int64 v9; // x12
  unsigned __int8 *v10; // x13
  int v11; // t1
  unsigned __int8 *v12; // x13
  int v13; // t1

  v2 = a2 + ((a2 + 7) >> 3) + ((a2 + 63) >> 6);
  if ( !a1 )
    return v2 + 11;
  if ( !a1[8] )
    return v2 + 11;
  if ( !a1[9] )
    return v2 + 11;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 )
    return v2 + 11;
  v5 = *(v3 + 8);
  if ( ((v5 - 57) > 0x38 || ((1LL << (v5 - 57)) & 0x100400400011001LL) == 0) && v5 != 42 && v5 != 666 )
    return v2 + 11;
  v6 = *(v3 + 48);
  if ( v6 )
  {
    if ( v6 != 2 )
    {
      if ( v6 == 1 )
      {
        v7 = 6;
        if ( *(v3 + 172) )
          v7 = 10;
      }
      else
      {
        v7 = 6;
      }
      goto LABEL_32;
    }
    v8 = *(v3 + 56);
    if ( v8 )
    {
      if ( *(v8 + 24) )
      {
        v9 = (*(v8 + 32) + 2) + 18LL;
        v10 = *(v8 + 40);
        if ( !v10 )
          goto LABEL_27;
      }
      else
      {
        v9 = 18;
        v10 = *(v8 + 40);
        if ( !v10 )
        {
LABEL_27:
          v12 = *(v8 + 56);
          if ( v12 )
          {
            do
            {
              v13 = *v12++;
              ++v9;
            }
            while ( v13 );
          }
          if ( *(v8 + 68) )
            v7 = v9 + 2;
          else
            v7 = v9;
          goto LABEL_32;
        }
      }
      do
      {
        v11 = *v10++;
        ++v9;
      }
      while ( v11 );
      goto LABEL_27;
    }
    v7 = 18;
  }
  else
  {
    v7 = 0;
  }
LABEL_32:
  if ( *(v3 + 84) == 15 && *(v3 + 136) == 15 )
    return a2 + 7 + (a2 >> 12) + (a2 >> 14) + (a2 >> 25) + v7;
  else
    return v2 + 5 + v7;
}
