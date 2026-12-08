//
// Group: get_cie_encoding
// Total functions: 1
//

//----- (0000000000B97D58) ----------------------------------------------------
int __fastcall _get_cie_encoding(const dwarf_cie *cie)
{
  ubyte *v1; // x20
  size_t v3; // x0
  ubyte *v4; // x1
  int v5; // w2
  int result; // w0
  const unsigned __int8 *v7; // x0
  const unsigned __int8 *v8; // x0
  const unsigned __int8 *v9; // x0
  ubyte *v10; // x19
  const unsigned __int8 *v11; // x0
  int v12; // w1
  _Unwind_Ptr dummy; // [xsp+28h] [xbp+28h] BYREF
  _uleb128_t utmp; // [xsp+30h] [xbp+30h] BYREF
  _sleb128_t stmp; // [xsp+38h] [xbp+38h] BYREF

  v1 = &cie->version + 1;
  v3 = __strlen(&cie->version + 1) + 1;
  v4 = &v1[v3];
  if ( cie->version > 3u )
  {
    v5 = v1[v3];
    result = 255;
    if ( v5 != 8 || v4[1] )
      return result;
    v4 += 2;
  }
  if ( *(&cie->version + 1) != 122 )
    return 0;
  v7 = _read_uleb128_0(v4, &utmp);
  v8 = _read_sleb128_0(v7, &stmp);
  if ( cie->version == 1 )
    v9 = v8 + 1;
  else
    v9 = _read_uleb128_0(v8, &utmp);
  v10 = &cie->version + 2;
  v11 = _read_uleb128_0(v9, &utmp);
  while ( 1 )
  {
    v12 = *v10;
    if ( v12 == 82 )
      break;
    if ( v12 == 80 )
    {
      v11 = _read_encoded_value_with_base_0(*v11 & 0x7F, 0, v11 + 1, &dummy);
    }
    else
    {
      if ( v12 != 76 )
        return 0;
      ++v11;
    }
    ++v10;
  }
  return *v11;
}
