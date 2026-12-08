//
// Group: ZSTD_getDictID_fromDDict
// Total functions: 1
//

//----- (0000000000B913D4) ----------------------------------------------------
unsigned int __fastcall _ZSTD_getDictID_fromDDict(const ZSTD_DDict *ddict)
{
  if ( ddict )
    LODWORD(ddict) = __ZSTD_getDictID_fromDict(ddict->dictContent, ddict->dictSize);
  return ddict;
}
