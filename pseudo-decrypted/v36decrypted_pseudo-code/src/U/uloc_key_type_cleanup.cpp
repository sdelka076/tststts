//
// Group: uloc_key_type_cleanup
// Total functions: 1
//

//----- (00000000008F15BC) ----------------------------------------------------
__int64 uloc_key_type_cleanup()
{
  if ( gLocExtKeyMap )
  {
    _uhash_close_58(gLocExtKeyMap);
    gLocExtKeyMap = 0;
  }
  if ( gLocExtKeyDataEntries )
    (*(*gLocExtKeyDataEntries + 8LL))(gLocExtKeyDataEntries);
  gLocExtKeyDataEntries = 0;
  if ( gLocExtTypeEntries )
    (*(*gLocExtTypeEntries + 8LL))(gLocExtTypeEntries);
  gLocExtTypeEntries = 0;
  if ( gKeyTypeStringPool )
    (*(*gKeyTypeStringPool + 8LL))(gKeyTypeStringPool);
  gKeyTypeStringPool = 0;
  atomic_store(0, &gLocExtKeyMapInitOnce);
  return 1;
}
// 11EEB08: using guessed type __int64 gKeyTypeStringPool;
// 11F7220: using guessed type __int64 gLocExtKeyDataEntries;
// 11F8030: using guessed type __int64 gLocExtTypeEntries;
// 120A890: using guessed type char **gLocExtKeyMap;
// 120AD00: using guessed type unsigned int gLocExtKeyMapInitOnce;
