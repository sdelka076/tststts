//
// Group: sub_4FAF34
// Total functions: 1
//

//----- (00000000004FAF34) ----------------------------------------------------
void _sub_4FAF34()
{
  __int64 v0; // x19
  int v1; // w8

  v1 = *(v0 + 4316);
  *(v0 + 4356) = v1;
  *(v0 + 5274) = v1 == 1;
  *(v0 + 5268) = 4;
  JUMPOUT(0x4CE2F0);
}
// 4FAF54: control flows out of bounds to 4CE2F0
// 4FAF34: variable 'v0' is possibly undefined
