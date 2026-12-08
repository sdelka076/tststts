//
// Group: Utility
// Total functions: 3
//

//----- (00000000006071A4) ----------------------------------------------------
__int64 __fastcall Utility::atoi(_BYTE *a1)
{
  char v1; // w12
  unsigned int v2; // w8
  unsigned __int8 *v3; // x10
  int v4; // w9
  int v5; // t1
  unsigned int v6; // w12
  int v7; // t1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v1 = *a1;
  if ( *a1 )
  {
    v2 = 0;
    v3 = a1 + 1;
    v4 = 1;
    while ( v1 != 45 )
    {
      do
      {
        v6 = v1 - 48;
        if ( v6 > 9 )
          return v2 * v4;
        v2 = v6 + 10 * v2;
        v7 = *v3++;
        v1 = v7;
        if ( !v7 )
          return v2 * v4;
LABEL_6:
        ;
      }
      while ( v2 );
    }
    v2 = 0;
    v4 = -1;
    v5 = *v3++;
    v1 = v5;
    if ( !v5 )
      return v2 * v4;
    goto LABEL_6;
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007056A0) ----------------------------------------------------
float __fastcall Utility::sqrt(float a1)
{
  return sqrtf(a1);
}

//----- (0000000000956DE4) ----------------------------------------------------
__int64 __fastcall Utility::atol(_BYTE *a1)
{
  char v1; // w12
  __int64 v2; // x8
  unsigned __int8 *v3; // x10
  int v4; // w9
  int v5; // t1
  int v6; // w12
  int v7; // t1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v1 = *a1;
  if ( *a1 )
  {
    v2 = 0;
    v3 = a1 + 1;
    v4 = 1;
    while ( v1 != 45 )
    {
      do
      {
        v6 = v1 - 48;
        if ( v6 > 9 )
          return v2 * v4;
        v2 = 10 * v2 + v6;
        v7 = *v3++;
        v1 = v7;
        if ( !v7 )
          return v2 * v4;
LABEL_6:
        ;
      }
      while ( v2 );
    }
    v2 = 0;
    v4 = -1;
    v5 = *v3++;
    v1 = v5;
    if ( !v5 )
      return v2 * v4;
    goto LABEL_6;
  }
  v2 = 0;
  v4 = 1;
  return v2 * v4;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
