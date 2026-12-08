//
// Group: linear_search_fdes
// Total functions: 1
//

//----- (0000000000B97E54) ----------------------------------------------------
const fde *__fastcall _linear_search_fdes(object *ob, const fde *this_fde, void *pc)
{
  unsigned __int8 v4; // w0
  int cie_encoding; // w21
  _Unwind_Ptr v8; // x27
  char *v9; // x0
  sword CIE_delta; // w1
  char *v11; // x20
  _Unwind_Ptr v12; // x1
  const unsigned __int8 *v14; // x0
  unsigned int v15; // w0
  __int64 v16; // x1
  _Unwind_Ptr pc_begin; // [xsp+60h] [xbp+60h] BYREF
  _Unwind_Ptr pc_range; // [xsp+68h] [xbp+68h] BYREF

  v4 = LOWORD(ob->s.i) >> 3;
  cie_encoding = v4;
  v8 = _base_from_object(v4, ob);
  v9 = 0;
  while ( this_fde->length )
  {
    CIE_delta = this_fde->CIE_delta;
    if ( !CIE_delta )
    {
      v11 = v9;
      goto LABEL_16;
    }
    v11 = v9;
    if ( (*&ob->s.b & 4) != 0 )
    {
      v11 = &this_fde->CIE_delta - CIE_delta;
      if ( v11 != v9 )
      {
        cie_encoding = _get_cie_encoding((&this_fde->CIE_delta - CIE_delta));
        v8 = _base_from_object(cie_encoding, ob);
      }
    }
    if ( cie_encoding )
    {
      v14 = _read_encoded_value_with_base_0(cie_encoding, v8, this_fde->pc_begin, &pc_begin);
      _read_encoded_value_with_base_0(cie_encoding & 0xF, 0, v14, &pc_range);
      v15 = _size_of_encoded_value(cie_encoding);
      v16 = -1;
      if ( v15 <= 7uLL )
        v16 = (1LL << (8 * v15)) - 1;
      if ( (v16 & pc_begin) == 0 )
        goto LABEL_16;
    }
    else
    {
      v12 = *&this_fde->pc_begin[8];
      pc_begin = *this_fde->pc_begin;
      pc_range = v12;
      if ( !pc_begin )
        goto LABEL_16;
    }
    if ( pc - pc_begin < pc_range )
      return this_fde;
LABEL_16:
    this_fde = (this_fde + this_fde->length + 4);
    v9 = v11;
  }
  return 0;
}
