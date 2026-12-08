//
// Group: sub_7EAB64
// Total functions: 1
//

//----- (00000000007EAB64) ----------------------------------------------------
void _sub_7EAB64()
{
  __int64 v0; // x14
  char v1; // w8

  v1 = *(v0 + 1942);
  *(v0 + 1943) = v1;
  if ( (v1 & 1) == 0 )
    JUMPOUT(0x7EA048);
  JUMPOUT(0x7EA53C);
}
// 7EAB70: control flows out of bounds to 7EA048
// 7EB1F4: control flows out of bounds to 7EA53C
// 7EAB64: variable 'v0' is possibly undefined
