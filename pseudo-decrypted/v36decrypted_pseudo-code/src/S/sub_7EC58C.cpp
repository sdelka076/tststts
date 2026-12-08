//
// Group: sub_7EC58C
// Total functions: 1
//

//----- (00000000007EC58C) ----------------------------------------------------
void _sub_7EC58C()
{
  char *v0; // x15
  char v1; // w8

  v1 = *v0;
  v0[1] = *v0;
  if ( (v1 & 1) == 0 )
    JUMPOUT(0x7EBA6C);
  JUMPOUT(0x7EBF60);
}
// 7EC598: control flows out of bounds to 7EBA6C
// 7ECC20: control flows out of bounds to 7EBF60
// 7EC58C: variable 'v0' is possibly undefined
