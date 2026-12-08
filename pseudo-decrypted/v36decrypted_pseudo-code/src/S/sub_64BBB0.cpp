//
// Group: sub_64BBB0
// Total functions: 1
//

//----- (000000000064BBB0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_64BBB0()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10

  STACK[0x390] = v0;
  STACK[0x378] = v1;
  if ( (STACK[0x377] & 1) == 0 )
    JUMPOUT(0x64A778);
  JUMPOUT(0x64AED8);
}
// 64BBB4: positive sp value 8 has been found
// 64BBC4: control flows out of bounds to 64A778
// 64BBC0: control flows out of bounds to 64AED8
// 64BBB4: variable 'v0' is possibly undefined
// 64BBB8: variable 'v1' is possibly undefined
