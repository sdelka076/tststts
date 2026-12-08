//
// Group: ZSTD_getDictID_fromDict
// Total functions: 2
//

//----- (000000000017FA20) ----------------------------------------------------
// attributes: thunk
unsigned int __fastcall __ZSTD_getDictID_fromDict(const void *dict, size_t dictSize)
{
  return _ZSTD_getDictID_fromDict(dict, dictSize);
}

//----- (0000000000B8227C) ----------------------------------------------------
unsigned int __fastcall _ZSTD_getDictID_fromDict(const void *dict, size_t dictSize)
{
  if ( dictSize < 8 )
    return 0;
  if ( *dict == -332356553 )
    return *(dict + 1);
  return 0;
}
