//
// Group: p_StringUtil_isValidHexStr
// Total functions: 1
//

//----- (0000000000639EA8) ----------------------------------------------------
__int64 __fastcall p_StringUtil_isValidHexStr(int *a1)
{
  int v1; // w21
  int v3; // w20
  int v4; // w0

  v1 = *a1;
  v3 = 2;
  if ( !String::startsWith(a1, "0x") )
  {
    if ( String::startsWith(a1, "0X") )
      v3 = 2;
    else
      v3 = 0;
  }
  if ( v3 >= v1 )
    return 1;
  while ( 1 )
  {
    v4 = String::charAt(a1, v3);
    if ( (v4 - 48) >= 0xA && (v4 & 0xFFFFFFDF) - 65 >= 6 )
      break;
    if ( v1 == ++v3 )
      return 1;
  }
  return 0;
}
