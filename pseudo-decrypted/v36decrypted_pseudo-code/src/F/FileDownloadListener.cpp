//
// Group: FileDownloadListener
// Total functions: 2
//

//----- (00000000005EB088) ----------------------------------------------------
// Alternative name is '_ZN20FileDownloadListenerD1Ev'
void __fastcall FileDownloadListener::~FileDownloadListener(unsigned __int64 a1)
{
  int v1; // w8
  _QWORD *v3; // x0

  v1 = *(a1 + 8);
  *a1 = off_D33EC8;
  if ( v1 && DownloadManager::sm_pInstance )
  {
    v3 = *(DownloadManager::sm_pInstance + 112);
    if ( v3 )
      DownloadManager::Manifest::removeListener(v3, a1);
    *(a1 + 8) = 0;
  }
}
// D33EC8: using guessed type void (__fastcall *off_D33EC8[2])(FileDownloadListener *__hidden this);
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000070D160) ----------------------------------------------------
void __fastcall FileDownloadListener::~FileDownloadListener(unsigned __int8 *a1)
{
  int v1; // w8
  _QWORD *v3; // x0

  v1 = a1[8];
  *a1 = off_D33EC8;
  if ( v1 )
  {
    if ( DownloadManager::sm_pInstance )
    {
      v3 = *(DownloadManager::sm_pInstance + 112);
      if ( v3 )
        DownloadManager::Manifest::removeListener(v3, a1);
    }
  }
  ___ZdlPv(a1);
}
// D33EC8: using guessed type void (__fastcall *off_D33EC8[2])(FileDownloadListener *__hidden this);
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
