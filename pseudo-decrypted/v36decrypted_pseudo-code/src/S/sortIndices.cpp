//
// Group: sortIndices
// Total functions: 1
//

//----- (000000000021F3B8) ----------------------------------------------------
float *__fastcall sortIndices(float *result, unsigned __int8 *a2, int a3, int a4, int a5)
{
  int v6; // w22
  float *v9; // x23
  __int64 v10; // x26
  float v11; // s8
  int v12; // w24
  __int64 v13; // x27
  int v14; // w25

  if ( a4 < a5 )
  {
    v6 = a4;
    v9 = result;
    v10 = a5;
    do
    {
      v11 = v9[v10];
      v12 = v6 - 1;
      v13 = v6;
      v14 = v6;
      do
      {
        if ( v9[v13] <= v11 )
          swap(v9, a2, a3, ++v12, v14);
        ++v14;
        ++v13;
      }
      while ( a5 != v14 );
      swap(v9, a2, a3, v12 + 1, a5);
      result = sortIndices(v9, a2, a3, v6, v12);
      v6 = v12 + 2;
    }
    while ( v12 + 2 < a5 );
  }
  return result;
}
