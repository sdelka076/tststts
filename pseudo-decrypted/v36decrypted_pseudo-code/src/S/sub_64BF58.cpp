//
// Group: sub_64BF58
// Total functions: 1
//

//----- (000000000064BF58) ----------------------------------------------------
void _sub_64BF58()
{
  __int64 v0; // x29

  *(v0 - 246) = LODWORD(STACK[0x86C]) < 0xC;
  *(v0 - 252) = 2;
  JUMPOUT(0x64BEF4);
}
// 64BF70: control flows out of bounds to 64BEF4
// 64BF64: variable 'v0' is possibly undefined
