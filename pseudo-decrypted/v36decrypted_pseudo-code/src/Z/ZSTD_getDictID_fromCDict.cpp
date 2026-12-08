//
// Group: ZSTD_getDictID_fromCDict
// Total functions: 1
//

//----- (0000000000B0DB3C) ----------------------------------------------------
unsigned int __fastcall _ZSTD_getDictID_fromCDict(const ZSTD_CDict *cdict)
{
  if ( cdict )
    LODWORD(cdict) = cdict->dictID;
  return cdict;
}
