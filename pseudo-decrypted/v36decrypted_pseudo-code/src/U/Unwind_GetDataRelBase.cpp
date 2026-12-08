//
// Group: Unwind_GetDataRelBase
// Total functions: 1
//

//----- (0000000000B94E3C) ----------------------------------------------------
_Unwind_Ptr __fastcall __Unwind_GetDataRelBase(_Unwind_Context *context)
{
  return context->bases.dbase;
}
