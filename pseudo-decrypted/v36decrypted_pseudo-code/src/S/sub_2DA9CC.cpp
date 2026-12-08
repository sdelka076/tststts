//
// Group: sub_2DA9CC
// Total functions: 1
//

//----- (00000000002DA9CC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_2DA9CC()
{
  int v0; // w19
  void *v1; // x20
  __int64 v2; // x21
  __int64 v3; // x29
  void *v4; // x0
  int i; // [xsp-28h] [xbp-28h]

  v4 = *(v2 + 32);
  if ( ((v0 * (v0 - 1)) & 1) != (v4 == v1) )
    goto LABEL_7;
  if ( v4 )
    ___ZdaPv(v4);
  for ( i = 3; ; i = 4 )
  {
    *(v3 - 20) = i;
    if ( i - 1 > 2 )
      break;
    *(v2 + 32) = v1;
LABEL_7:
    *(v2 + 20) = 0;
    *(v2 + 28) = 0;
    *(v2 + 40) = v0;
    *(v2 + 24) = v0;
  }
}
// 2DAA58: positive sp value 40 has been found
// 2DA9D4: variable 'v2' is possibly undefined
// 2DA9DC: variable 'v0' is possibly undefined
// 2DA9E8: variable 'v1' is possibly undefined
// 2DA9FC: variable 'v3' is possibly undefined
