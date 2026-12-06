//
// Group: add_fdes
// Total functions: 1
//

//----- (0000000000B985DC) ----------------------------------------------------
void __fastcall _add_fdes(object *ob, fde_accumulator *accu, const fde *this_fde)
{
  unsigned __int8 v4; // w0
  int cie_encoding; // w21
  _Unwind_Ptr v8; // x26
  char *v9; // x0
  sword CIE_delta; // w1
  char *v11; // x20
  unsigned int v12; // w0
  __int64 v13; // x1
  fde_vector *linear; // x0
  size_t count; // x1
  _Unwind_Ptr pc_begin; // [xsp+68h] [xbp+68h] BYREF

  v4 = LOWORD(ob->s.i) >> 3;
  cie_encoding = v4;
  v8 = _base_from_object(v4, ob);
  v9 = 0;
  while ( this_fde->length )
  {
    CIE_delta = this_fde->CIE_delta;
    v11 = v9;
    if ( !CIE_delta )
      goto LABEL_15;
    if ( (*&ob->s.b & 4) != 0 )
    {
      v11 = &this_fde->CIE_delta - CIE_delta;
      if ( v11 != v9 )
      {
        cie_encoding = _get_cie_encoding((&this_fde->CIE_delta - CIE_delta));
        v8 = _base_from_object(cie_encoding, ob);
      }
    }
    if ( !cie_encoding )
    {
      if ( !*this_fde->pc_begin )
        goto LABEL_15;
LABEL_13:
      linear = accu->linear;
      if ( accu->linear )
      {
        count = linear->count;
        linear->count = count + 1;
        linear->array[count] = this_fde;
      }
      goto LABEL_15;
    }
    _read_encoded_value_with_base_0(cie_encoding, v8, this_fde->pc_begin, &pc_begin);
    v12 = _size_of_encoded_value(cie_encoding);
    v13 = -1;
    if ( v12 <= 7uLL )
      v13 = (1LL << (8 * v12)) - 1;
    if ( (v13 & pc_begin) != 0 )
      goto LABEL_13;
LABEL_15:
    this_fde = (this_fde + this_fde->length + 4);
    v9 = v11;
  }
}
