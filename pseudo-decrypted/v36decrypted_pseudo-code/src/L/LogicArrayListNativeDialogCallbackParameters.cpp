//
// Group: LogicArrayListNativeDialogCallbackParameters
// Total functions: 1
//

//----- (0000000000A2D34C) ----------------------------------------------------
void __fastcall LogicArrayList<NativeDialogCallbackParameters *>::~LogicArrayList(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}
