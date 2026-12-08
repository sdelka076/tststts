//
// Group: getOrderByType
// Total functions: 1
//

//----- (0000000000978CC8) ----------------------------------------------------
__int64 __fastcall getOrderByType(int *a1, int *a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w12
  int v5; // w10
  int v6; // w8
  int v7; // w9

  v2 = *a1;
  v3 = *a2;
  if ( *a1 == 1 )
    v4 = 0;
  else
    v4 = -1000;
  if ( v3 == 1 )
    v5 = 0;
  else
    v5 = -1000;
  if ( v2 == 9 )
    v4 = 1;
  if ( v3 == 9 )
    v5 = 1;
  if ( v2 == 4 )
    v4 = 2;
  if ( v3 == 4 )
    v5 = 2;
  if ( v2 == 6 )
    v4 = 3;
  if ( v3 == 6 )
    v5 = 3;
  if ( v2 == 7 )
    v4 = 4;
  if ( v3 == 7 )
    v5 = 4;
  if ( v2 == 11 )
    v4 = 5;
  if ( v3 == 11 )
    v5 = 5;
  if ( v2 == 12 )
    v4 = 6;
  if ( v3 == 12 )
    v5 = 6;
  if ( v2 == 8 )
    v4 = 7;
  if ( v3 == 8 )
    v5 = 7;
  if ( v2 == 10 )
    v4 = 8;
  if ( v3 == 10 )
    v5 = 8;
  if ( v2 == 2 )
    v6 = 9;
  else
    v6 = v4;
  if ( v3 == 2 )
    v7 = 9;
  else
    v7 = v5;
  return (v6 - v7);
}
