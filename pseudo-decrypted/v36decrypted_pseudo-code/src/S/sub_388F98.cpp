//
// Group: sub_388F98
// Total functions: 1
//

//----- (0000000000388F98) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_388F98()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x25

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x388D44);
}
// 388F9C: positive sp value 8 has been found
// 388FA4: control flows out of bounds to 388D44
// 388F9C: variable 'v0' is possibly undefined
// 388F9C: variable 'v2' is possibly undefined
// 388FA0: variable 'v1' is possibly undefined
