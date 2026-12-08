//
// Group: uprv_toupper_58
// Total functions: 1
//

//----- (0000000000481650) ----------------------------------------------------
__int64 __fastcall _uprv_toupper_58(__int64 result)
{
  if ( (result - 97) >= 0x1Au )
    return result;
  else
    return (result - 32);
}
