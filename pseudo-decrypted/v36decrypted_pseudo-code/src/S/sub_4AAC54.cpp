//
// Group: sub_4AAC54
// Total functions: 1
//

//----- (00000000004AAC54) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4AAC54()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16
  __int64 v3; // x19

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v3 + 19687) = 0;
  JUMPOUT(0x4AA8F4);
}
// 4AAC58: positive sp value 8 has been found
// 4AAC6C: control flows out of bounds to 4AA8F4
// 4AAC58: variable 'v0' is possibly undefined
// 4AAC58: variable 'v2' is possibly undefined
// 4AAC5C: variable 'v1' is possibly undefined
// 4AAC68: variable 'v3' is possibly undefined
