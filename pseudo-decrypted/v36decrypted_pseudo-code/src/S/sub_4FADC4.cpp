//
// Group: sub_4FADC4
// Total functions: 1
//

//----- (00000000004FADC4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4FADC4()
{
  __int64 v0; // x12
  __int64 v1; // x13
  __int64 v2; // x21

  *(v2 + 1248) = v0;
  *(v2 + 1232) = v1;
  JUMPOUT(0x4FAA04);
}
// 4FADC8: positive sp value 8 has been found
// 4FAE08: control flows out of bounds to 4FAA04
// 4FADC8: variable 'v0' is possibly undefined
// 4FADC8: variable 'v2' is possibly undefined
// 4FADCC: variable 'v1' is possibly undefined
