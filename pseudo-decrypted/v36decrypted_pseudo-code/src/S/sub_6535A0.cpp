//
// Group: sub_6535A0
// Total functions: 1
//

//----- (00000000006535A0) ----------------------------------------------------
void __fastcall _sub_6535A0(_DWORD *a1)
{
  *a1 = LODWORD(STACK[0x760]) + LODWORD(STACK[0x7E8]);
  a1[1] = LODWORD(STACK[0x768]) + LODWORD(STACK[0x7F0]);
  STACK[0x670] = (a1 + 2);
  STACK[0x660] = *STACK[0x538];
  STACK[0x650] = &STACK[0x770];
  LODWORD(STACK[0x64C]) = 2;
  JUMPOUT(0x65210C);
}
// 6535E8: control flows out of bounds to 65210C
