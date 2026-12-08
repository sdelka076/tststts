//
// Group: classify_object_over_fdes
// Total functions: 1
//

//----- (0000000000B9847C) ----------------------------------------------------
size_t __fastcall _classify_object_over_fdes(object *ob, const fde *this_fde)
{
  _Unwind_Ptr v4; // x26
  int v5; // w25
  size_t v6; // x22
  char *v7; // x1
  sword CIE_delta; // w0
  char *v9; // x21
  int cie_encoding; // w0
  unsigned __int8 v12; // w27
  unsigned __int64 i_low; // x1
  unsigned int v14; // w0
  __int64 v15; // x1
  _Unwind_Ptr pc_begin; // [xsp+68h] [xbp+68h] BYREF

  v4 = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  v7 = 0;
  while ( this_fde->length )
  {
    CIE_delta = this_fde->CIE_delta;
    if ( CIE_delta )
    {
      v9 = &this_fde->CIE_delta - CIE_delta;
      if ( v9 == v7 )
      {
        v9 = v7;
      }
      else
      {
        cie_encoding = _get_cie_encoding((&this_fde->CIE_delta - CIE_delta));
        v5 = cie_encoding;
        if ( cie_encoding == 255 )
          return -1;
        v12 = cie_encoding;
        v4 = _base_from_object(cie_encoding, ob);
        i_low = LOWORD(ob->s.i);
        if ( (i_low & 0x7F8) == 0x7F8 )
        {
          *&ob->s.b = i_low & 0xF807 | (8 * v12);
        }
        else if ( (i_low >> 3) != v5 )
        {
          *&ob->s.b |= 4u;
        }
      }
      _read_encoded_value_with_base_0(v5, v4, this_fde->pc_begin, &pc_begin);
      v14 = _size_of_encoded_value(v5);
      v15 = -1;
      if ( v14 <= 7uLL )
        v15 = (1LL << (8 * v14)) - 1;
      if ( (v15 & pc_begin) != 0 )
      {
        ++v6;
        if ( pc_begin < ob->pc_begin )
          ob->pc_begin = pc_begin;
      }
    }
    else
    {
      v9 = v7;
    }
    v7 = v9;
    this_fde = (this_fde + this_fde->length + 4);
  }
  return v6;
}
