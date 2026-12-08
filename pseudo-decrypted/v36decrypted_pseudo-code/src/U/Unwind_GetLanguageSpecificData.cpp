//
// Group: Unwind_GetLanguageSpecificData
// Total functions: 1
//

//----- (0000000000B94E04) ----------------------------------------------------
void *__fastcall __Unwind_GetLanguageSpecificData(_Unwind_Context *context)
{
  return context->lsda;
}
