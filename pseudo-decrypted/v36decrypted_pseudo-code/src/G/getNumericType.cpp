//
// Group: getNumericType
// Total functions: 1
//

//----- (00000000002E6F70) ----------------------------------------------------
__int64 __fastcall getNumericType(__int64 a1, unsigned int a2)
{
  unsigned int MainProperties_58; // w0

  MainProperties_58 = _u_getMainProperties_58(a2);
  if ( MainProperties_58 < 0x40 )
    return 0;
  if ( MainProperties_58 < 0x2C0 )
    return 1;
  if ( MainProperties_58 < 0x540 )
    return 2;
  return 3;
}
