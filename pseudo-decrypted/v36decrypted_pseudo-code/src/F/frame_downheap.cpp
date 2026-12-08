//
// Group: frame_downheap
// Total functions: 1
//

//----- (0000000000B97944) ----------------------------------------------------
void __fastcall _frame_downheap(object *ob, fde_compare_t fde_compare, const fde **a, int lo, int hi)
{
  int i; // w19
  int v10; // w0
  __int64 v11; // x21
  const fde *v12; // x0
  int v13; // [xsp+58h] [xbp+58h]

  for ( i = 2 * lo + 1; i < hi; i = 2 * i + 1 )
  {
    if ( i + 1 < hi )
    {
      v13 = lo;
      v10 = fde_compare(ob, a[i], a[i + 1]);
      lo = v13;
      if ( v10 < 0 )
        ++i;
    }
    v11 = lo;
    if ( ((fde_compare)(ob, a[v11], a[i]) & 0x80000000) == 0 )
      break;
    lo = i;
    v12 = a[v11];
    a[v11] = a[i];
    a[i] = v12;
  }
}
