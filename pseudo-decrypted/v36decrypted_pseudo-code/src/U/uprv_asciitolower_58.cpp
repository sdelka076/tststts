//
// Group: uprv_asciitolower_58
// Total functions: 1
//

//----- (00000000003FEC6C) ----------------------------------------------------
__int64 __fastcall _uprv_asciitolower_58(__int64 result)
{
  if ( (result - 65) >= 0x1Au )
    return result;
  else
    return (result + 32);
}
