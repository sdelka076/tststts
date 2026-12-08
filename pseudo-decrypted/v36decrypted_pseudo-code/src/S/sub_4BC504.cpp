//
// Group: sub_4BC504
// Total functions: 1
//

//----- (00000000004BC504) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4BC504()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 408) = v0;
  *(v2 + 392) = v1;
  *(v2 + 391) = 0;
  JUMPOUT(0x4BC1C8);
}
// 4BC508: positive sp value 8 has been found
// 4BC514: control flows out of bounds to 4BC1C8
// 4BC508: variable 'v0' is possibly undefined
// 4BC508: variable 'v2' is possibly undefined
// 4BC50C: variable 'v1' is possibly undefined
