//
// Group: std__treestd__value_typeFileDownloadListenerconststdvectorDownloadManagerManifes
// Total functions: 2
//

//----- (00000000009C0E6C) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::__emplace_unique_impl<std::pair<FileDownloadListener*,std::vector<DownloadManager::Manifest::Entry *>>>(
        __int64 **a1,
        __int64 *a2)
{
  _QWORD *v4; // x0
  unsigned __int64 v5; // x10
  void *v6; // x19
  __int128 v7; // q0
  __int64 **v8; // x8
  __int64 *v9; // x9
  unsigned __int64 v10; // x11
  __int64 *v11; // x21
  __int64 *v12; // x9
  __int64 *v13; // x1

  v4 = ___Znwm(0x40u);
  v5 = *a2;
  v6 = v4;
  v4[4] = *a2;
  v7 = *(a2 + 1);
  *(v4 + 5) = v7;
  v4[7] = a2[3];
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v8 = a1 + 1;
  v9 = a1[1];
  if ( v9 )
  {
    v8 = a1 + 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = v9[4];
        if ( v10 > v5 )
          break;
        if ( v10 >= v5 )
          goto LABEL_10;
        v8 = (v9 + 1);
        if ( !v9[1] )
          goto LABEL_10;
        v9 = v9[1];
      }
      if ( !*v9 )
        break;
      v8 = v9;
      v9 = *v9;
    }
    v8 = v9;
    goto LABEL_15;
  }
  v9 = (a1 + 1);
LABEL_10:
  v11 = *v8;
  if ( !*v8 )
  {
LABEL_15:
    *v4 = 0;
    v4[1] = 0;
    v4[2] = v9;
    *v8 = v4;
    v12 = **a1;
    if ( v12 )
    {
      *a1 = v12;
      v13 = *v8;
    }
    else
    {
      v13 = v4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v13);
    a1[2] = (a1[2] + 1);
    return v6;
  }
  if ( v7 )
  {
    v4[6] = v7;
    ___ZdlPv(v7);
  }
  ___ZdlPv(v6);
  return v11;
}

//----- (00000000009F0658) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  void *v4; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[5];
    if ( v4 )
    {
      a2[6] = v4;
      ___ZdlPv(v4);
    }
    ___ZdlPv(a2);
  }
}
