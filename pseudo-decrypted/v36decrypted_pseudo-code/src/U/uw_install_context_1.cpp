//
// Group: uw_install_context_1
// Total functions: 1
//

//----- (0000000000B94C74) ----------------------------------------------------
__int64 __fastcall _uw_install_context_1(_Unwind_Context *current, _Unwind_Context *target)
{
  __int64 i; // x20
  _QWORD *v5; // x0
  _QWORD *v6; // x1
  __int64 result; // x0
  _Unwind_SpTmp sp_slot; // [xsp+38h] [xbp+38h] BYREF

  if ( ((target->flags & 0x4000000000000000LL) == 0 || !target->by_value[31]) && !target->reg[31] )
    __Unwind_SetSpColumn(target, target->cfa, &sp_slot);
  for ( i = 0; i != 97; ++i )
  {
    v5 = current->reg[i];
    v6 = target->reg[i];
    if ( current->by_value[i] )
LABEL_7:
      __abort();
    if ( target->by_value[i] && v5 )
    {
      if ( dwarf_reg_size_table[i] != 8 )
        goto LABEL_7;
      *v5 = v6;
    }
    else if ( v5 != 0 && v6 != 0 && v6 != v5 )
    {
      __memcpy(v5, v6, dwarf_reg_size_table[i]);
    }
  }
  if ( (current->flags & 0x4000000000000000LL) == 0 || (result = 0, !current->by_value[31]) )
  {
    result = 0;
    if ( !current->reg[31] )
      return __Unwind_GetGR(target, 31) - current->cfa + target->args_size;
  }
  return result;
}
