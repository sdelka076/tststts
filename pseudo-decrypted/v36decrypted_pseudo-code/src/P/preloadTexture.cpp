//
// Group: preloadTexture
// Total functions: 1
//

//----- (00000000006FDCAC) ----------------------------------------------------
void __fastcall preloadTexture(_QWORD *a1, _DWORD *a2)
{
  _DWORD v3[4]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v4[2]; // [xsp+18h] [xbp-48h] BYREF
  _DWORD v5[4]; // [xsp+28h] [xbp-38h] BYREF
  _QWORD v6[3]; // [xsp+38h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 )
  {
    DownloadManager::getTextureFileName(a2, v5);
    String::String(v3, "sc3d/");
    if ( String::endsWith(v3, "/") || String::startsWith(v5, "/") )
    {
      operator+(v3, v5, v4);
    }
    else if ( v3[0] )
    {
      operator+(v3, "/", v6);
      operator+(v6, v5, v4);
      String::~String(v6);
    }
    else
    {
      String::String(v4, v5);
    }
    ResourceListener::addFile(a1, v4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    String::~String(v4);
    String::~String(v3);
    String::~String(v5);
  }
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
