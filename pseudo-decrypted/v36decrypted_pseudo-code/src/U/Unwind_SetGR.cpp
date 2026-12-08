//
// Group: Unwind_SetGR
// Total functions: 1
//

//----- (0000000000B94D88) ----------------------------------------------------
void __fastcall __Unwind_SetGR(_Unwind_Context *context, int index, _Unwind_Word val)
{
  _Unwind_Word *v3; // x0

  if ( index > 97 )
LABEL_2:
    __abort();
  if ( (context->flags & 0x4000000000000000LL) != 0 && context->by_value[index] )
  {
    context->reg[index] = val;
  }
  else
  {
    v3 = context->reg[index];
    if ( dwarf_reg_size_table[index] != 8 )
      goto LABEL_2;
    *v3 = val;
  }
}
