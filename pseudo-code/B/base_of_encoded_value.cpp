//
// Group: base_of_encoded_value
// Total functions: 1
//

//----- (0000000000B94E4C) ----------------------------------------------------
_Unwind_Ptr __fastcall _base_of_encoded_value(unsigned __int8 encoding, _Unwind_Context *context)
{
  unsigned int v2; // w2

  if ( encoding == 255 )
    return 0;
  v2 = encoding & 0x70;
  if ( v2 == 32 )
    return __Unwind_GetTextRelBase(context);
  if ( v2 <= 0x20 )
  {
    if ( (encoding & 0x70) == 0 || v2 == 16 )
      return 0;
LABEL_13:
    __abort();
  }
  if ( v2 == 64 )
    return __Unwind_GetRegionStart(context);
  if ( v2 != 80 )
  {
    if ( v2 == 48 )
      return __Unwind_GetDataRelBase(context);
    goto LABEL_13;
  }
  return 0;
}
