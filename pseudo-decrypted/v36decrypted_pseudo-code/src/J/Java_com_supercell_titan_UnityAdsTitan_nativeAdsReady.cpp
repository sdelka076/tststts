//
// Group: Java_com_supercell_titan_UnityAdsTitan_nativeAdsReady
// Total functions: 1
//

//----- (000000000068D7E4) ----------------------------------------------------
__int64 _Java_com_supercell_titan_UnityAdsTitan_nativeAdsReady()
{
  __int64 result; // x0

  result = s_pUnityAdsListener;
  if ( s_pUnityAdsListener )
    return (**s_pUnityAdsListener)(s_pUnityAdsListener);
  return result;
}
// 11F7658: using guessed type __int64 s_pUnityAdsListener;
