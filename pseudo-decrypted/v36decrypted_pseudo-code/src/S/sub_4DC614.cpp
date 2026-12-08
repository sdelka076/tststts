//
// Group: sub_4DC614
// Total functions: 1
//

//----- (00000000004DC614) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DC614()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x23

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4DC2F8);
}
// 4DC618: positive sp value 8 has been found
// 4DC624: control flows out of bounds to 4DC2F8
// 4DC618: variable 'v0' is possibly undefined
// 4DC618: variable 'v2' is possibly undefined
// 4DC61C: variable 'v1' is possibly undefined
