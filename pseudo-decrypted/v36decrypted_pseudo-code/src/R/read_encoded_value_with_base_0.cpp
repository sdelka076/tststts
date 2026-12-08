//
// Group: read_encoded_value_with_base_0
// Total functions: 1
//

//----- (0000000000B97BD8) ----------------------------------------------------
const unsigned __int8 *__fastcall _read_encoded_value_with_base_0(
        unsigned __int8 encoding,
        _Unwind_Ptr base,
        const unsigned __int8 *p,
        _Unwind_Ptr *val)
{
  _Unwind_Ptr v5; // x19
  unsigned __int64 v8; // x0
  const unsigned __int8 *result; // x0
  _uleb128_t v10; // x1
  _uleb128_t v11; // t1
  _uleb128_t tmp; // [xsp+38h] [xbp+38h] BYREF

  v5 = p;
  if ( encoding == 80 )
  {
    v8 = (p + 7) & 0xFFFFFFFFFFFFFFF8LL;
    v11 = *v8;
    result = (v8 + 8);
    v10 = v11;
  }
  else
  {
    switch ( encoding & 0xF )
    {
      case 0:
      case 4:
      case 0xC:
        result = p + 8;
        v10 = *p;
        break;
      case 1:
        result = _read_uleb128_0(p, &tmp);
        goto LABEL_6;
      case 2:
        result = p + 2;
        v10 = *p;
        break;
      case 3:
        result = p + 4;
        v10 = *p;
        break;
      case 9:
        result = _read_sleb128_0(p, &tmp);
LABEL_6:
        v10 = tmp;
        break;
      case 0xA:
        result = p + 2;
        v10 = *p;
        break;
      case 0xB:
        result = p + 4;
        v10 = *p;
        break;
      default:
        __abort();
        return result;
    }
    if ( v10 )
    {
      if ( (encoding & 0x70) != 0x10 )
        v5 = base;
      v10 += v5;
      if ( (encoding & 0x80) != 0 )
        v10 = *v10;
    }
  }
  *val = v10;
  return result;
}
