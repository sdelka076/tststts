//
// Group: u_strlen_58
// Total functions: 1
//

//----- (0000000000771330) ----------------------------------------------------
unsigned __int64 __fastcall _u_strlen_58(__int64 a1)
{
  __int64 v1; // x8
  int v2; // t1

  v1 = a1 - 2;
  do
  {
    v2 = *(v1 + 2);
    v1 += 2;
  }
  while ( v2 );
  return (v1 - a1) >> 1;
}
