//
// Group: sub_4D156C
// Total functions: 1
//

//----- (00000000004D156C) ----------------------------------------------------
void _sub_4D156C()
{
  __int64 v0; // x19
  int v1; // w8

  if ( *(v0 + 5015) )
    v1 = 2;
  else
    v1 = 1;
  *(v0 + 5022) = v1 == 1;
  *(v0 + 5016) = 2;
  JUMPOUT(0x4B5EB8);
}
// 4D1598: control flows out of bounds to 4B5EB8
// 4D1570: variable 'v0' is possibly undefined
