//
// Group: ZSTD_getFrameProgressionX0
// Total functions: 1
//

//----- (0000000000B0AC94) ----------------------------------------------------
__int64 __usercall _ZSTD_getFrameProgression@<X0>(__int64 result@<X0>, _QWORD *a2@<X8>)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x9

  if ( *(result + 260) >= 1 )
    return __ZSTDMT_getFrameProgression(*(result + 1272), a2);
  v2 = *(result + 1088);
  if ( v2 )
    v2 = *(result + 1112) - *(result + 1104);
  v3 = *(result + 440);
  *a2 = v3 + v2;
  a2[1] = v3;
  v4 = *(result + 448);
  a2[4] = 0;
  a2[2] = v4;
  a2[3] = v4;
  return result;
}
