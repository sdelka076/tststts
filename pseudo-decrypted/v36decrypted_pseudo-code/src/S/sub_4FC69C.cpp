//
// Group: sub_4FC69C
// Total functions: 1
//

//----- (00000000004FC69C) ----------------------------------------------------
void _sub_4FC69C()
{
  __int64 v0; // x11
  _QWORD *v1; // x21
  __int64 v2; // x8

  v2 = v1[367];
  v1[368] = v2;
  v1[211] = v2;
  v1[212] = v2;
  v1[369] = v1[366];
  v1[213] = v0 + 13;
  v1[214] = v0 + 13;
  JUMPOUT(0x4FBFD8);
}
// 4FC6D0: control flows out of bounds to 4FBFD8
// 4FC69C: variable 'v1' is possibly undefined
// 4FC6C0: variable 'v0' is possibly undefined
