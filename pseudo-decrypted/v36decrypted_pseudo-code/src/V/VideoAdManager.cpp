//
// Group: VideoAdManager
// Total functions: 10
//

//----- (000000000018F090) ----------------------------------------------------
__int64 VideoAdManager::isVideoReady()
{
  return 0;
}

//----- (00000000001D091C) ----------------------------------------------------
__int64 VideoAdManager::isUnityEnabledForPlayer()
{
  return 0;
}

//----- (000000000023BC5C) ----------------------------------------------------
__int64 VideoAdManager::getActiveVideoAd()
{
  return 0;
}

//----- (000000000024B06C) ----------------------------------------------------
// Alternative name is '_ZN14VideoAdManagerD1Ev'
__int64 __fastcall VideoAdManager::~VideoAdManager(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
    result = (*(*result + 8LL))(result);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return result;
}

//----- (00000000003E8844) ----------------------------------------------------
// Alternative name is '_ZN14VideoAdManagerC1Ev'
__int64 __fastcall VideoAdManager::VideoAdManager(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (000000000043B710) ----------------------------------------------------
void VideoAdManager::destructInstance()
{
  void *v0; // x19
  __int64 v1; // x0

  v0 = VideoAdManager::sm_pInstance;
  if ( VideoAdManager::sm_pInstance )
  {
    v1 = *(VideoAdManager::sm_pInstance + 8);
    if ( v1 )
      (*(*v1 + 8LL))(v1);
    ___ZdlPv(v0);
  }
  VideoAdManager::sm_pInstance = 0;
}
// 11EEF20: using guessed type __int64 VideoAdManager::sm_pInstance;

//----- (0000000000565A30) ----------------------------------------------------
__int64 VideoAdManager::videoAdsEnabledForPlayer()
{
  return 0;
}

//----- (000000000059BFB8) ----------------------------------------------------
__int64 __fastcall VideoAdManager::removeListener(__int64 result)
{
  if ( *result )
    *(*result + 8LL) = 0;
  return result;
}

//----- (0000000000620B34) ----------------------------------------------------
__int64 VideoAdManager::getInstance()
{
  return VideoAdManager::sm_pInstance;
}
// 11EEF20: using guessed type __int64 VideoAdManager::sm_pInstance;

//----- (0000000000897938) ----------------------------------------------------
void VideoAdManager::constructInstance()
{
  __int64 v0; // x0

  if ( !VideoAdManager::sm_pInstance )
  {
    v0 = ___Znwm(0x18u);
    *v0 = 0;
    *(v0 + 8) = 0;
    *(v0 + 16) = 0;
    VideoAdManager::sm_pInstance = v0;
  }
}
// 11EEF20: using guessed type __int64 VideoAdManager::sm_pInstance;
