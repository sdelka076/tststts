//
// Group: Unwind_GetRegionStart
// Total functions: 1
//

//----- (0000000000B94E0C) ----------------------------------------------------
_Unwind_Ptr __fastcall __Unwind_GetRegionStart(_Unwind_Context *context)
{
  return context->bases.func;
}
