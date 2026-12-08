//
// Group: sub_4D918C
// Total functions: 1
//

//----- (00000000004D918C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D918C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x4D8F30);
}
// 4D9190: positive sp value 8 has been found
// 4D9198: control flows out of bounds to 4D8F30
// 4D9190: variable 'v0' is possibly undefined
// 4D9190: variable 'v2' is possibly undefined
// 4D9194: variable 'v1' is possibly undefined
