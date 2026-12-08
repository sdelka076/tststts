//
// Group: LogicArrayListDynamicVertexBufferVertexPosUvCol
// Total functions: 1
//

//----- (0000000000A1B95C) ----------------------------------------------------
void __fastcall LogicArrayList<DynamicVertexBuffer<VertexPosUvCol> *>::~LogicArrayList(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}
