//
// Group: std__treestd__value_typeStringDownloadManagerDownloadQueueDownloadEntrystd__map_
// Total functions: 2
//

//----- (000000000099D8B4) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::destroy(
      a1,
      a2[1]);
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}

//----- (0000000000A065C8) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::__emplace_unique_key_args<String,std::pair<String,DownloadManager::DownloadQueue::DownloadEntry *>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v8; // x21
  __int64 v9; // x8
  __int64 *v10; // x8
  __int64 *v11; // x1

  v3 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    v3 = a1 + 1;
    while ( 1 )
    {
      while ( (String::operator<(a2, (v4 + 4)) & 1) == 0 )
      {
        if ( (String::operator<((v4 + 4), a2) & 1) == 0 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
    goto LABEL_13;
  }
  v4 = (a1 + 1);
LABEL_10:
  v8 = *v3;
  if ( !*v3 )
  {
LABEL_13:
    v8 = ___Znwm(0x38u);
    String::String((v8 + 4), a3);
    v9 = *(a3 + 16);
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v4;
    v8[6] = v9;
    *v3 = v8;
    v10 = **a1;
    if ( v10 )
    {
      *a1 = v10;
      v11 = *v3;
    }
    else
    {
      v11 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v11);
    a1[2] = (a1[2] + 1);
  }
  return v8;
}
