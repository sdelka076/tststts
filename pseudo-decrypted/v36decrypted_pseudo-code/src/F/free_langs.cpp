//
// Group: free_langs
// Total functions: 1
//

//----- (00000000002E5A0C) ----------------------------------------------------
void free_langs()
{
  __int64 v0; // x8
  __int64 v1; // x20

  v0 = langs;
  if ( langs )
  {
    do
    {
      v1 = *v0;
      __free(*(v0 + 8));
      __free(langs);
      v0 = v1;
      langs = v1;
    }
    while ( v1 );
  }
}
// 11F6640: using guessed type __int64 langs;
