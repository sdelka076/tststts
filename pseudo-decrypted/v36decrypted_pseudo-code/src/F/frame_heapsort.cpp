//
// Group: frame_heapsort
// Total functions: 1
//

//----- (0000000000B97A04) ----------------------------------------------------
void __fastcall _frame_heapsort(object *ob, fde_compare_t fde_compare, fde_vector *erratic)
{
  size_t count; // x19
  const dwarf_fde **array; // x22
  size_t i; // x20
  __int64 v9; // x20
  int v10; // w19
  const dwarf_fde **v11; // x23
  int v12; // w4
  const dwarf_fde *v13; // x0

  count = erratic->count;
  array = erratic->array;
  for ( i = count >> 1; ; _frame_downheap(ob, fde_compare, array, i, count) )
  {
    LODWORD(i) = i - 1;
    if ( (i & 0x80000000) != 0 )
      break;
  }
  v9 = 0;
  v10 = count - 1;
  v11 = &array[v10];
  while ( v10 > 0 )
  {
    v12 = v10;
    v13 = erratic->array[0];
    erratic->array[0] = v11[v9];
    v11[v9] = v13;
    --v10;
    --v9;
    _frame_downheap(ob, fde_compare, array, 0, v12);
  }
}
