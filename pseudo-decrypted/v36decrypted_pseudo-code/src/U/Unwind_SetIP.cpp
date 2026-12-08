//
// Group: Unwind_SetIP
// Total functions: 1
//

//----- (0000000000B94DFC) ----------------------------------------------------
void __fastcall __Unwind_SetIP(_Unwind_Context *context, _Unwind_Ptr val)
{
  context->ra = val;
}
