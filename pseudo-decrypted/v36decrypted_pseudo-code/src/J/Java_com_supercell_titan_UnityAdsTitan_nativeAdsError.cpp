//
// Group: Java_com_supercell_titan_UnityAdsTitan_nativeAdsError
// Total functions: 1
//

//----- (000000000024131C) ----------------------------------------------------
__int64 _Java_com_supercell_titan_UnityAdsTitan_nativeAdsError()
{
  __int64 result; // x0

  result = s_pUnityAdsListener;
  if ( s_pUnityAdsListener )
    return (*(*s_pUnityAdsListener + 24LL))(s_pUnityAdsListener);
  return result;
}
// 11F7658: using guessed type __int64 s_pUnityAdsListener;
