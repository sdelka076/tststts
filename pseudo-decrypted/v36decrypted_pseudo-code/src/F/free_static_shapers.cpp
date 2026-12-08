//
// Group: free_static_shapers
// Total functions: 1
//

//----- (000000000027E394) ----------------------------------------------------
void free_static_shapers()
{
  if ( static_shapers != &ZL11all_shapers )
    __free(static_shapers);
}
// D650B0: using guessed type __int128 ZL11all_shapers;
// 11F0718: using guessed type __int64 static_shapers;
