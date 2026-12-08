//
// Group: sub_388068
// Total functions: 1
//

//----- (0000000000388068) ----------------------------------------------------
void _sub_388068()
{
  _DWORD *v0; // x24
  _DWORD *v1; // x30

  *v0 = *v1 + v1[32];
  JUMPOUT(0x387760);
}
// 388078: control flows out of bounds to 387760
// 38806C: variable 'v1' is possibly undefined
// 388074: variable 'v0' is possibly undefined
