//
// Group: search_object
// Total functions: 1
//

//----- (0000000000B98710) ----------------------------------------------------
const fde *__fastcall _search_object(object *ob, void *pc)
{
  size_t v4; // x20
  const fde **i; // x21
  size_t v6; // x0
  int v7; // w0
  fde_vector *v8; // x0
  fde_vector *v9; // x0
  const dwarf_fde *v10; // x5
  size_t v11; // x4
  size_t v12; // x1
  __int64 k; // x2
  const dwarf_fde **array; // x26
  fde_vector *v15; // x27
  fde_vector *v16; // x21
  size_t v17; // x20
  size_t v18; // x24
  __int64 v19; // x26
  const void **v20; // x25
  const fde *v21; // x28
  fde_vector *v22; // x0
  const fde *result; // x0
  const dwarf_fde *single; // x27
  unsigned __int64 v25; // x24
  unsigned __int64 m; // x23
  unsigned __int64 v27; // x21
  __int64 v28; // x20
  unsigned __int8 fde_encoding; // w28
  _Unwind_Ptr v30; // x0
  const unsigned __int8 *v31; // x0
  unsigned __int64 i_low; // x0
  const dwarf_fde *v33; // x5
  unsigned __int64 v34; // x3
  unsigned __int64 v35; // x2
  unsigned __int64 v36; // x1
  unsigned __int64 v37; // x6
  const dwarf_fde *v38; // x24
  unsigned __int64 v39; // x23
  unsigned __int8 v40; // w25
  _Unwind_Ptr v41; // x28
  unsigned __int64 v42; // x21
  _Unwind_Ptr *p_val; // x4
  unsigned __int64 v44; // x19
  const unsigned __int8 *encoded_value_with_base_0; // x0
  const fde **n; // x20
  const dwarf_fde *j; // x21
  const fde *v48; // x2
  fde_vector *linear; // x24
  int (__fastcall *v50)(object *, const fde *, const fde *); // x23
  fde_vector *erratic; // x25
  size_t count; // x3
  const fde **v53; // x21
  const dwarf_fde **v54; // x28
  __int64 v55; // x27
  const fde **v56; // x4
  int v57; // w0
  char *v58; // x0
  const void **v59; // x0
  size_t v60; // x0
  size_t v61; // x4
  const fde *v62; // x1
  const fde **v63; // [xsp+60h] [xbp+60h]
  unsigned __int8 encoding[8]; // [xsp+68h] [xbp+68h]
  unsigned __int8 encodinga[8]; // [xsp+68h] [xbp+68h]
  _Unwind_Ptr val; // [xsp+78h] [xbp+78h] BYREF
  fde_accumulator accu; // [xsp+80h] [xbp+80h] BYREF

  if ( (*&ob->s.b & 1) != 0 )
    goto LABEL_2;
  v4 = *&ob->s.b >> 11;
  if ( *&ob->s.b >> 11 )
    goto LABEL_16;
  if ( (*&ob->s.b & 2) != 0 )
  {
    for ( i = ob->u.single; *i; ++i )
    {
      v6 = _classify_object_over_fdes(ob, *i);
      if ( v6 == -1 )
        goto LABEL_9;
      v4 += v6;
    }
  }
  else
  {
    v4 = _classify_object_over_fdes(ob, ob->u.single);
    if ( v4 == -1 )
    {
LABEL_9:
      ob->s.i = 0;
      *&ob->s.b = 2040;
      ob->u.single = &terminator_7451;
      goto LABEL_32;
    }
  }
  v7 = (v4 & 0x1FFFFF) == v4 ? *&ob->s.b & 0x7FF | (v4 << 11) : *&ob->s.b & 0x7FF;
  *&ob->s.b = v7;
  if ( v4 )
  {
LABEL_16:
    v8 = __malloc(8 * (v4 + 2));
    accu.linear = v8;
    if ( v8 )
    {
      v8->count = 0;
      v9 = __malloc(8 * (v4 + 2));
      accu.erratic = v9;
      if ( v9 )
        v9->count = 0;
      if ( (*&ob->s.b & 2) != 0 )
      {
        for ( j = ob->u.single; ; ++j )
        {
          v48 = *j;
          if ( !*j )
            break;
          _add_fdes(ob, &accu, v48);
        }
      }
      else
      {
        _add_fdes(ob, &accu, ob->u.single);
      }
      linear = accu.linear;
      if ( accu.linear && accu.linear->count != v4 )
LABEL_69:
        __abort();
      if ( (*&ob->s.b & 4) != 0 )
      {
        v50 = _fde_mixed_encoding_compare;
      }
      else if ( (*&ob->s.b & 0x7F8) != 0 )
      {
        v50 = _fde_single_encoding_compare;
      }
      else
      {
        v50 = _fde_unencoded_compare;
      }
      erratic = accu.erratic;
      if ( accu.erratic )
      {
        array = accu.linear->array;
        count = accu.linear->count;
        v53 = &marker_7345;
        v54 = accu.linear->array;
        v55 = 0;
        v56 = &marker_7345;
        while ( v55 != count )
        {
          while ( v53 != v56 )
          {
            v63 = v56;
            *encodinga = count;
            v57 = v50(ob, *v54, *v53);
            count = *encodinga;
            v56 = v63;
            if ( (v57 & 0x80000000) == 0 )
              break;
            v58 = erratic + v53 - array;
            v53 = *(v58 + 2);
            *(v58 + 2) = 0;
          }
          v59 = &erratic->orig_data + v55++;
          v59[2] = v53;
          v53 = v54++;
        }
        v60 = 0;
        v12 = 0;
        for ( k = 0; k != count; ++k )
        {
          v10 = *array;
          if ( erratic->array[k] )
          {
            v11 = v12 + 2;
            ++v12;
            *(&linear->orig_data + v11) = v10;
          }
          else
          {
            v61 = v60 + 2;
            ++v60;
            *(&erratic->orig_data + v61) = v10;
          }
          ++array;
        }
        linear->count = v12;
        erratic->count = v60;
        if ( accu.erratic->count + accu.linear->count != v4 )
          goto LABEL_69;
        _frame_heapsort(ob, v50, accu.erratic);
        v15 = accu.erratic;
        v16 = accu.linear;
        v17 = accu.erratic->count;
        if ( v17 )
        {
          v18 = accu.linear->count;
          v19 = v17;
          do
          {
            --v17;
            v20 = &v16->orig_data + v18;
            v21 = *(&v15->count + v19 * 8);
            while ( v18 )
            {
              v62 = v20[1];
              --v20;
              if ( v50(ob, v62, v21) <= 0 )
                break;
              --v18;
              v20[v19 + 2] = v20[2];
            }
            --v19;
            *(&v16->array[v17] + v18) = v21;
          }
          while ( v17 );
          v16->count += v15->count;
        }
        __free(accu.erratic);
      }
      else
      {
        _frame_heapsort(ob, v50, accu.linear);
      }
      v22 = accu.linear;
      accu.linear->orig_data = ob->u.single;
      ob->u.single = v22;
      *&ob->s.b |= 1u;
    }
  }
LABEL_32:
  if ( pc < ob->pc_begin )
    return 0;
LABEL_2:
  if ( (*&ob->s.b & 1) != 0 )
  {
    if ( (*&ob->s.b & 4) != 0 )
    {
      single = ob->u.single;
      v25 = 0;
      for ( m = *single->pc_begin; v25 < m; m = v27 )
      {
        v27 = (m + v25) >> 1;
        v28 = *&single->pc_begin[8 * v27 + 8];
        fde_encoding = _get_fde_encoding(v28);
        v30 = _base_from_object(fde_encoding, ob);
        v31 = _read_encoded_value_with_base_0(fde_encoding, v30, (v28 + 8), &val);
        _read_encoded_value_with_base_0(fde_encoding & 0xF, 0, v31, &accu);
        if ( pc >= val )
        {
          if ( pc < accu.linear + val )
            return v28;
          v25 = v27 + 1;
          v27 = m;
        }
      }
    }
    else
    {
      i_low = LOWORD(ob->s.i);
      if ( (i_low & 0x7F8) != 0 )
      {
        v38 = ob->u.single;
        v39 = 0;
        v40 = i_low >> 3;
        v41 = _base_from_object(v40, ob);
        v42 = *v38->pc_begin;
        p_val = &val;
        while ( v39 < v42 )
        {
          v44 = (v42 + v39) >> 1;
          *encoding = p_val;
          v28 = *&v38->pc_begin[8 * v44 + 8];
          encoded_value_with_base_0 = _read_encoded_value_with_base_0(v40, v41, (v28 + 8), p_val);
          _read_encoded_value_with_base_0(v40 & 0xF, 0, encoded_value_with_base_0, &accu);
          p_val = *encoding;
          if ( pc >= val )
          {
            if ( pc < accu.linear + val )
              return v28;
            v39 = v44 + 1;
            v44 = v42;
          }
          v42 = v44;
        }
      }
      else
      {
        v33 = ob->u.single;
        v34 = 0;
        v35 = *v33->pc_begin;
        while ( v34 < v35 )
        {
          v36 = (v35 + v34) >> 1;
          result = *&v33->pc_begin[8 * v36 + 8];
          v37 = *result->pc_begin;
          if ( pc < v37 )
          {
            v35 = (v35 + v34) >> 1;
          }
          else
          {
            if ( pc < v37 + *&result->pc_begin[8] )
              return result;
            v34 = v36 + 1;
          }
        }
      }
    }
    return 0;
  }
  if ( (*&ob->s.b & 2) != 0 )
  {
    for ( n = ob->u.single; *n; ++n )
    {
      result = _linear_search_fdes(ob, *n, pc);
      if ( result )
        return result;
    }
    return 0;
  }
  return _linear_search_fdes(ob, ob->u.single, pc);
}
