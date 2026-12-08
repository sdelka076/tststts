//
// Group: ZSTD_ldm_skipRawSeqStoreBytes
// Total functions: 2
//

//----- (000000000017FFB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_ldm_skipRawSeqStoreBytes(rawSeqStore_t *rawSeqStore, size_t nbBytes)
{
  _ZSTD_ldm_skipRawSeqStoreBytes(rawSeqStore, nbBytes);
}

//----- (0000000000B4ADDC) ----------------------------------------------------
void __fastcall _ZSTD_ldm_skipRawSeqStoreBytes(rawSeqStore_t *rawSeqStore, size_t nbBytes)
{
  U32 v2; // w10
  size_t pos; // x8
  size_t size; // x9
  size_t v5; // x11
  U32 v6; // w12
  bool v7; // cf
  U32 v8; // w12

  v2 = LODWORD(rawSeqStore->posInSequence) + nbBytes;
  if ( !v2 )
    goto LABEL_9;
  pos = rawSeqStore->pos;
  size = rawSeqStore->size;
  v5 = pos;
  while ( pos < size )
  {
    v6 = rawSeqStore->seq[v5].matchLength + rawSeqStore->seq[v5].litLength;
    v7 = v2 >= v6;
    v8 = v2 - v6;
    if ( !v7 )
    {
      rawSeqStore->posInSequence = v2;
      break;
    }
    ++pos;
    ++v5;
    v2 = v8;
    rawSeqStore->pos = pos;
    if ( !v8 )
      goto LABEL_9;
  }
  if ( size == pos )
LABEL_9:
    rawSeqStore->posInSequence = 0;
}
