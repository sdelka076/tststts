//
// Group: u_getIntPropertyValue_58
// Total functions: 1
//

//----- (000000000035EA40) ----------------------------------------------------
__int64 __fastcall _u_getIntPropertyValue_58(unsigned int a1, int a2)
{
  if ( a2 > 4095 )
  {
    if ( a2 <= 4117 )
      return (*(&ZL8intProps + 4 * a2 - 16382))(&ZL8intProps + 32 * a2 - 0x20000, a1);
    if ( a2 == 0x2000 )
      return (1 << _u_charType_58(a1));
  }
  else if ( a2 <= 0x3C )
  {
    return (*(&ZL8binProps + 2 * a2 + 1))(&ZL8binProps + 16 * a2, a1);
  }
  return 0;
}
