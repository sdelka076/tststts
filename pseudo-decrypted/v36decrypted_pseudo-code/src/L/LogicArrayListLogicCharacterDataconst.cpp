//
// Group: LogicArrayListLogicCharacterDataconst
// Total functions: 1
//

//----- (0000000000A222EC) ----------------------------------------------------
void __fastcall LogicArrayList<LogicCharacterData const*>::~LogicArrayList(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}
