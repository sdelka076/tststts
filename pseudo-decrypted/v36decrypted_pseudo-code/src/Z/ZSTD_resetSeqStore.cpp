//
// Group: ZSTD_resetSeqStore
// Total functions: 2
//

//----- (0000000000180930) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_resetSeqStore(seqStore_t *ssPtr)
{
  _ZSTD_resetSeqStore(ssPtr);
}

//----- (0000000000B0B028) ----------------------------------------------------
void __fastcall _ZSTD_resetSeqStore(seqStore_t *ssPtr)
{
  BYTE *litStart; // x8
  seqDef *sequencesStart; // x9

  litStart = ssPtr->litStart;
  sequencesStart = ssPtr->sequencesStart;
  ssPtr->longLengthID = 0;
  ssPtr->lit = litStart;
  ssPtr->sequences = sequencesStart;
}
