//
// Group: partition
// Total functions: 1
//

//----- (000000000019D918) ----------------------------------------------------
__int64 __fastcall partition(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v9; // w24
  float v10; // s8
  int v11; // w23
  __int64 v12; // x25

  v9 = a4 - 1;
  if ( a4 < a5 )
  {
    v10 = *(a1 + 4LL * a5);
    v11 = a4;
    v12 = 4LL * a4;
    do
    {
      if ( *(a1 + v12) <= v10 )
        swap(a1, a2, a3, ++v9, v11);
      ++v11;
      v12 += 4;
    }
    while ( a5 != v11 );
  }
  swap(a1, a2, a3, v9 + 1, a5);
  return (v9 + 1);
}
