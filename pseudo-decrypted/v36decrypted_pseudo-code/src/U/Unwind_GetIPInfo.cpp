//
// Group: Unwind_GetIPInfo
// Total functions: 1
//

//----- (0000000000B94DE8) ----------------------------------------------------
_Unwind_Ptr __fastcall __Unwind_GetIPInfo(_Unwind_Context *context, int *ip_before_insn)
{
  _Unwind_Word flags; // x2
  _Unwind_Ptr result; // x0

  flags = context->flags;
  result = context->ra;
  *ip_before_insn = flags >> 63;
  return result;
}
