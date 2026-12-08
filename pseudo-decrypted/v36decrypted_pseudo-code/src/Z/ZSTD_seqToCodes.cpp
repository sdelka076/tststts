//
// Group: ZSTD_seqToCodes
// Total functions: 2
//

//----- (0000000000180760) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_seqToCodes(const seqStore_t *seqStorePtr)
{
  _ZSTD_seqToCodes(seqStorePtr);
}

//----- (0000000000B0AF2C) ----------------------------------------------------
void __fastcall _ZSTD_seqToCodes(const seqStore_t *seqStorePtr)
{
  BYTE *mlCode; // x8
  BYTE *llCode; // x9
  unsigned __int64 v3; // x11
  BYTE *ofCode; // x10
  __int64 v5; // x11
  U16 *p_litLength; // x12
  BYTE *v7; // x15
  BYTE *v8; // x16
  unsigned int v9; // w1
  unsigned int v10; // w17
  unsigned int v11; // w1
  U32 longLengthID; // w10

  llCode = seqStorePtr->llCode;
  mlCode = seqStorePtr->mlCode;
  v3 = seqStorePtr->sequences - seqStorePtr->sequencesStart;
  if ( (v3 >> 3) )
  {
    ofCode = seqStorePtr->ofCode;
    v5 = (v3 >> 3);
    p_litLength = &seqStorePtr->sequencesStart->litLength;
    v7 = seqStorePtr->mlCode;
    v8 = seqStorePtr->llCode;
    do
    {
      v9 = *p_litLength;
      v10 = p_litLength[1];
      if ( v9 < 0x40 )
        LOBYTE(v11) = ZSTD_LLcode_LL_Code[*p_litLength];
      else
        v11 = (__clz(v9) ^ 0x1F) + 19;
      *v8 = v11;
      *ofCode = __clz(*(p_litLength - 1)) ^ 0x1F;
      if ( v10 < 0x80 )
        LOBYTE(v10) = ZSTD_MLcode_ML_Code[v10];
      else
        v10 = (__clz(v10) ^ 0x1F) + 36;
      *v7++ = v10;
      ++v8;
      ++ofCode;
      --v5;
      p_litLength += 4;
    }
    while ( v5 );
  }
  longLengthID = seqStorePtr->longLengthID;
  if ( longLengthID != 1 )
  {
    if ( longLengthID != 2 )
      return;
LABEL_14:
    mlCode[seqStorePtr->longLengthPos] = 52;
    return;
  }
  llCode[seqStorePtr->longLengthPos] = 35;
  if ( seqStorePtr->longLengthID == 2 )
    goto LABEL_14;
}
// BCCF20: using guessed type _BYTE ZSTD_LLcode_LL_Code[64];
// BCCF60: using guessed type _BYTE ZSTD_MLcode_ML_Code[128];
