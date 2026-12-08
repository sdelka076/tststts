//
// Group: Unwind_GetGR
// Total functions: 1
//

//----- (0000000000B94C1C) ----------------------------------------------------
// Alternative name is '_Unwind_GetGR.localalias.0'
_Unwind_Word __fastcall __Unwind_GetGR(_Unwind_Context *context, int index)
{
  __int64 v2; // x2
  _Unwind_Word *v3; // x1

  if ( index > 97 )
LABEL_2:
    __abort();
  v2 = index;
  v3 = context->reg[index];
  if ( (context->flags & 0x4000000000000000LL) != 0 && context->by_value[v2] )
    return v3;
  if ( dwarf_reg_size_table[v2] != 8 )
    goto LABEL_2;
  return *v3;
}
