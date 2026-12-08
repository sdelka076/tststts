//
// Group: u_getIntPropertyMaxValue_58
// Total functions: 1
//

//----- (000000000055483C) ----------------------------------------------------
__int64 __fastcall _u_getIntPropertyMaxValue_58(int a1)
{
  if ( a1 > 4095 )
  {
    if ( a1 <= 4117 )
      return (*(&ZL8intProps + 4 * a1 - 16381))(&ZL8intProps + 32 * a1 - 0x20000);
  }
  else if ( a1 < 0x3D )
  {
    return 1;
  }
  return 0xFFFFFFFFLL;
}
