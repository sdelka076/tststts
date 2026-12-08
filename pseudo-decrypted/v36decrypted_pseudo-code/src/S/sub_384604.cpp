//
// Group: sub_384604
// Total functions: 1
//

//----- (0000000000384604) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_384604()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x21

  *(v2 + 240) = v0;
  *(v2 + 224) = v1;
  JUMPOUT(0x3843A8);
}
// 384608: positive sp value 8 has been found
// 384610: control flows out of bounds to 3843A8
// 384608: variable 'v0' is possibly undefined
// 384608: variable 'v2' is possibly undefined
// 38460C: variable 'v1' is possibly undefined
