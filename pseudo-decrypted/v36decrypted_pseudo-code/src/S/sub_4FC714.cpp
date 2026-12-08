//
// Group: sub_4FC714
// Total functions: 1
//

//----- (00000000004FC714) ----------------------------------------------------
void _sub_4FC714()
{
  __int64 v0; // x10
  char v1; // w12
  _BYTE **v2; // x21

  *v2[291] = v1;
  *v2[289] = BYTE4(v0);
  *v2[287] = BYTE5(v0);
  *v2[285] = BYTE6(v0);
  *v2[283] = HIBYTE(v0);
  JUMPOUT(0x4FBBD0);
}
// 4FC750: control flows out of bounds to 4FBBD0
// 4FC718: variable 'v1' is possibly undefined
// 4FC714: variable 'v2' is possibly undefined
// 4FC724: variable 'v0' is possibly undefined
