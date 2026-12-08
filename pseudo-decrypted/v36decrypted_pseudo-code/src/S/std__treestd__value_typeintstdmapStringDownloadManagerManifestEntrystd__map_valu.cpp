//
// Group: std__treestd__value_typeintstdmapStringDownloadManagerManifestEntrystd__map_valu
// Total functions: 1
//

//----- (0000000000A67890) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::__map_value_compare<int,std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::__map_value_compare<int,std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::__map_value_compare<int,std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>>>::destroy(
      a1,
      a2[1]);
    std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::destroy(
      (a2 + 5),
      a2[6]);
    ___ZdlPv(a2);
  }
}
