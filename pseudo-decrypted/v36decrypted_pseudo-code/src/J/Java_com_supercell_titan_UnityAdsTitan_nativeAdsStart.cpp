//
// Group: Java_com_supercell_titan_UnityAdsTitan_nativeAdsStart
// Total functions: 1
//

//----- (00000000007C35D0) ----------------------------------------------------
__int64 _Java_com_supercell_titan_UnityAdsTitan_nativeAdsStart()
{
  __int64 result; // x0

  result = s_pUnityAdsListener;
  if ( s_pUnityAdsListener )
    return (*(*s_pUnityAdsListener + 8LL))(s_pUnityAdsListener);
  return result;
}
// 11F7658: using guessed type __int64 s_pUnityAdsListener;
