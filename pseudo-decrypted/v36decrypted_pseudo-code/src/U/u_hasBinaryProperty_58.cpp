//
// Group: u_hasBinaryProperty_58
// Total functions: 1
//

//----- (0000000000931E90) ----------------------------------------------------
__int64 __fastcall _u_hasBinaryProperty_58(unsigned int a1, unsigned int a2)
{
  if ( a2 <= 0x3C )
    return (*(&ZL8binProps + 2 * a2 + 1))(&ZL8binProps + 16 * a2, a1);
  else
    return 0;
}
