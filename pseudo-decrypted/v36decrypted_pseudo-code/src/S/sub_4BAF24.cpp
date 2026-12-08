//
// Group: sub_4BAF24
// Total functions: 1
//

//----- (00000000004BAF24) ----------------------------------------------------
__int64 _sub_4BAF24()
{
  __int64 v0; // x10
  __int64 v1; // x19
  __int64 v2; // x25
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9

  if ( *(v2 + 3516) )
    v3 = 1;
  else
    v3 = 3;
  *(v1 + 44768) = v3;
  v4 = ~v3;
  v5 = (_sub_4BAF68 & v4) - v0;
  if ( (_sub_4BAF68 & v4) == 0 )
    v5 -= v0;
  return ((v5 + v0))();
}
// 4BAF24: variable 'v2' is possibly undefined
// 4BAF3C: variable 'v1' is possibly undefined
// 4BAF4C: variable 'v0' is possibly undefined
