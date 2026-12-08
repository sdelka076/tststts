//
// Group: Unwind_FindEnclosingFunction
// Total functions: 1
//

//----- (0000000000B94E14) ----------------------------------------------------
void *__fastcall __Unwind_FindEnclosingFunction(void *pc)
{
  bool v1; // zf
  void *result; // x0
  dwarf_eh_bases bases; // [xsp+18h] [xbp+18h] BYREF

  v1 = __Unwind_Find_FDE(pc - 1, &bases) == 0;
  result = bases.func;
  if ( v1 )
    return 0;
  return result;
}
