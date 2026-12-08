//
// Group: ZSTD_copyBlockSequences
// Total functions: 1
//

//----- (0000000000B10FC0) ----------------------------------------------------
void __fastcall _ZSTD_copyBlockSequences(ZSTD_CCtx *zc)
{
  seqDef *sequencesStart; // x17
  ZSTD_compressedBlockState_t *prevCBlock; // x15
  size_t seqIndex; // x9
  __int64 v4; // x16
  signed __int64 v5; // x11
  U32 v6; // w13
  unsigned __int64 v7; // x15
  ZSTD_Sequence *v8; // x12
  unsigned __int64 v9; // x10
  __int64 longLengthPos; // x15
  int v11; // w14
  unsigned __int64 v12; // x13
  U16 *p_matchLength; // x17
  unsigned int *v14; // x1
  int v15; // w19
  unsigned int v16; // w20
  int v17; // w7
  U32 longLengthID; // w21
  int v19; // w7
  unsigned int v20; // w21
  int v21; // w20
  unsigned int v22; // w19
  unsigned int v23; // w20
  U32 *v24; // x21
  __int64 v25; // x21
  U32 v26; // w21
  ZSTD_Sequence *v27; // x12
  unsigned __int64 v28; // [xsp+8h] [xbp-38h] BYREF
  U32 v29; // [xsp+10h] [xbp-30h] BYREF
  __int64 v30; // [xsp+18h] [xbp-28h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  sequencesStart = zc->seqStore.sequencesStart;
  prevCBlock = zc->blockState.prevCBlock;
  seqIndex = zc->seqCollector.seqIndex;
  v4 = zc->seqStore.sequences - sequencesStart;
  v5 = zc->seqStore.lit - zc->seqStore.litStart;
  v6 = prevCBlock->rep[2];
  v7 = *prevCBlock->rep;
  v8 = &zc->seqCollector.seqStart[seqIndex];
  v9 = v4 >> 3;
  v29 = v6;
  v28 = v7;
  if ( v4 )
  {
    longLengthPos = zc->seqStore.longLengthPos;
    v11 = 0;
    v12 = 0;
    p_matchLength = &sequencesStart->matchLength;
    v14 = &v8->matchLength;
    while ( 1 )
    {
      v15 = *(p_matchLength - 1);
      v16 = *(p_matchLength - 3);
      *(v14 - 1) = v15;
      v17 = *p_matchLength;
      *v14 = (v17 + 3);
      if ( longLengthPos != v12 )
        goto LABEL_13;
      longLengthID = zc->seqStore.longLengthID;
      if ( longLengthID == 2 )
        break;
      v19 = v15;
      if ( longLengthID == 1 )
      {
        v19 = v15 | 0x10000;
        *(v14 - 1) = v15 | 0x10000;
      }
      if ( v16 >= 4 )
      {
LABEL_14:
        *(v14 - 2) = v16 - 3;
        v21 = v16 - 1;
        goto LABEL_18;
      }
LABEL_8:
      v14[1] = v16;
      if ( v19 )
      {
        v20 = --v16;
      }
      else
      {
        if ( v16 == 3 )
        {
          v20 = 2;
          *(v14 - 2) = v28 - 1;
LABEL_19:
          if ( !v15 )
            ++v20;
          if ( v20 )
          {
            if ( v20 == 3 )
            {
              v22 = v28;
              v23 = v28 - 1;
            }
            else
            {
              v23 = *(&v28 + v20);
              v22 = v28;
            }
            if ( v20 <= 1 )
              v25 = 8;
            else
              v25 = 4;
            v24 = (&v28 + v25);
          }
          else
          {
            v23 = v28;
            v22 = HIDWORD(v28);
            v24 = &v29;
          }
          goto LABEL_30;
        }
        v20 = v16 - 1;
      }
      *(v14 - 2) = *(&v28 + v16);
      if ( v20 < 3 )
        goto LABEL_19;
      v21 = -1;
LABEL_18:
      v22 = v28;
      v23 = v21 - 2;
      v24 = &v28 + 1;
LABEL_30:
      v26 = *v24;
      ++v12;
      v11 += v19;
      p_matchLength += 4;
      v14 += 4;
      v28 = v23 | (v22 << 32);
      v29 = v26;
      if ( v12 >= v9 )
        goto LABEL_33;
    }
    *v14 = v17 + 65539;
LABEL_13:
    v19 = v15;
    if ( v16 >= 4 )
      goto LABEL_14;
    goto LABEL_8;
  }
  v12 = 0;
  v11 = 0;
LABEL_33:
  v27 = &v8[v12];
  v27->offset = 0;
  v27->litLength = v5 - v11;
  *&v27->matchLength = 0;
  zc->seqCollector.seqIndex = v9 + seqIndex + 1;
}
