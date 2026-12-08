//
// Group: uprv_ebcdictolower_58
// Total functions: 1
//

//----- (0000000000287FA0) ----------------------------------------------------
__int64 __fastcall _uprv_ebcdictolower_58(__int64 result)
{
  if ( ((result & 0xEF) + 63) >= 9u && (result + 30) >= 8u )
    return result;
  else
    return (result - 64);
}
