//
// Group: LogicArrayListTextFieldconst
// Total functions: 1
//

//----- (00000000009D4788) ----------------------------------------------------
void __fastcall LogicArrayList<TextField const*>::~LogicArrayList(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}
