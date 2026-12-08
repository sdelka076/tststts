//
// Group: sub_4D0314
// Total functions: 1
//

//----- (00000000004D0314) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4D0314()
{
  __int64 result; // x0
  _DWORD *v1; // x19
  int v2; // w8

  v2 = v1[729];
  v1[746] = v2;
  if ( v2 - 1 < 3 )
    JUMPOUT(0x4A48E0);
  result = v1[745];
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 4B84D0: positive sp value 60 has been found
// 4CE320: control flows out of bounds to 4A48E0
// 4D0314: could not find valid save-restore pair for x20
// 4D0314: could not find valid save-restore pair for x21
// 4D0314: could not find valid save-restore pair for x22
// 4D0314: could not find valid save-restore pair for x23
// 4D0314: could not find valid save-restore pair for x24
// 4D0314: could not find valid save-restore pair for x25
// 4D0314: could not find valid save-restore pair for x26
// 4D0314: could not find valid save-restore pair for x27
// 4D0314: could not find valid save-restore pair for x28
// 4D0314: variable 'v1' is possibly undefined
