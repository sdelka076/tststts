//
// Group: ZSTD_mergeBlockDelimiters
// Total functions: 1
//

//----- (0000000000B0B1F0) ----------------------------------------------------
size_t __fastcall _ZSTD_mergeBlockDelimiters(ZSTD_Sequence *sequences, size_t seqsSize)
{
  size_t result; // x0
  ZSTD_Sequence *v4; // x9

  if ( !seqsSize )
    return 0;
  result = 0;
  v4 = sequences;
  do
  {
    if ( v4->offset || v4->matchLength )
    {
      sequences[result++] = *v4;
    }
    else if ( seqsSize != 1 )
    {
      v4[1].litLength += v4->litLength;
    }
    --seqsSize;
    ++v4;
  }
  while ( seqsSize );
  return result;
}
