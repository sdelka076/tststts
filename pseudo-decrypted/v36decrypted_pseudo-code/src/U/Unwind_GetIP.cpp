//
// Group: Unwind_GetIP
// Total functions: 1
//

//----- (0000000000B94DE0) ----------------------------------------------------
_Unwind_Ptr __fastcall __Unwind_GetIP(_Unwind_Context *context)
{
  return context->ra;
}
