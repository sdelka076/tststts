//
// Group: getbit
// Total functions: 1
//

//----- (0000000000213E38) ----------------------------------------------------
__int64 __fastcall getbit(char a1, int a2, int a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w10
  unsigned int v5; // w8

  v3 = (a1 & (1 << a2));
  v4 = v3 >> (a2 - a3);
  v5 = v3 << (a3 - a2);
  if ( a2 <= a3 )
    return v5;
  else
    return v4;
}
