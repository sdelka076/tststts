//
// Group: ResourceReferenceManager
// Total functions: 12
//

//----- (00000000002629BC) ----------------------------------------------------
void ResourceReferenceManager::destructInstance()
{
  void *v0; // x19

  v0 = ResourceReferenceManager::sm_pInstance;
  if ( ResourceReferenceManager::sm_pInstance )
  {
    ResourceReferenceManager::~ResourceReferenceManager(ResourceReferenceManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  ResourceReferenceManager::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (00000000002711CC) ----------------------------------------------------
void __fastcall ResourceReferenceManager::~ResourceReferenceManager(__int64 a1)
{
  __int64 v1; // x20
  _QWORD *v2; // x25
  _QWORD *v4; // x23
  int *v5; // x22
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1

  v1 = a1 + 24;
  v2 = *(a1 + 24);
  v4 = (a1 + 32);
  *(a1 + 48) = 1;
  if ( v2 != (a1 + 32) )
  {
    v5 = v2[6];
    if ( v5 )
      goto LABEL_7;
    while ( 1 )
    {
      v6 = v2[1];
      if ( v6 )
      {
        do
        {
          v2 = v6;
          v6 = *v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (v2 + 2);
        if ( *v2[2] == v2 )
        {
          v2 = v2[2];
        }
        else
        {
          do
          {
            v8 = *v7;
            v9 = *(*v7 + 16LL);
            v7 = *v7 + 16LL;
            v2 = v9;
          }
          while ( *v9 != v8 );
        }
      }
      if ( v2 == v4 )
        break;
      v5 = v2[6];
      if ( v5 )
      {
LABEL_7:
        if ( *v5 >= 1 )
        {
          ResourceReferenceManager::decRefCount(ResourceReferenceManager::sm_pInstance, v5);
          String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
        }
        String::~String(v5);
        ___ZdlPv(v5);
      }
    }
  }
  std::__tree<std::__value_type<String,ResourceReference *>,std::__map_value_compare<String,std::__value_type<String,ResourceReference *>,std::less<String>,true>,std::allocator<std::__value_type<String,ResourceReference *>>>::destroy(
    v1,
    *(a1 + 32));
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = v4;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a1 + 48) = 0;
  std::__tree<std::__value_type<String,ResourceReference *>,std::__map_value_compare<String,std::__value_type<String,ResourceReference *>,std::less<String>,true>,std::allocator<std::__value_type<String,ResourceReference *>>>::destroy(
    v1,
    0);
  std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::destroy(
    a1,
    *(a1 + 8));
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (00000000003AA800) ----------------------------------------------------
void __fastcall ResourceReferenceManager::loadResource(__int64 a1, __int64 a2)
{
  _QWORD v3[6]; // [xsp+0h] [xbp-40h] BYREF

  v3[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  ResourceListener::ResourceListener(v3);
  ResourceListener::addFile(v3, a2, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(v3);
  while ( ResourceManager::resourceToLoad() )
    ResourceManager::loadNextResource();
  ResourceListener::~ResourceListener(v3);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003EE1F4) ----------------------------------------------------
__int64 ResourceReferenceManager::constructInstance()
{
  __int64 result; // x0

  result = ___Znwm(0x38u);
  *(result + 8) = 0;
  *result = result + 8;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 48) = 0;
  *(result + 16) = 0;
  *(result + 24) = result + 32;
  ResourceReferenceManager::sm_pInstance = result;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (000000000045D998) ----------------------------------------------------
// Alternative name is '_ZN24ResourceReferenceManagerC1Ev'
__int64 __fastcall ResourceReferenceManager::ResourceReferenceManager(__int64 result)
{
  *(result + 8) = 0;
  *result = result + 8;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 16) = 0;
  *(result + 24) = result + 32;
  *(result + 48) = 0;
  return result;
}

//----- (0000000000551B88) ----------------------------------------------------
void __fastcall ResourceReferenceManager::decRefCount(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 *v5; // x24
  __int64 *v6; // x20
  char v7; // w0
  __int64 v8; // x8
  __int64 *v9; // x9
  __int64 **v10; // x8
  __int64 v11; // x9
  __int64 *v12; // x10
  __int64 **v13; // t1
  __int64 *v14; // x0
  __int64 v15; // [xsp+10h] [xbp-70h] BYREF
  __int64 v16; // [xsp+20h] [xbp-60h] BYREF
  __int64 v17[2]; // [xsp+30h] [xbp-50h] BYREF

  v17[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v15 = a2;
  v4 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           a1,
           a2,
           &ZNSt6__ndk1L19piecewise_constructE_3244,
           &v15)
       + 12);
  v16 = a2;
  *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
      a1,
      a2,
      &ZNSt6__ndk1L19piecewise_constructE_3244,
      &v16)
  + 12) = v4 - 1;
  v17[0] = a2;
  if ( !*(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
            a1,
            a2,
            &ZNSt6__ndk1L19piecewise_constructE_3244,
            v17)
        + 12) )
  {
    ResourceManager::freeResource(a2);
    v5 = *(a1 + 8);
    if ( !v5 )
      goto LABEL_14;
    v6 = (a1 + 8);
    do
    {
      v7 = String::operator<((v5 + 4), a2);
      v8 = (v7 & 1) != 0;
      if ( (v7 & 1) == 0 )
        v6 = v5;
      v5 = v5[v8];
    }
    while ( v5 );
    if ( v6 == (a1 + 8) || (String::operator<(a2, (v6 + 4)) & 1) != 0 )
LABEL_14:
      v6 = (a1 + 8);
    v9 = v6[1];
    if ( v9 )
    {
      do
      {
        v10 = v9;
        v9 = *v9;
      }
      while ( v9 );
    }
    else
    {
      v11 = (v6 + 2);
      v10 = v6[2];
      if ( *v10 != v6 )
      {
        do
        {
          v12 = *v11;
          v13 = *(*v11 + 16LL);
          v11 = *v11 + 16LL;
          v10 = v13;
        }
        while ( *v13 != v12 );
      }
    }
    if ( *a1 == v6 )
      *a1 = v10;
    v14 = *(a1 + 8);
    --*(a1 + 16);
    std::__tree_remove<std::__tree_node_base<void *> *>(v14, v6);
    String::~String((v6 + 4));
    ___ZdlPv(v6);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000065E220) ----------------------------------------------------
bool __fastcall ResourceReferenceManager::isLoadedGlobally(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8

  v2 = a1 + 32;
  v3 = *(a1 + 32);
  if ( !v3 )
    goto LABEL_11;
  v5 = a1 + 32;
  do
  {
    v6 = String::operator<(v3 + 32, a2);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v3;
    v3 = *(v3 + v7);
  }
  while ( v3 );
  if ( v5 == v2 || (String::operator<(a2, v5 + 32) & 1) != 0 )
LABEL_11:
    v5 = v2;
  return v5 != v2;
}

//----- (00000000006E469C) ----------------------------------------------------
void __fastcall ResourceReferenceManager::loadResourceGlobally(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // x22
  __int64 v6; // x24
  __int64 v8; // x25
  char v9; // w0
  __int64 v10; // x8
  int *v11; // x22
  _QWORD v12[4]; // [xsp+0h] [xbp-60h] BYREF

  v12[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a1 + 32;
  v6 = *(a1 + 32);
  if ( !v6 )
    goto LABEL_11;
  v8 = a1 + 32;
  do
  {
    v9 = String::operator<(v6 + 32, a2);
    if ( (v9 & 1) != 0 )
      v10 = 8;
    else
      v10 = 0;
    if ( (v9 & 1) == 0 )
      v8 = v6;
    v6 = *(v6 + v10);
  }
  while ( v6 );
  if ( v8 == v5 || (String::operator<(a2, v8 + 32) & 1) != 0 )
  {
LABEL_11:
    v11 = ___Znwm(0x10u);
    String::String(v11);
    String::operator=(v11, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
    ResourceReferenceManager::getResourceRef(a1, a2, v11, a3);
    String::String(v12, a2);
    v12[2] = v11;
    std::__tree<std::__value_type<String,ResourceReference *>,std::__map_value_compare<String,std::__value_type<String,ResourceReference *>,std::less<String>,true>,std::allocator<std::__value_type<String,ResourceReference *>>>::__emplace_unique_key_args<String,std::pair<String,ResourceReference *>>(
      (a1 + 24),
      v12,
      v12);
    String::~String(v12);
  }
}

//----- (00000000006EB1F4) ----------------------------------------------------
void __fastcall ResourceReferenceManager::refreshGloballyLoadedResource(__int64 a1, __int64 a2)
{
  __int64 *v2; // x23
  __int64 *v3; // x24
  __int64 **v6; // x19
  __int64 *v7; // x22
  char v8; // w0
  __int64 v9; // x8
  __int64 *v10; // x9
  int *v11; // x23
  __int64 *v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 *v15; // t1
  __int64 *v16; // x0
  int *v17; // x22
  _QWORD v18[4]; // [xsp+0h] [xbp-60h] BYREF

  v18[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = (a1 + 32);
  v3 = *(a1 + 32);
  if ( v3 )
  {
    v6 = (a1 + 24);
    v7 = (a1 + 32);
    do
    {
      v8 = String::operator<((v3 + 4), a2);
      v9 = (v8 & 1) != 0;
      if ( (v8 & 1) == 0 )
        v7 = v3;
      v3 = v3[v9];
    }
    while ( v3 );
    if ( v7 != v2 && (String::operator<(a2, (v7 + 4)) & 1) == 0 )
    {
      v10 = v7[1];
      v11 = v7[6];
      if ( v10 )
      {
        do
        {
          v12 = v10;
          v10 = *v10;
        }
        while ( v10 );
      }
      else
      {
        v13 = (v7 + 2);
        v12 = v7[2];
        if ( *v12 != v7 )
        {
          do
          {
            v14 = *v13;
            v15 = *(*v13 + 16LL);
            v13 = *v13 + 16LL;
            v12 = v15;
          }
          while ( *v15 != v14 );
        }
      }
      if ( *v6 == v7 )
        *v6 = v12;
      v16 = *(a1 + 32);
      --*(a1 + 40);
      std::__tree_remove<std::__tree_node_base<void *> *>(v16, v7);
      String::~String((v7 + 4));
      ___ZdlPv(v7);
      if ( v11 )
      {
        if ( *v11 >= 1 )
        {
          ResourceReferenceManager::decRefCount(ResourceReferenceManager::sm_pInstance, v11);
          String::operator=(v11, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
        }
        String::~String(v11);
        ___ZdlPv(v11);
      }
      v17 = ___Znwm(0x10u);
      String::String(v17);
      String::operator=(v17, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
      ResourceReferenceManager::getResourceRef(a1, a2, v17, 0);
      String::String(v18, a2);
      v18[2] = v17;
      std::__tree<std::__value_type<String,ResourceReference *>,std::__map_value_compare<String,std::__value_type<String,ResourceReference *>,std::less<String>,true>,std::allocator<std::__value_type<String,ResourceReference *>>>::__emplace_unique_key_args<String,std::pair<String,ResourceReference *>>(
        v6,
        v18,
        v18);
      String::~String(v18);
    }
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (000000000070A6DC) ----------------------------------------------------
void __fastcall ResourceReferenceManager::getResourceRef(__int64 a1, __int64 a2, int *a3, _QWORD *a4)
{
  _QWORD *v8; // x23
  _QWORD *v9; // x24
  _QWORD *v10; // x27
  char v11; // w0
  __int64 v12; // x8
  __int64 v13; // x0
  _QWORD *v14; // x24
  _QWORD *v15; // x27
  char v16; // w0
  __int64 v17; // x8
  _QWORD *v18; // x24
  _QWORD *v19; // x27
  char v20; // w0
  __int64 v21; // x8
  int v22; // w23
  _QWORD *v23; // x24
  _QWORD *v24; // x27
  __int64 v25; // x8
  char *v26; // x1
  __int64 **v27; // x20
  int v28; // w8
  __int64 *v29; // x3
  __int64 **v30; // x23
  int v31; // w8
  __int64 **v32; // x23
  int v33; // w8
  int v34; // w27
  __int64 *v35; // x0
  _QWORD v36[2]; // [xsp+0h] [xbp-130h] BYREF
  _QWORD v37[2]; // [xsp+10h] [xbp-120h] BYREF
  int *v38; // [xsp+28h] [xbp-108h] BYREF
  int *v39; // [xsp+38h] [xbp-F8h] BYREF
  int *v40; // [xsp+48h] [xbp-E8h] BYREF
  int *v41; // [xsp+58h] [xbp-D8h] BYREF
  int *v42; // [xsp+68h] [xbp-C8h] BYREF
  int *v43; // [xsp+78h] [xbp-B8h] BYREF
  int *v44; // [xsp+88h] [xbp-A8h] BYREF
  int *v45; // [xsp+98h] [xbp-98h] BYREF
  int *v46; // [xsp+A8h] [xbp-88h] BYREF
  int *v47; // [xsp+B8h] [xbp-78h] BYREF
  __int64 v48[3]; // [xsp+C8h] [xbp-68h] BYREF

  v48[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 >= 1 )
  {
    if ( String::equalsIgnoreCase(a3, a2) )
      return;
    if ( *a3 >= 1 )
    {
      ResourceReferenceManager::decRefCount(ResourceReferenceManager::sm_pInstance, a3);
      String::operator=(a3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
    }
  }
  v8 = (a1 + 8);
  v9 = *(a1 + 8);
  if ( v9 )
  {
    v10 = (a1 + 8);
    do
    {
      v11 = String::operator<((v9 + 4), a2);
      v12 = (v11 & 1) != 0;
      if ( (v11 & 1) == 0 )
        v10 = v9;
      v9 = v9[v12];
    }
    while ( v9 );
    if ( v10 != v8 && (String::operator<(a2, (v10 + 4)) & 1) == 0 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      String::operator=(a3, a2);
      v27 = ResourceReferenceManager::sm_pInstance;
      v40 = a3;
      v28 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                ResourceReferenceManager::sm_pInstance,
                a3,
                &ZNSt6__ndk1L19piecewise_constructE_3244,
                &v40)
            + 12);
      v41 = a3;
      v29 = &v41;
      goto LABEL_70;
    }
  }
  v13 = String::endsWith(a2, ".sc");
  if ( (v13 & 1) == 0 )
  {
    v23 = *v8;
    if ( *v8 )
    {
      v24 = (a1 + 8);
      do
      {
        v13 = String::operator<((v23 + 4), a2);
        v25 = (v13 & 1) != 0;
        if ( (v13 & 1) == 0 )
          v24 = v23;
        v23 = v23[v25];
      }
      while ( v23 );
      if ( v24 != v8 )
      {
        v13 = String::operator<(a2, (v24 + 4));
        if ( (v13 & 1) == 0 )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          String::operator=(a3, a2);
          v27 = ResourceReferenceManager::sm_pInstance;
          v46 = a3;
          v28 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                    ResourceReferenceManager::sm_pInstance,
                    a3,
                    &ZNSt6__ndk1L19piecewise_constructE_3244,
                    &v46)
                + 12);
          v47 = a3;
          v29 = &v47;
          goto LABEL_70;
        }
      }
    }
LABEL_50:
    if ( a4 )
    {
      if ( *(a2 + 4) >= 8 )
        v26 = *(a2 + 8);
      else
        v26 = (a2 + 8);
      ResourceListener::addFile(a4, v26, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    }
    else
    {
      ResourceReferenceManager::loadResource(v13, a2);
    }
    v48[0] = a2;
    *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        a1,
        a2,
        &ZNSt6__ndk1L19piecewise_constructE_3244,
        v48)
    + 12) = 0;
    String::operator=(a3, a2);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v27 = ResourceReferenceManager::sm_pInstance;
    v38 = a3;
    v28 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
              ResourceReferenceManager::sm_pInstance,
              a3,
              &ZNSt6__ndk1L19piecewise_constructE_3244,
              &v38)
          + 12);
    v29 = &v39;
    v39 = a3;
LABEL_70:
    *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        v27,
        a3,
        &ZNSt6__ndk1L19piecewise_constructE_3244,
        v29)
    + 12) = v28 + 1;
    return;
  }
  ResourceManager::getLowResSCFileName(a2, v37);
  v14 = *v8;
  if ( !*v8 )
    goto LABEL_26;
  v15 = (a1 + 8);
  do
  {
    v16 = String::operator<((v14 + 4), v37);
    v17 = (v16 & 1) != 0;
    if ( (v16 & 1) == 0 )
      v15 = v14;
    v14 = v14[v17];
  }
  while ( v14 );
  if ( v15 == v8 || (String::operator<(v37, (v15 + 4)) & 1) != 0 )
  {
LABEL_26:
    ResourceManager::getNormalResSCFileName(a2, v36);
    v18 = *v8;
    if ( !*v8 )
      goto LABEL_36;
    v19 = (a1 + 8);
    do
    {
      v20 = String::operator<((v18 + 4), v36);
      v21 = (v20 & 1) != 0;
      if ( (v20 & 1) == 0 )
        v19 = v18;
      v18 = v18[v21];
    }
    while ( v18 );
    if ( v19 == v8 || (String::operator<(v36, (v19 + 4)) & 1) != 0 )
    {
LABEL_36:
      v22 = 0;
    }
    else
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      String::operator=(a3, v36);
      v32 = ResourceReferenceManager::sm_pInstance;
      v44 = a3;
      v33 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                ResourceReferenceManager::sm_pInstance,
                a3,
                &ZNSt6__ndk1L19piecewise_constructE_3244,
                &v44)
            + 12);
      v45 = a3;
      v34 = v33 + 1;
      v35 = std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
              v32,
              a3,
              &ZNSt6__ndk1L19piecewise_constructE_3244,
              &v45);
      v22 = 1;
      *(v35 + 12) = v34;
    }
    String::~String(v36);
  }
  else
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    String::operator=(a3, v37);
    v30 = ResourceReferenceManager::sm_pInstance;
    v42 = a3;
    v31 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
              ResourceReferenceManager::sm_pInstance,
              a3,
              &ZNSt6__ndk1L19piecewise_constructE_3244,
              &v42)
          + 12);
    v43 = a3;
    *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        v30,
        a3,
        &ZNSt6__ndk1L19piecewise_constructE_3244,
        &v43)
    + 12) = v31 + 1;
    v22 = 1;
  }
  String::~String(v37);
  if ( !v22 )
    goto LABEL_50;
}
// 70A918: variable 'v13' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (00000000008E63F4) ----------------------------------------------------
void __fastcall ResourceReferenceManager::freeResource(__int64 a1, __int64 a2)
{
  ResourceManager::freeResource(a2);
}

//----- (000000000090D188) ----------------------------------------------------
__int64 *__fastcall ResourceReferenceManager::incRefCount(__int64 **a1, __int64 a2)
{
  int v4; // w8
  int v5; // w23
  __int64 *result; // x0
  __int64 v7; // [xsp+10h] [xbp-50h] BYREF
  __int64 v8[2]; // [xsp+20h] [xbp-40h] BYREF

  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v7 = a2;
  v4 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           a1,
           a2,
           &ZNSt6__ndk1L19piecewise_constructE_3244,
           &v7)
       + 12);
  v8[0] = a2;
  v5 = v4 + 1;
  result = std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             a1,
             a2,
             &ZNSt6__ndk1L19piecewise_constructE_3244,
             v8);
  *(result + 12) = v5;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
