//
// Group: HUF_selectDecoder
// Total functions: 1
//

//----- (0000000000B90010) ----------------------------------------------------
U32 __fastcall _HUF_selectDecoder(size_t dstSize, size_t cSrcSize)
{
  __int64 v2; // x8
  const algo_time_t *v3; // x8
  unsigned int v4; // w9

  if ( cSrcSize >= dstSize )
    v2 = 15;
  else
    v2 = (16 * cSrcSize / dstSize);
  v3 = algoTime[v2];
  v4 = v3->tableTime + v3->decode256Time * (dstSize >> 8);
  LODWORD(v3) = v3[1].tableTime + v3[1].decode256Time * (dstSize >> 8);
  return v3 + (v3 >> 3) < v4;
}
