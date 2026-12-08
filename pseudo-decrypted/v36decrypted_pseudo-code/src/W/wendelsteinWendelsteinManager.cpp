//
// Group: wendelsteinWendelsteinManager
// Total functions: 17
//

//----- (000000000022E3A8) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinManager::clearEmitters(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x27
  __int128 v4; // q0
  size_t v5; // x21
  const void *v6; // x22
  char *v7; // x23
  __int64 v8; // x21
  _QWORD *v9; // x8
  __int64 v10; // x0
  __int64 v11; // x9
  std::__shared_weak_count *v12; // x22
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x10
  __int64 v15; // x21
  unsigned __int64 v16; // x9
  _QWORD *v17; // x24
  __int64 v18; // x22
  __int64 v19; // x9
  std::__shared_weak_count *v20; // x23
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x10
  __int64 v23; // x28
  unsigned __int64 v24; // x9
  _QWORD *v25; // x8
  __int64 v26; // x8
  __int64 v27; // x9
  _QWORD *v28; // t1
  __int64 v29; // x8
  __int64 v30; // x9
  _QWORD *v31; // t1
  __int128 v32; // [xsp+0h] [xbp-90h] BYREF
  void *v33; // [xsp+10h] [xbp-80h]
  __int64 v34; // [xsp+18h] [xbp-78h]
  _QWORD **v35; // [xsp+28h] [xbp-68h] BYREF
  _QWORD *v36[2]; // [xsp+30h] [xbp-60h] BYREF

  v36[0] = 0;
  v36[1] = 0;
  v35 = v36;
  v1 = (a1 + 48);
  std::map<std::string,scAbstractTreeNode *>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,scAbstractTreeNode *>,std::__tree_node<std::__value_type<std::string,scAbstractTreeNode *>,void *> *,long>>>(
    &v35,
    *(a1 + 40),
    (a1 + 48));
  v3 = v35;
  while ( v3 != v36 )
  {
    v33 = 0;
    v32 = 0u;
    if ( (*(v3 + 32) & 1) == 0 )
    {
      v4 = *(v3 + 32);
      v33 = *(v3 + 48);
      v32 = v4;
      goto LABEL_14;
    }
    v5 = *(v3 + 40);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(v3 + 48);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v32 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v32 + 1) = v5;
      v33 = v7;
    }
    else
    {
      v7 = &v32 + 1;
      LOBYTE(v32) = 2 * v5;
      if ( !v5 )
        goto LABEL_13;
    }
    __memcpy(v7, v6, v5);
LABEL_13:
    v7[v5] = 0;
LABEL_14:
    v8 = *(v3 + 56);
    v34 = v8;
    if ( ((*(*v8 + 72LL))(v8) & 1) != 0 )
    {
      v10 = (*(*v8 + 88LL))(v8);
      v11 = *(v10 + 104);
      v12 = *(v10 + 112);
      if ( v12 )
      {
        v13 = (v12 + 8);
        do
          v14 = __ldxr(v13);
        while ( __stxr(v14 + 1, v13) );
        v15 = *(v11 + 8);
        do
          v16 = __ldaxr(v13);
        while ( __stlxr(v16 - 1, v13) );
        if ( !v16 )
        {
          (*(*v12 + 16LL))(v12);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
        }
      }
      else
      {
        v15 = *(v11 + 8);
      }
      v17 = *(a1 + 40);
      while ( v1 != v17 )
      {
        v18 = v17[7];
        v19 = *(v18 + 104);
        v20 = *(v18 + 112);
        if ( v20 )
        {
          v21 = (v20 + 8);
          do
            v22 = __ldxr(v21);
          while ( __stxr(v22 + 1, v21) );
          v23 = *(v19 + 8);
          do
            v24 = __ldaxr(v21);
          while ( __stlxr(v24 - 1, v21) );
          if ( !v24 )
          {
            (*(*v20 + 16LL))(v20);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
          }
          if ( v23 == v15 )
          {
LABEL_46:
            (*(*a1 + 272LL))(a1, v18);
            (*(*a1 + 32LL))(a1, v17 + 4);
            break;
          }
        }
        else if ( *(v19 + 8) == v15 )
        {
          goto LABEL_46;
        }
        v25 = v17[1];
        if ( v25 )
        {
          do
          {
            v17 = v25;
            v25 = *v25;
          }
          while ( v25 );
        }
        else
        {
          v26 = (v17 + 2);
          if ( *v17[2] == v17 )
          {
            v17 = v17[2];
          }
          else
          {
            do
            {
              v27 = *v26;
              v28 = *(*v26 + 16LL);
              v26 = *v26 + 16LL;
              v17 = v28;
            }
            while ( *v28 != v27 );
          }
        }
      }
      (*(*a1 + 248LL))(a1, v15);
      if ( (v32 & 1) == 0 )
      {
LABEL_16:
        v9 = *(v3 + 8);
        if ( v9 )
          goto LABEL_49;
        goto LABEL_51;
      }
    }
    else if ( (v32 & 1) == 0 )
    {
      goto LABEL_16;
    }
    ___ZdlPv(v33);
    v9 = *(v3 + 8);
    if ( v9 )
    {
      do
      {
LABEL_49:
        v3 = v9;
        v9 = *v9;
      }
      while ( v9 );
      continue;
    }
LABEL_51:
    v29 = v3 + 16;
    if ( **(v3 + 16) == v3 )
    {
      v3 = *(v3 + 16);
    }
    else
    {
      do
      {
        v30 = *v29;
        v31 = *(*v29 + 16LL);
        v29 = *v29 + 16LL;
        v3 = v31;
      }
      while ( *v31 != v30 );
    }
  }
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    &v35,
    v36[0]);
}

//----- (000000000026CF2C) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinManager::flushBucket(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x21
  unsigned int *Shader; // x0
  __int64 v9; // x9

  VertexBuffer::updateVbo(a2, *(a1 + 104), -1431655765 * ((*(a1 + 112) - *(a1 + 104)) >> 3));
  result = __glActiveTexture(33984);
  v5 = *(a1 + 80);
  v6 = *(a1 + 88);
  if ( v5 != v6 )
  {
    v7 = Stage::sm_pInstance;
    do
    {
      Shader = Stage::getShader(v7, *(v5 + 8) & 0x7F);
      Stage::bindShader(v7, Shader);
      GLImage::bind(*v5);
      Stage::bindBlendMode(v7, *(v5 + 8));
      result = Renderer::renderPart(a2, *(v5 + 12), *(v5 + 16) - *(v5 + 12));
      v5 += 24;
    }
    while ( v6 != v5 );
    v5 = *(a1 + 80);
  }
  v9 = *(a1 + 104);
  *(a1 + 12) = 256;
  *(a1 + 8) = 0;
  *(a1 + 88) = v5;
  *(a1 + 112) = v9;
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003A3F98) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinManager::~WendelsteinManager(void **a1)
{
  void *v2; // x0

  *a1 = off_D22C40;
  wendelstein::WendelsteinManager::clearEmitters(a1);
  if ( (a1[14] & 1) != 0 )
    ___ZdlPv(a1[16]);
  v2 = a1[4];
  *a1 = off_D783C0;
  (*(*v2 + 40LL))(v2, a1);
  Databind::DatabindTreeNode::~DatabindTreeNode(a1);
  ___ZdlPv(a1);
}
// D22C40: using guessed type void (__fastcall *off_D22C40[2])(wendelstein::WendelsteinManager *__hidden this);
// D783C0: using guessed type __int64 (__fastcall *off_D783C0[2])();

//----- (000000000041471C) ----------------------------------------------------
__int64 wendelstein::WendelsteinManager::create()
{
  return (*(PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515
          + *wendelstein::AbstractEmitterData::s_mpFactory))();
}
// 18: using guessed type int *PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515[42399];
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (000000000042BC00) ----------------------------------------------------
__int64 wendelstein::WendelsteinManager::deleteInstance()
{
  __int64 result; // x0

  result = wendelstein::WendelsteinManager::s_pInstance;
  if ( wendelstein::WendelsteinManager::s_pInstance )
    result = (*(*wendelstein::WendelsteinManager::s_pInstance + 8LL))(wendelstein::WendelsteinManager::s_pInstance);
  wendelstein::WendelsteinManager::s_pInstance = 0;
  return result;
}
// 11F7320: using guessed type __int64 wendelstein::WendelsteinManager::s_pInstance;

//----- (000000000047B434) ----------------------------------------------------
_QWORD *__fastcall wendelstein::WendelsteinManager::createInstance(__int64 a1, const char *a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 *v7; // x27
  __int64 v8; // x23
  std::__shared_weak_count *v9; // x20
  __int64 v10; // x0
  unsigned __int64 *v11; // x28
  __int64 v12; // x24
  std::__shared_weak_count *v13; // x21
  __int64 v14; // x0
  unsigned __int64 *v15; // x22
  __int64 v16; // x19
  std::__shared_weak_count *v17; // x25
  __int64 Instance; // x26
  __int64 v19; // x0
  std::__shared_weak_count *v20; // x26
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  __int64 v23; // x26
  __int64 v24; // x0
  std::__shared_weak_count *v25; // x26
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  __int64 v28; // x26
  __int64 v29; // x0
  std::__shared_weak_count *v30; // x26
  unsigned __int64 *v31; // x8
  unsigned __int64 v32; // x9
  unsigned __int64 v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x8
  _QWORD *v36; // x0
  _QWORD *v37; // x26
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  unsigned __int64 *v40; // x8
  unsigned __int64 v41; // x9
  unsigned __int64 *v42; // x8
  unsigned __int64 v43; // x9
  _QWORD *v44; // x19
  __int64 v45; // x24
  __int64 v46; // x19
  void *v47; // x0
  std::__shared_weak_count *v48; // x23
  unsigned __int64 *v49; // x8
  unsigned __int64 v50; // x9
  std::__shared_weak_count *v51; // x23
  unsigned __int64 *v52; // x8
  unsigned __int64 v53; // x9
  std::__shared_weak_count *v54; // x23
  unsigned __int64 *v55; // x8
  unsigned __int64 v56; // x9
  std::__shared_weak_count *v57; // x23
  unsigned __int64 *v58; // x8
  unsigned __int64 v59; // x9
  unsigned __int64 v60; // x8
  unsigned __int64 v61; // x8
  unsigned __int64 v62; // x8
  _QWORD *v64; // [xsp+0h] [xbp-E0h]
  _QWORD *v65; // [xsp+18h] [xbp-C8h]
  _QWORD *v66; // [xsp+18h] [xbp-C8h]
  __int64 v67; // [xsp+50h] [xbp-90h] BYREF
  unsigned __int64 *v68; // [xsp+58h] [xbp-88h]
  __int64 v69; // [xsp+60h] [xbp-80h] BYREF
  unsigned __int64 *v70; // [xsp+68h] [xbp-78h]
  __int64 v71; // [xsp+70h] [xbp-70h] BYREF
  unsigned __int64 *v72; // [xsp+78h] [xbp-68h]
  _QWORD *v73; // [xsp+88h] [xbp-58h]

  v4 = (*(*a1 + 240LL))(a1);
  v5 = (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *wendelstein::AbstractEmitterData::s_mpFactory))(wendelstein::AbstractEmitterData::s_mpFactory);
  v73 = v4;
  Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::registerInstance(a1, v4, v5, a2);
  v6 = ___Znwm(0xA8u);
  *(v6 + 16) = 0;
  *(v6 + 8) = 0;
  v7 = (v6 + 8);
  *v6 = off_D7B9C0;
  *(v6 + 24) = 0u;
  v8 = v6 + 24;
  *(v6 + 40) = 0u;
  *(v6 + 56) = 0u;
  *(v6 + 72) = 0u;
  *(v6 + 88) = 0u;
  *(v6 + 104) = 0u;
  *(v6 + 120) = 0u;
  *(v6 + 136) = 0u;
  *(v6 + 152) = 0u;
  *(v6 + 32) = 1;
  *(v6 + 24) = off_D72950;
  *(v6 + 72) = xmmword_B99580;
  *(v6 + 88) = xmmword_B99590;
  v9 = v6;
  *(v6 + 120) = 0;
  *(v6 + 128) = 0x3EAAAAAB00000000LL;
  *(v6 + 44) = 0;
  *(v6 + 36) = 0;
  *(v6 + 52) = 1065353216;
  *(v6 + 56) = 0;
  *(v6 + 64) = 0;
  *(v6 + 104) = 0x3F80000000000000LL;
  *(v6 + 112) = 0;
  *(v6 + 144) = 1059760811;
  *(v6 + 164) = 0;
  *(v6 + 148) = 0;
  *(v6 + 136) = 0x3F2AAAAB3EAAAAABLL;
  *(v6 + 156) = 0;
  v10 = ___Znwm(0x138u);
  *(v10 + 8) = 0;
  v11 = (v10 + 8);
  *v10 = off_D7D4F8;
  *(v10 + 16) = 0;
  *(v10 + 24) = 0u;
  v12 = v10 + 24;
  *(v10 + 40) = 0u;
  *(v10 + 56) = 0u;
  *(v10 + 72) = 0u;
  *(v10 + 88) = 0u;
  *(v10 + 104) = 0u;
  *(v10 + 120) = 0u;
  *(v10 + 136) = 0u;
  *(v10 + 152) = 0u;
  *(v10 + 168) = 0u;
  *(v10 + 184) = 0u;
  *(v10 + 200) = 0u;
  *(v10 + 216) = 0u;
  *(v10 + 232) = 0u;
  *(v10 + 248) = 0u;
  *(v10 + 264) = 0u;
  *(v10 + 280) = 0u;
  *(v10 + 296) = 0u;
  *(v10 + 32) = 1;
  *(v10 + 24) = off_D48D68;
  *(v10 + 80) = 0u;
  *(v10 + 96) = xmmword_B998C0;
  *(v10 + 112) = xmmword_B99F90;
  *(v10 + 136) = xmmword_B99510;
  *(v10 + 184) = xmmword_B99FB0;
  *(v10 + 168) = xmmword_B99FA0;
  *(v10 + 36) = 0;
  *(v10 + 44) = 1065353216;
  *(v10 + 48) = 0u;
  *(v10 + 64) = 0u;
  *(v10 + 128) = 0;
  *(v10 + 152) = 0;
  *(v10 + 160) = 0;
  *(v10 + 200) = 0x3F80000000000000LL;
  *(v10 + 208) = 0;
  *(v10 + 228) = vdup_n_s32(0x3EAAAAABu);
  *(v10 + 236) = vdup_n_s32(0x3F2AAAABu);
  v13 = v10;
  v65 = (v10 + 208);
  *(v10 + 216) = 0;
  *(v10 + 224) = 0;
  *(v10 + 252) = 0;
  *(v10 + 244) = 0;
  *(v10 + 260) = 1065353216;
  *(v10 + 280) = 0;
  *(v10 + 264) = 0;
  *(v10 + 272) = 0;
  *(v10 + 284) = xmmword_B99DD0;
  *(v10 + 300) = 0;
  v14 = ___Znwm(0x98u);
  *(v14 + 16) = 0;
  *(v14 + 8) = 0;
  v15 = (v14 + 8);
  *v14 = off_D77670;
  *(v14 + 24) = 0u;
  v16 = v14 + 24;
  *(v14 + 40) = 0u;
  *(v14 + 56) = 0u;
  *(v14 + 72) = 0u;
  *(v14 + 88) = 0u;
  *(v14 + 104) = 0u;
  *(v14 + 120) = 0u;
  *(v14 + 136) = 0u;
  *(v14 + 32) = 1;
  v17 = v14;
  *(v14 + 24) = off_D37EC0;
  *(v14 + 36) = 0;
  *(v14 + 44) = 1065353216;
  *(v14 + 64) = 0;
  *(v14 + 48) = 0;
  *(v14 + 56) = 0;
  *(v14 + 68) = xmmword_B99DD0;
  *(v14 + 84) = 0;
  *(v14 + 92) = 0;
  *(v14 + 100) = 1065353216;
  *(v14 + 104) = 0;
  *(v14 + 112) = 0;
  *(v14 + 120) = 0;
  *(v14 + 124) = xmmword_B99DD0;
  *(v14 + 140) = 0;
  Instance = Databind::getInstance();
  v19 = (*(*v8 + 8LL))(v8);
  (*(*Instance + 16LL))(&v71, Instance, v19, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926, v8);
  v20 = v72;
  if ( v72 )
  {
    v21 = v72 + 1;
    do
      v22 = __ldaxr(v21);
    while ( __stlxr(v22 - 1, v21) );
    if ( !v22 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
    }
  }
  v23 = Databind::getInstance();
  v24 = (*(*v12 + 8LL))(v12);
  (*(*v23 + 16LL))(&v69, v23, v24, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926, v12);
  v25 = v70;
  if ( v70 )
  {
    v26 = v70 + 1;
    do
      v27 = __ldaxr(v26);
    while ( __stlxr(v27 - 1, v26) );
    if ( !v27 )
    {
      (*(*v25 + 16LL))(v25);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
    }
  }
  v28 = Databind::getInstance();
  v29 = (*(*v16 + 8LL))(v16);
  (*(*v28 + 16LL))(&v67, v28, v29, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926, v16);
  v30 = v68;
  if ( v68 )
  {
    v31 = v68 + 1;
    do
      v32 = __ldaxr(v31);
    while ( __stlxr(v32 - 1, v31) );
    if ( !v32 )
    {
      (*(*v30 + 16LL))(v30);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v30);
    }
  }
  *(v9 + 9) = 1065353216;
  *(v13 + 51) = 1065353216;
  *(v13 + 49) = 0;
  *(v13 + 50) = 0;
  *v65 = 0;
  v65[1] = 0;
  *(v13 + 30) = 0x412000003F2AAAABLL;
  *(v13 + 62) = 1092616192;
  *(v13 + 14) = xmmword_B99EA0;
  do
    v33 = __ldxr(v7);
  while ( __stxr(v33 + 1, v7) );
  do
    v34 = __ldxr(v11);
  while ( __stxr(v34 + 1, v11) );
  do
    v35 = __ldxr(v15);
  while ( __stxr(v35 + 1, v15) );
  v36 = ___Znwm(0x30u);
  v37 = v36;
  v66 = v36 + 6;
  v38 = (v9 + 8);
  *v36 = v8;
  v36[1] = v9;
  do
    v39 = __ldxr(v38);
  while ( __stxr(v39 + 1, v38) );
  v40 = (v13 + 8);
  v36[2] = v12;
  v36[3] = v13;
  do
    v41 = __ldxr(v40);
  while ( __stxr(v41 + 1, v40) );
  v42 = (v17 + 8);
  v36[4] = v16;
  v36[5] = v17;
  do
    v43 = __ldxr(v42);
  while ( __stxr(v43 + 1, v42) );
  v44 = v73;
  v45 = v73[34];
  if ( v45 )
  {
    v46 = v73[35];
    v64 = v36 + 6;
    if ( v46 == v45 )
    {
      v44 = v73;
      v47 = v73[34];
    }
    else
    {
      do
      {
        v48 = *(v46 - 8);
        v46 -= 16;
        if ( v48 )
        {
          v49 = (v48 + 8);
          do
            v50 = __ldaxr(v49);
          while ( __stlxr(v50 - 1, v49) );
          if ( !v50 )
          {
            (*(*v48 + 16LL))(v48);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v48);
          }
        }
      }
      while ( v46 != v45 );
      v44 = v73;
      v47 = v73[34];
    }
    v44[35] = v45;
    ___ZdlPv(v47);
    v51 = v17;
    v44[34] = v37;
    v44[35] = v64;
    v44[36] = v66;
    if ( !v17 )
      goto LABEL_42;
  }
  else
  {
    v73[34] = v36;
    v44[35] = v36 + 6;
    v51 = v17;
    v44[36] = v66;
  }
  v52 = (v51 + 8);
  do
    v53 = __ldaxr(v52);
  while ( __stlxr(v53 - 1, v52) );
  if ( !v53 )
  {
    (*(*v51 + 16LL))(v51);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v51);
    v54 = v13;
    if ( !v13 )
      goto LABEL_49;
    goto LABEL_43;
  }
LABEL_42:
  v54 = v13;
  if ( !v13 )
    goto LABEL_49;
LABEL_43:
  v55 = (v54 + 8);
  do
    v56 = __ldaxr(v55);
  while ( __stlxr(v56 - 1, v55) );
  if ( !v56 )
  {
    (*(*v54 + 16LL))(v54);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v54);
    v57 = v9;
    if ( !v9 )
      goto LABEL_54;
    goto LABEL_50;
  }
LABEL_49:
  v57 = v9;
  if ( !v9 )
    goto LABEL_54;
LABEL_50:
  v58 = (v57 + 8);
  do
    v59 = __ldaxr(v58);
  while ( __stlxr(v59 - 1, v58) );
  if ( !v59 )
  {
    (*(*v57 + 16LL))(v57);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v57);
  }
  do
LABEL_54:
    v60 = __ldaxr(v15);
  while ( __stlxr(v60 - 1, v15) );
  if ( !v60 )
  {
    (*(*v17 + 16LL))(v17);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
  }
  do
    v61 = __ldaxr(v11);
  while ( __stlxr(v61 - 1, v11) );
  if ( !v61 )
  {
    (*(*v13 + 16LL))(v13);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  do
    v62 = __ldaxr(v7);
  while ( __stlxr(v62 - 1, v7) );
  if ( !v62 )
  {
    (*(*v9 + 16LL))(v9);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
  }
  return v44;
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// B99510: using guessed type __int128 xmmword_B99510;
// B99580: using guessed type __int128 xmmword_B99580;
// B99590: using guessed type __int128 xmmword_B99590;
// B998C0: using guessed type __int128 xmmword_B998C0;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99F90: using guessed type __int128 xmmword_B99F90;
// B99FA0: using guessed type __int128 xmmword_B99FA0;
// B99FB0: using guessed type __int128 xmmword_B99FB0;
// D37EC0: using guessed type __int64 (__fastcall *off_D37EC0[3])(wendelstein::GroundComponent *__hidden this);
// D48D68: using guessed type __int64 (__fastcall *off_D48D68[3])(wendelstein::SpawnConeComponent *__hidden this);
// D72950: using guessed type __int64 (__fastcall *off_D72950[3])(wendelstein::SpawnRateComponent *__hidden this);
// D77670: using guessed type __int64 (__fastcall *off_D77670[3])();
// D7B9C0: using guessed type __int64 (__fastcall *off_D7B9C0[3])();
// D7D4F8: using guessed type __int64 (__fastcall *off_D7D4F8[3])();
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (0000000000509BCC) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein18WendelsteinManagerC1Ev'
void __fastcall wendelstein::WendelsteinManager::WendelsteinManager(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // [xsp+0h] [xbp-30h] BYREF
  void *v4; // [xsp+10h] [xbp-20h]

  v2 = (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *wendelstein::AbstractEmitterData::s_mpFactory))(wendelstein::AbstractEmitterData::s_mpFactory);
  Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::DatabindTableBase(a1, "particle.emitter", v2);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *a1 = off_D22C40;
  *(a1 + 112) = 0;
  *(a1 + 104) = "Wendelstein particle system";
  v4 = ___Znwm(0x30u);
  strcpy(v4, "csv_client/particle_emitters.json");
  v3 = xmmword_B9A140;
  std::string::operator=((a1 + 112), &v3);
  if ( (v3 & 1) != 0 )
    ___ZdlPv(v4);
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// B9A140: using guessed type __int128 xmmword_B9A140;
// D22C40: using guessed type void (__fastcall *off_D22C40[2])(wendelstein::WendelsteinManager *__hidden this);
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (00000000005197BC) ----------------------------------------------------
__int64 wendelstein::WendelsteinManager::getInstance()
{
  return wendelstein::WendelsteinManager::s_pInstance;
}
// 11F7320: using guessed type __int64 wendelstein::WendelsteinManager::s_pInstance;

//----- (00000000005C7FAC) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinManager::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 8LL))(a2);
  return result;
}

//----- (00000000005FB4E0) ----------------------------------------------------
void wendelstein::WendelsteinManager::createInstance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int128 v2; // [xsp+0h] [xbp-30h] BYREF
  void *v3; // [xsp+10h] [xbp-20h]

  v0 = ___Znwm(0x88u);
  v1 = (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *wendelstein::AbstractEmitterData::s_mpFactory))(wendelstein::AbstractEmitterData::s_mpFactory);
  Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::DatabindTableBase(v0, "particle.emitter", v1);
  *(v0 + 120) = 0;
  *(v0 + 128) = 0;
  *v0 = off_D22C40;
  *(v0 + 112) = 0;
  *(v0 + 104) = "Wendelstein particle system";
  v3 = ___Znwm(0x30u);
  strcpy(v3, "csv_client/particle_emitters.json");
  v2 = xmmword_B9A140;
  std::string::operator=((v0 + 112), &v2);
  if ( (v2 & 1) != 0 )
    ___ZdlPv(v3);
  wendelstein::WendelsteinManager::s_pInstance = v0;
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// B9A140: using guessed type __int128 xmmword_B9A140;
// D22C40: using guessed type void (__fastcall *off_D22C40[2])(wendelstein::WendelsteinManager *__hidden this);
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);
// 11F7320: using guessed type __int64 wendelstein::WendelsteinManager::s_pInstance;

//----- (000000000060C7C8) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinManager::ensureResourceLoaded(__int64 a1)
{
  _QWORD v2[5]; // [xsp+8h] [xbp-38h] BYREF

  if ( (ResourceManager::isResourceLoaded(a1) & 1) == 0 )
  {
    ResourceListener::ResourceListener(v2);
    ResourceListener::addFile(v2, a1, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    ResourceListener::startLoading(v2);
    ResourceManager::loadQueuedResources();
    ResourceListener::~ResourceListener(v2);
  }
}

//----- (0000000000621778) ----------------------------------------------------
__int64 wendelstein::WendelsteinManager::canDestroy()
{
  return 1;
}

//----- (00000000006623D4) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein18WendelsteinManagerD1Ev'
void __fastcall wendelstein::WendelsteinManager::~WendelsteinManager(__int64 a1)
{
  __int64 v2; // x0

  *a1 = off_D22C40;
  wendelstein::WendelsteinManager::clearEmitters(a1);
  if ( (*(a1 + 112) & 1) != 0 )
    ___ZdlPv(*(a1 + 128));
  v2 = *(a1 + 32);
  *a1 = off_D783C0;
  (*(*v2 + 40LL))(v2, a1);
  Databind::DatabindTreeNode::~DatabindTreeNode(a1);
}
// D22C40: using guessed type void (__fastcall *off_D22C40[2])(wendelstein::WendelsteinManager *__hidden this);
// D783C0: using guessed type __int64 (__fastcall *off_D783C0[2])();

//----- (000000000068CE1C) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinManager::save(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x23
  __int64 v4; // x21
  char *v5; // x1
  __int64 v6; // x0
  __int64 v7; // x8
  std::__shared_weak_count *v8; // x21
  unsigned __int64 *v9; // x24
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x8
  _QWORD *v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9
  _QWORD *v15; // t1
  char *v16; // x0
  std::ios_base *v17; // x0
  unsigned int v18; // w1
  const char *v19; // x0
  const char *v20; // x20
  size_t v21; // x0
  FILE *v22; // x20
  int v23; // w23
  int v24; // w0
  int v25; // w20
  __int64 v27; // [xsp+0h] [xbp-230h] BYREF
  const char *v28; // [xsp+8h] [xbp-228h] BYREF
  __int64 v29; // [xsp+10h] [xbp-220h] BYREF
  const char *v30; // [xsp+18h] [xbp-218h] BYREF
  __int64 (__fastcall **v31)(); // [xsp+20h] [xbp-210h] BYREF
  _QWORD v32[15]; // [xsp+28h] [xbp-208h] BYREF
  FILE *v33; // [xsp+A0h] [xbp-190h]
  int v34; // [xsp+C0h] [xbp-170h]
  _QWORD v35[18]; // [xsp+D0h] [xbp-160h] BYREF
  int v36; // [xsp+160h] [xbp-D0h]
  _BYTE v37[16]; // [xsp+168h] [xbp-C8h] BYREF
  int v38[4]; // [xsp+178h] [xbp-B8h] BYREF
  _BYTE v39[16]; // [xsp+188h] [xbp-A8h] BYREF
  _QWORD **v40; // [xsp+198h] [xbp-98h] BYREF
  _QWORD *v41[2]; // [xsp+1A0h] [xbp-90h] BYREF
  void (__fastcall **v42)(Databind::JSONOutReflector *__hidden); // [xsp+1B0h] [xbp-80h] BYREF
  void *v43; // [xsp+1B8h] [xbp-78h]
  void *v44; // [xsp+1C8h] [xbp-68h]
  __int64 v45; // [xsp+1D0h] [xbp-60h]

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  Databind::JSONOutReflector::JSONOutReflector(&v42, v2, 1);
  v41[0] = 0;
  v41[1] = 0;
  v40 = v41;
  std::map<std::string,scAbstractTreeNode *>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,scAbstractTreeNode *>,std::__tree_node<std::__value_type<std::string,scAbstractTreeNode *>,void *> *,long>>>(
    &v40,
    *(a1 + 40),
    (a1 + 48));
  v3 = v40;
  while ( v41 != v3 )
  {
    v4 = *(v3 + 56);
    if ( ((*(*v4 + 72LL))(v4) & 1) != 0 )
    {
      if ( (*(v3 + 32) & 1) != 0 )
        v5 = *(v3 + 48);
      else
        v5 = (v3 + 33);
      String::String(v39, v5);
      Databind::JSONOutReflector::reflectObject(&v42, v39);
      String::~String(v39);
      v6 = (*(*v4 + 88LL))(v4);
      v7 = *(v6 + 104);
      v8 = *(v6 + 112);
      if ( v8 )
      {
        v9 = (v8 + 8);
        do
          v10 = __ldxr(v9);
        while ( __stxr(v10 + 1, v9) );
        (*(**(v7 + 8) + 24LL))(*(v7 + 8), &v42, 0);
        do
          v11 = __ldaxr(v9);
        while ( __stlxr(v11 - 1, v9) );
        if ( !v11 )
        {
          (*(*v8 + 16LL))(v8);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
        }
      }
      else
      {
        (*(**(v7 + 8) + 24LL))(*(v7 + 8), &v42, 0);
      }
      Databind::JSONOutReflector::reflectExitObject(&v42);
    }
    v12 = *(v3 + 8);
    if ( v12 )
    {
      do
      {
        v3 = v12;
        v12 = *v12;
      }
      while ( v12 );
    }
    else
    {
      v13 = v3 + 16;
      if ( **(v3 + 16) == v3 )
      {
        v3 = *(v3 + 16);
      }
      else
      {
        do
        {
          v14 = *v13;
          v15 = *(*v13 + 16LL);
          v13 = *v13 + 16LL;
          v3 = v15;
        }
        while ( *v15 != v14 );
      }
    }
  }
  Databind::JSONOutReflector::destruct(&v42);
  StringBuilder::StringBuilder(v38);
  String::String(v37, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926);
  (*(*v2 + 40LL))(v2, v38, v37);
  String::~String(v37);
  v35[0] = off_D78F30;
  ___ZNSt6__ndk18ios_base4initEPv(v35, v32);
  v36 = -1;
  v31 = off_D75BF8;
  v35[17] = 0;
  v35[0] = off_D75C20;
  std::filebuf::basic_filebuf(v32);
  if ( (*(a1 + 112) & 1) != 0 )
    v16 = *(a1 + 128);
  else
    v16 = (a1 + 113);
  ResourceManager::getAbsolutePath(v16, &v29);
  if ( v33 || (SHIDWORD(v29) >= 8 ? (v19 = v30) : (v19 = &v30), (v33 = __fopen(v19, "w")) == 0) )
  {
    v17 = (&v32[-1] + *(v31 - 3));
    v18 = *(v17 + 8) | 4;
  }
  else
  {
    v34 = 48;
    v18 = 0;
    v17 = (&v32[-1] + *(v31 - 3));
  }
  ___ZNSt6__ndk18ios_base5clearEj(v17, v18);
  String::~String(&v29);
  StringBuilder::toString(v38, &v27);
  if ( SHIDWORD(v27) >= 8 )
    v20 = v28;
  else
    v20 = &v28;
  v21 = __strlen(v20);
  std::__put_character_sequence<char,std::char_traits<char>>(&v31, v20, v21);
  String::~String(&v27);
  v22 = v33;
  if ( !v33
    || (v23 = (*(v32[0] + 48LL))(v32), v24 = __fclose(v22), v33 = 0, v25 = v24 | v23, (*(v32[0] + 24LL))(v32, 0, 0), v25) )
  {
    ___ZNSt6__ndk18ios_base5clearEj((&v32[-1] + *(v31 - 3)), *(&v32[3] + *(v31 - 3)) | 4);
  }
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  v35[0] = off_D75C20;
  v31 = off_D75BF8;
  std::filebuf::~filebuf(v32);
  ___ZNSt6__ndk18ios_baseD2Ev(v35);
  StringBuilder::~StringBuilder(v38);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    &v40,
    v41[0]);
  v42 = off_D62CA0;
  if ( v44 )
    ___ZdaPv(v44);
  v44 = 0;
  v45 = 0;
  if ( v43 )
    ___ZdaPv(v43);
  return 1;
}
// 62174C: using guessed type _QWORD Databind::JSONOutReflector::reflectExitObject(Databind::JSONOutReflector *__hidden this);
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
// D78F30: using guessed type __int64 (__fastcall *off_D78F30[2])();

//----- (0000000000743D88) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinManager::load(__int64 a1)
{
  _BYTE *v2; // x23
  char *v3; // x1
  const char *v4; // x0
  __int64 JSONObject; // x20
  __int64 Keys; // x20
  __int64 v7; // x24
  __int64 v8; // x25
  const char *v9; // x3
  __int64 v10; // x27
  __int64 v11; // x21
  __int64 v12; // x1
  __int64 v13; // x22
  __int64 v14; // x2
  __int64 v15; // x8
  char *v16; // x0
  _BYTE v17[40]; // [xsp+0h] [xbp-E0h] BYREF
  void (__fastcall **v18)(Databind::JSONInReflector *__hidden); // [xsp+28h] [xbp-B8h] BYREF
  void *v19; // [xsp+30h] [xbp-B0h]
  void *v20; // [xsp+40h] [xbp-A0h]
  __int64 v21; // [xsp+48h] [xbp-98h]
  _QWORD v22[5]; // [xsp+68h] [xbp-78h] BYREF

  wendelstein::WendelsteinManager::clearEmitters(a1);
  ResourceListener::ResourceListener(v22);
  v2 = (a1 + 112);
  if ( (*(a1 + 112) & 1) != 0 )
    v3 = *(a1 + 128);
  else
    v3 = (a1 + 113);
  ResourceListener::addFile(v22, v3, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(v22);
  ResourceManager::loadQueuedResources();
  if ( (*v2 & 1) != 0 )
    v4 = *(a1 + 128);
  else
    v4 = (a1 + 113);
  JSONObject = ResourceManager::getJSONObject(v4);
  Databind::JSONInReflector::JSONInReflector(&v18, JSONObject);
  Keys = LogicJSONObject::getKeys(JSONObject);
  ResourceListener::ResourceListener(v17);
  if ( *(Keys + 12) >= 1 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v10 = *Keys;
      v11 = *Keys + v7;
      Databind::JSONInReflector::reflectObject(&v18, v11);
      if ( *(v11 + 4) > 7 )
        v12 = *(v11 + 8);
      else
        v12 = v11 + 8;
      v13 = (*(*a1 + 240LL))(a1, v12);
      (*(*v13 + 24LL))(v13, &v18, v17);
      v14 = (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648
             + *wendelstein::AbstractEmitterData::s_mpFactory))();
      v15 = v10 + v7;
      if ( *(v11 + 4) <= 7 )
        v9 = (v15 + 8);
      else
        v9 = *(v15 + 8);
      Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::registerInstance(a1, v13, v14, v9);
      Databind::JSONInReflector::reflectExitObject(&v18);
      ++v8;
      v7 += 16;
    }
    while ( v8 < *(Keys + 12) );
  }
  Databind::JSONInReflector::destruct(&v18);
  if ( (*v2 & 1) != 0 )
    v16 = *(a1 + 128);
  else
    v16 = (a1 + 113);
  ResourceManager::freeResource(v16);
  ResourceListener::startLoading(v17);
  ResourceListener::~ResourceListener(v17);
  v18 = off_D3D6C8;
  if ( v20 )
    ___ZdaPv(v20);
  v20 = 0;
  v21 = 0;
  if ( v19 )
    ___ZdaPv(v19);
  ResourceListener::~ResourceListener(v22);
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// 60788C: using guessed type _QWORD Databind::JSONInReflector::reflectExitObject(Databind::JSONInReflector *__hidden this);
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (0000000000767C84) ----------------------------------------------------
void __usercall wendelstein::WendelsteinManager::getParticleEmitters(__int64 a1@<X0>, void **a2@<X8>)
{
  _QWORD *v2; // x26
  _QWORD *v3; // x24
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x9
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x9
  char *v12; // x10
  __int64 v13; // x27
  void *v14; // x21
  signed __int64 v15; // x22
  unsigned __int64 v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x25
  char *v20; // x23
  char *v21; // x28
  char *v22; // x25
  _QWORD *v23; // x28
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _QWORD *v26; // x8
  __int64 v27; // x8
  __int64 v28; // x9
  _QWORD *v29; // t1

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v2 = *(a1 + 40);
  v3 = (a1 + 48);
  if ( v2 != (a1 + 48) )
  {
    v5 = v2[7];
    if ( !v5 )
      goto LABEL_32;
    while ( 1 )
    {
      if ( ((*(*v5 + 72LL))(v5) & 1) == 0 )
        goto LABEL_32;
      v6 = (*(*v5 + 88LL))(v5);
      v7 = *(v6 + 104);
      v8 = *(v6 + 112);
      if ( v8 )
      {
        v9 = (v8 + 8);
        do
          v10 = __ldxr(v9);
        while ( __stxr(v10 + 1, v9) );
      }
      v12 = a2[1];
      v11 = a2[2];
      v13 = *(v7 + 8);
      if ( v12 < v11 )
      {
        *v12 = v13;
        a2[1] = v12 + 8;
        if ( !v8 )
          goto LABEL_32;
        goto LABEL_29;
      }
      v14 = *a2;
      v15 = v12 - *a2;
      v16 = (v15 >> 3) + 1;
      if ( v16 >> 61 )
        goto LABEL_41;
      v17 = v11 - v14;
      if ( (v17 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v18 = v17 >> 2;
      if ( v18 >= v16 )
        v19 = v18;
      else
        v19 = (v15 >> 3) + 1;
      if ( v19 )
      {
        if ( v19 >> 61 )
LABEL_41:
          __abort();
        goto LABEL_23;
      }
      v20 = 0;
LABEL_24:
      v21 = &v20[8 * (v15 >> 3)];
      v22 = &v20[8 * v19];
      *v21 = v13;
      v23 = v21 + 8;
      if ( v15 >= 1 )
        __memcpy(v20, v14, v15);
      *a2 = v20;
      a2[1] = v23;
      a2[2] = v22;
      if ( v14 )
        ___ZdlPv(v14);
      if ( !v8 )
        goto LABEL_32;
LABEL_29:
      v24 = (v8 + 8);
      do
        v25 = __ldaxr(v24);
      while ( __stlxr(v25 - 1, v24) );
      if ( !v25 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
        v26 = v2[1];
        if ( !v26 )
          goto LABEL_36;
        goto LABEL_33;
      }
      do
      {
LABEL_32:
        v26 = v2[1];
        if ( !v26 )
        {
LABEL_36:
          v27 = (v2 + 2);
          if ( *v2[2] == v2 )
          {
            v2 = v2[2];
          }
          else
          {
            do
            {
              v28 = *v27;
              v29 = *(*v27 + 16LL);
              v27 = *v27 + 16LL;
              v2 = v29;
            }
            while ( *v29 != v28 );
          }
          goto LABEL_5;
        }
        do
        {
LABEL_33:
          v2 = v26;
          v26 = *v26;
        }
        while ( v26 );
LABEL_5:
        if ( v2 == v3 )
          return;
        v5 = v2[7];
      }
      while ( !v5 );
    }
    v19 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_23:
    v20 = ___Znwm(8 * v19);
    goto LABEL_24;
  }
}

//----- (000000000088FB60) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinManager::getEmitterDataByName(__int64 a1, __int64 a2)
{
  const char *v2; // x1
  const char *v3; // x8
  const char *v4; // t1
  int v6; // w9
  const char *v7; // x21
  size_t v8; // x0
  size_t v9; // x20
  char *v10; // x22
  unsigned __int64 v11; // x23
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x9
  std::__shared_weak_count *v15; // x20
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x9
  __int64 v20; // [xsp+8h] [xbp-48h] BYREF
  size_t v21; // [xsp+10h] [xbp-40h]
  void *v22; // [xsp+18h] [xbp-38h]

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  v6 = *(v2 - 1);
  v21 = 0;
  v22 = 0;
  v20 = 0;
  if ( v6 >= 8 )
    v7 = v3;
  else
    v7 = v2;
  v8 = __strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v11);
    v20 = v11 | 1;
    v21 = v9;
    v22 = v10;
    goto LABEL_9;
  }
  v10 = &v20 + 1;
  LOBYTE(v20) = 2 * v8;
  if ( v8 )
LABEL_9:
    __memcpy(v10, v7, v9);
  v10[v9] = 0;
  v12 = (*(*a1 + 48LL))(a1, &v20);
  if ( (v20 & 1) != 0 )
    ___ZdlPv(v22);
  if ( v12 )
  {
    if ( ((*(*v12 + 72LL))(v12) & 1) != 0 )
    {
      v13 = (*(*v12 + 88LL))(v12);
      v14 = *(v13 + 104);
      v15 = *(v13 + 112);
      if ( v15 )
      {
        v16 = (v15 + 8);
        do
          v17 = __ldxr(v16);
        while ( __stxr(v17 + 1, v16) );
        v12 = *(v14 + 8);
        do
          v18 = __ldaxr(v16);
        while ( __stlxr(v18 - 1, v16) );
        if ( !v18 )
        {
          (*(*v15 + 16LL))(v15);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
        }
      }
      else
      {
        return *(v14 + 8);
      }
    }
    else
    {
      return 0;
    }
  }
  return v12;
}
