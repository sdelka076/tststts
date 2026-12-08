//
// Group: sub_64BAF8
// Total functions: 1
//

//----- (000000000064BAF8) ----------------------------------------------------
void _sub_64BAF8()
{
  *STACK[0x7F0] = *lv1_debugger_decrypt_byte_keyptrs[0];
  *STACK[0x7E8] = *off_DA3A70[0];
  *STACK[0x7E0] = *off_DA3A78[0];
  *STACK[0x7D8] = *off_DA3A80;
  *STACK[0x7D0] = 0;
  JUMPOUT(0x64B948);
}
// 64BB48: control flows out of bounds to 64B948
// DA3A68: using guessed type char *lv1_debugger_decrypt_byte_keyptrs[4];
// DA3A70: using guessed type char *off_DA3A70[3];
// DA3A78: using guessed type char *off_DA3A78[2];
// DA3A80: using guessed type char *off_DA3A80;
