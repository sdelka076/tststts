//
// Group: Unwind_SetSpColumn
// Total functions: 1
//

//----- (0000000000B94BE0) ----------------------------------------------------
void __fastcall __Unwind_SetSpColumn(_Unwind_Context *context, void *cfa, _Unwind_SpTmp *tmp_sp)
{
  if ( unk_12129BF != 8 )
    __abort();
  tmp_sp->ptr = cfa;
  if ( (context->flags & 0x4000000000000000LL) != 0 )
    context->by_value[31] = 0;
  context->reg[31] = tmp_sp;
}
