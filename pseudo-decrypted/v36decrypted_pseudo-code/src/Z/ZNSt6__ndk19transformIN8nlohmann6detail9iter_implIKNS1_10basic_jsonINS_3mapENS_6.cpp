//
// Group: ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6
// Total functions: 21
//

//----- (0000000000993034) ----------------------------------------------------
unsigned __int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IjNSA_IjEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        unsigned __int64 *a3,
        char *a4)
{
  unsigned __int8 *v4; // x8
  int v5; // w9
  unsigned int v9; // w8
  char *v10; // x0
  unsigned __int8 *v11; // x12
  unsigned __int8 *v12; // x11
  unsigned __int8 *v13; // x10
  unsigned int v15; // [xsp+Ch] [xbp-24h] BYREF

  v4 = *a1;
  if ( *a1 != *a2 )
    goto LABEL_28;
  LOBYTE(v5) = *v4;
  while ( 2 )
  {
    if ( v5 != 1 )
    {
      if ( v5 == 2 )
      {
        if ( a1[2] != a2[2] )
        {
          v4 = a1[2];
LABEL_14:
          switch ( *v4 )
          {
            case 4u:
              v9 = v4[8];
              goto LABEL_18;
            case 5u:
            case 6u:
              v9 = *(v4 + 2);
              goto LABEL_18;
            case 7u:
              v9 = *(v4 + 1);
LABEL_18:
              v15 = v9;
              v10 = std::vector<unsigned int>::insert(a3, a4, &v15);
              v4 = *a1;
              a4 = v10 + 4;
              v5 = **a1;
              if ( v5 == 2 )
              {
                a1[2] += 16;
              }
              else if ( v5 == 1 )
              {
                v11 = a1[1];
                v12 = *(v11 + 1);
                if ( v12 )
                {
                  do
                  {
                    v13 = v12;
                    v12 = *v12;
                  }
                  while ( v12 );
                }
                else
                {
                  while ( 1 )
                  {
                    v13 = *(v11 + 2);
                    if ( *v13 == v11 )
                      break;
                    v11 = *(v11 + 2);
                  }
                }
                a1[1] = v13;
              }
              else
              {
                ++a1[3];
              }
              if ( v4 == *a2 )
                continue;
              goto LABEL_28;
            default:
              goto LABEL_28;
          }
        }
        return a3;
      }
      if ( a1[3] == a2[3] )
        return a3;
      if ( v5 && !a1[3] )
        goto LABEL_14;
LABEL_28:
      __abort();
    }
    break;
  }
  if ( a1[1] != a2[1] )
  {
    v4 = a1[1] + 56;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009A30FC) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf8MaterialENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        int *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v15; // x11
  unsigned __int8 *v16; // x10
  unsigned __int8 *v17; // x9
  int v19; // [xsp+8h] [xbp-158h] BYREF
  __int16 v20; // [xsp+Ch] [xbp-154h]
  __int64 v21; // [xsp+10h] [xbp-150h]
  char v22; // [xsp+18h] [xbp-148h]
  __int64 v23; // [xsp+20h] [xbp-140h]
  int v24; // [xsp+28h] [xbp-138h]
  __int64 v25; // [xsp+30h] [xbp-130h]
  char v26; // [xsp+38h] [xbp-128h]
  __int64 v27; // [xsp+40h] [xbp-120h]
  int v28; // [xsp+48h] [xbp-118h]
  __int128 v29; // [xsp+50h] [xbp-110h]
  __int64 v30; // [xsp+60h] [xbp-100h]
  char v31; // [xsp+68h] [xbp-F8h]
  __int64 v32; // [xsp+70h] [xbp-F0h]
  __int64 v33; // [xsp+78h] [xbp-E8h]
  __int64 v34; // [xsp+80h] [xbp-E0h]
  char v35; // [xsp+88h] [xbp-D8h]
  __int64 v36; // [xsp+90h] [xbp-D0h]
  char v37; // [xsp+98h] [xbp-C8h]
  __int64 v38; // [xsp+A0h] [xbp-C0h]
  __int64 v39; // [xsp+A8h] [xbp-B8h]
  char v40; // [xsp+B0h] [xbp-B0h]
  __int64 v41; // [xsp+B8h] [xbp-A8h]
  __int64 v42; // [xsp+C0h] [xbp-A0h]
  int v43; // [xsp+C8h] [xbp-98h]
  __int64 v44; // [xsp+D0h] [xbp-90h]
  __int64 v45; // [xsp+D8h] [xbp-88h]
  __int64 v46; // [xsp+E0h] [xbp-80h]
  char v47; // [xsp+E8h] [xbp-78h]
  __int64 v48; // [xsp+F0h] [xbp-70h]

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_24:
    __abort();
  LOBYTE(v6) = *v5;
  __asm { FMOV            V9.2S, #1.0 }
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v19 = 1056964608;
    v20 = 0;
    v21 = 0xFFFFFFFFLL;
    v22 = 0;
    v23 = 0;
    v24 = 1065353216;
    v25 = 0xFFFFFFFFLL;
    v26 = 0;
    v27 = 0;
    v28 = 1065353216;
    v29 = ZN2fx4gltf8defaultsL12IdentityVec4E;
    v30 = 0xFFFFFFFFLL;
    v31 = 0;
    v32 = 0;
    v33 = _D9;
    v34 = 0xFFFFFFFFLL;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0xFFFFFFFFLL;
    v40 = 0;
    v48 = 0;
    v47 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    fx::gltf::from_json(v5, &v19);
    a4 = std::vector<fx::gltf::Material>::insert(a3, a4, &v19) + 60;
    fx::gltf::Material::~Material(&v19);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v15 = a1[1];
      v16 = *(v15 + 1);
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = *v16;
        }
        while ( v16 );
      }
      else
      {
        while ( 1 )
        {
          v17 = *(v15 + 2);
          if ( *v17 == v15 )
            break;
          v15 = *(v15 + 2);
        }
      }
      a1[1] = v17;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_24;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_24;
    goto LABEL_14;
  }
  return a3;
}
// B9FAB0: using guessed type __int128 ZN2fx4gltf8defaultsL12IdentityVec4E;

//----- (00000000009A70E4) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf10BufferViewENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  _QWORD v14[2]; // [xsp+0h] [xbp-80h] BYREF
  void *v15; // [xsp+10h] [xbp-70h]
  int v16; // [xsp+18h] [xbp-68h]
  _QWORD v17[2]; // [xsp+1Ch] [xbp-64h]
  char v18; // [xsp+30h] [xbp-50h]
  __int64 v19; // [xsp+38h] [xbp-48h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14[1] = 0;
    v15 = 0;
    v14[0] = 0;
    v16 = -1;
    v18 = 0;
    v19 = 0;
    *(v17 + 6) = 0;
    v17[0] = 0;
    fx::gltf::from_json(v5, v14);
    a4 = std::vector<fx::gltf::BufferView>::insert(a3, a4, v14) + 64;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v19,
      v18);
    if ( (v14[0] & 1) != 0 )
      ___ZdlPv(v15);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009AC728) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9Animation7SamplerENSA_ISL_EEEEEEZNS2_20from_json_array_implISE_SN_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSQ_10value_typeEEEcvv_EERKT_RSQ_NS2_12priority_tagILj1EEEEUlRSF_E_EESQ_SU_SU_SQ_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        char *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  __int64 v14; // [xsp+0h] [xbp-50h] BYREF
  int v15; // [xsp+8h] [xbp-48h]
  char v16; // [xsp+10h] [xbp-40h]
  __int64 v17; // [xsp+18h] [xbp-38h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_24:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14 = -1;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    fx::gltf::from_json(v5, &v14);
    a4 = std::vector<fx::gltf::Animation::Sampler>::insert(a3, a4, &v14) + 32;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v17,
      v16);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_24;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_24;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009C1E10) ----------------------------------------------------
_QWORD *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IfNSA_IfEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
        __int64 **a1,
        unsigned __int8 **a2,
        _QWORD *a3,
        char *a4)
{
  __int64 *v4; // x8
  int v5; // w9
  float v9; // s0
  char *v10; // x0
  unsigned __int8 *v11; // x12
  unsigned __int8 *v12; // x11
  unsigned __int8 *v13; // x10
  float v15; // [xsp+Ch] [xbp-34h] BYREF

  v4 = *a1;
  if ( *a1 != *a2 )
    goto LABEL_31;
  LOBYTE(v5) = *v4;
  while ( 2 )
  {
    if ( v5 != 1 )
    {
      if ( v5 == 2 )
      {
        if ( a1[2] != a2[2] )
        {
          v4 = a1[2];
LABEL_14:
          switch ( *v4 )
          {
            case 4:
              if ( *(v4 + 8) )
                v9 = 1.0;
              else
                v9 = 0.0;
              goto LABEL_21;
            case 5:
              v9 = v4[1];
              goto LABEL_21;
            case 6:
              v9 = v4[1];
              goto LABEL_21;
            case 7:
              v9 = *(v4 + 1);
LABEL_21:
              v15 = v9;
              v10 = std::vector<float>::insert(a3, a4, &v15);
              v4 = *a1;
              a4 = v10 + 4;
              v5 = **a1;
              if ( v5 == 2 )
              {
                a1[2] += 2;
              }
              else if ( v5 == 1 )
              {
                v11 = a1[1];
                v12 = *(v11 + 1);
                if ( v12 )
                {
                  do
                  {
                    v13 = v12;
                    v12 = *v12;
                  }
                  while ( v12 );
                }
                else
                {
                  while ( 1 )
                  {
                    v13 = *(v11 + 2);
                    if ( *v13 == v11 )
                      break;
                    v11 = *(v11 + 2);
                  }
                }
                a1[1] = v13;
              }
              else
              {
                a1[3] = (a1[3] + 1);
              }
              if ( v4 == *a2 )
                continue;
              goto LABEL_31;
            default:
              goto LABEL_31;
          }
        }
        return a3;
      }
      if ( a1[3] == a2[3] )
        return a3;
      if ( v5 && !a1[3] )
        goto LABEL_14;
LABEL_31:
      __abort();
    }
    break;
  }
  if ( a1[1] != a2[1] )
  {
    v4 = a1[1] + 7;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009C3DF0) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_INS_13unordered_mapISC_jNS_4hashISC_EENS_8equal_toISC_EENSA_INS_4pairIKSC_jEEEEEENSA_ISR_EEEEEEZNS2_20from_json_array_implISE_ST_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSW_10value_typeEEEcvv_EERKT_RSW_NS2_12priority_tagILj1EEEEUlRSF_E_EESW_S10_S10_SW_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned __int8 *v4; // x8
  int v9; // w9
  __int64 v10; // x0
  void **v11; // x23
  __int64 v12; // x22
  void **v13; // x25
  void *v14; // x0
  int v15; // w9
  unsigned __int8 *v16; // x11
  unsigned __int8 *v17; // x10
  unsigned __int8 *v18; // x9
  void *v20[2]; // [xsp+0h] [xbp-70h] BYREF
  __int128 v21; // [xsp+10h] [xbp-60h]
  int v22; // [xsp+20h] [xbp-50h]

  v4 = *a1;
  if ( *a1 != *a2 )
LABEL_32:
    __abort();
  while ( 1 )
  {
    v9 = *v4;
    if ( v9 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v4 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v9 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v4 = a1[2];
LABEL_14:
    *v20 = 0u;
    v21 = 0u;
    v22 = 1065353216;
    if ( *v4 == 1 )
    {
      std::transform<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::insert_iterator<std::unordered_map<std::string,unsigned int>>,void nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::unordered_map<std::string,unsigned int>,0>(nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const&,std::unordered_map<std::string,unsigned int> &)::{lambda(std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&)#1}>(
        **(v4 + 1),
        (*(v4 + 1) + 8LL),
        v20);
      v10 = std::vector<std::unordered_map<std::string,unsigned int>>::insert(a3, a4, v20);
      v11 = v21;
      v12 = v10;
      if ( v21 )
      {
        do
        {
          v13 = *v11;
          if ( (v11[2] & 1) != 0 )
            ___ZdlPv(v11[4]);
          ___ZdlPv(v11);
          v11 = v13;
        }
        while ( v13 );
      }
      v14 = v20[0];
      a4 = (v12 + 40);
      v20[0] = 0;
      if ( v14 )
        ___ZdlPv(v14);
      v4 = *a1;
      v15 = **a1;
      if ( v15 == 2 )
      {
        a1[2] += 16;
      }
      else if ( v15 == 1 )
      {
        v16 = a1[1];
        v17 = *(v16 + 1);
        if ( v17 )
        {
          do
          {
            v18 = v17;
            v17 = *v17;
          }
          while ( v17 );
        }
        else
        {
          while ( 1 )
          {
            v18 = *(v16 + 2);
            if ( *v18 == v16 )
              break;
            v16 = *(v16 + 2);
          }
        }
        a1[1] = v18;
      }
      else
      {
        ++a1[3];
      }
      if ( v4 == *a2 )
        continue;
    }
    goto LABEL_32;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !*v4 || a1[3] )
      goto LABEL_32;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009CDF74) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf5SceneENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        __int64 a4,
        char a5)
{
  unsigned __int8 *v6; // x1
  int v7; // w8
  __int64 v11; // x23
  unsigned __int8 *v12; // x11
  unsigned __int8 *v13; // x10
  unsigned __int8 *v14; // x9
  char v16[16]; // [xsp+0h] [xbp-70h] BYREF
  void *v17; // [xsp+10h] [xbp-60h]
  void *v18; // [xsp+18h] [xbp-58h]
  void *v19; // [xsp+20h] [xbp-50h]
  char v20; // [xsp+30h] [xbp-40h]
  __int64 v21; // [xsp+38h] [xbp-38h] BYREF
  char v22; // [xsp+48h] [xbp-28h]

  v22 = a5;
  v6 = *a1;
  if ( *a1 != *a2 )
LABEL_28:
    __abort();
  LOBYTE(v7) = *v6;
  while ( 1 )
  {
    if ( v7 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v6 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v7 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v6 = a1[2];
LABEL_14:
    _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf5SceneENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
      v6,
      v16);
    v11 = std::vector<fx::gltf::Scene>::insert(a3, a4, v16);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v21,
      v20);
    if ( v18 )
    {
      v19 = v18;
      ___ZdlPv(v18);
    }
    a4 = v11 + 64;
    if ( (v16[0] & 1) != 0 )
      ___ZdlPv(v17);
    v6 = *a1;
    v7 = **a1;
    if ( v7 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v7 == 1 )
    {
      v12 = a1[1];
      v13 = *(v12 + 1);
      if ( v13 )
      {
        do
        {
          v14 = v13;
          v13 = *v13;
        }
        while ( v13 );
      }
      else
      {
        while ( 1 )
        {
          v14 = *(v12 + 2);
          if ( *v14 == v12 )
            break;
          v12 = *(v12 + 2);
        }
      }
      a1[1] = v14;
    }
    else
    {
      ++a1[3];
    }
    if ( v6 != *a2 )
      goto LABEL_28;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v7 || a1[3] )
      goto LABEL_28;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009D655C) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf7TextureENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  _QWORD v14[2]; // [xsp+0h] [xbp-60h] BYREF
  void *v15; // [xsp+10h] [xbp-50h]
  __int64 v16; // [xsp+18h] [xbp-48h]
  char v17; // [xsp+20h] [xbp-40h]
  __int64 v18; // [xsp+28h] [xbp-38h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14[1] = 0;
    v15 = 0;
    v14[0] = 0;
    v16 = -1;
    v17 = 0;
    v18 = 0;
    fx::gltf::from_json(v5, v14);
    a4 = std::vector<fx::gltf::Texture>::insert(a3, a4, v14) + 48;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v17);
    if ( (v14[0] & 1) != 0 )
      ___ZdlPv(v15);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}

//----- (00000000009ED004) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4SkinENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        char *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  char *v10; // x22
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x9
  __int64 v15; // [xsp+8h] [xbp-78h] BYREF
  __int128 v16; // [xsp+10h] [xbp-70h]
  __int128 v17; // [xsp+20h] [xbp-60h]
  __int128 v18; // [xsp+30h] [xbp-50h]
  char v19; // [xsp+40h] [xbp-40h]
  __int64 v20; // [xsp+48h] [xbp-38h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_28:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v15 = -1;
    v20 = 0;
    v19 = 0;
    v17 = 0u;
    v18 = 0u;
    v16 = 0u;
    fx::gltf::from_json(v5, &v15);
    v10 = std::vector<fx::gltf::Skin>::insert(a3, a4, &v15);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v20,
      v19);
    if ( *(&v17 + 1) )
    {
      *&v18 = *(&v17 + 1);
      ___ZdlPv(*(&v17 + 1));
    }
    a4 = v10 + 72;
    if ( (v16 & 1) != 0 )
      ___ZdlPv(v17);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v11 = a1[1];
      v12 = *(v11 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v13 = *(v11 + 2);
          if ( *v13 == v11 )
            break;
          v11 = *(v11 + 2);
        }
      }
      a1[1] = v13;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_28;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_28;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A04368) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9AnimationENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        char *a4,
        char a5)
{
  unsigned __int8 *v6; // x1
  int v7; // w8
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x9
  char v15[96]; // [xsp+0h] [xbp-80h] BYREF

  v15[88] = a5;
  v6 = *a1;
  if ( *a1 != *a2 )
LABEL_24:
    __abort();
  LOBYTE(v7) = *v6;
  while ( 1 )
  {
    if ( v7 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v6 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v7 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v6 = a1[2];
LABEL_14:
    _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf9AnimationENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
      v6,
      v15);
    a4 = std::vector<fx::gltf::Animation>::insert(a3, a4, v15) + 88;
    fx::gltf::Animation::~Animation(v15);
    v6 = *a1;
    v7 = **a1;
    if ( v7 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v7 == 1 )
    {
      v11 = a1[1];
      v12 = *(v11 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v13 = *(v11 + 2);
          if ( *v13 == v11 )
            break;
          v11 = *(v11 + 2);
        }
      }
      a1[1] = v13;
    }
    else
    {
      ++a1[3];
    }
    if ( v6 != *a2 )
      goto LABEL_24;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v7 || a1[3] )
      goto LABEL_24;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A11390) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9PrimitiveENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  __int64 v14; // [xsp+0h] [xbp-A0h] BYREF
  char v15; // [xsp+8h] [xbp-98h]
  __int128 v16; // [xsp+10h] [xbp-90h]
  __int128 v17; // [xsp+20h] [xbp-80h]
  int v18; // [xsp+30h] [xbp-70h]
  __int64 v19; // [xsp+38h] [xbp-68h]
  __int64 v20; // [xsp+40h] [xbp-60h]
  __int64 v21; // [xsp+48h] [xbp-58h]
  char v22; // [xsp+50h] [xbp-50h]
  __int64 v23; // [xsp+58h] [xbp-48h]

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_24:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14 = -1;
    v15 = 4;
    v16 = 0u;
    v17 = 0u;
    v18 = 1065353216;
    v23 = 0;
    v19 = 0;
    v20 = 0;
    v22 = 0;
    v21 = 0;
    fx::gltf::from_json(v5, &v14);
    a4 = std::vector<fx::gltf::Primitive>::insert(a3, a4, &v14) + 96;
    fx::gltf::Primitive::~Primitive(&v14);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_24;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_24;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A243C0) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_ISC_NSA_ISC_EEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        void **a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  unsigned __int8 v14[16]; // [xsp+8h] [xbp-38h] BYREF
  void *v15; // [xsp+18h] [xbp-28h]

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
      v5,
      v14);
    a4 = std::vector<std::string>::insert(a3, a4, v14) + 3;
    if ( (v14[0] & 1) != 0 )
      ___ZdlPv(v15);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A27CEC) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf6CameraENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        char *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  _QWORD v14[2]; // [xsp+10h] [xbp-B0h] BYREF
  void *v15; // [xsp+20h] [xbp-A0h]
  int v16; // [xsp+28h] [xbp-98h]
  __int128 v17; // [xsp+30h] [xbp-90h]
  char v18; // [xsp+40h] [xbp-80h]
  __int64 v19[3]; // [xsp+48h] [xbp-78h] BYREF
  char v20; // [xsp+60h] [xbp-60h]
  __int64 v21; // [xsp+68h] [xbp-58h] BYREF
  char v22; // [xsp+70h] [xbp-50h]
  __int64 v23; // [xsp+78h] [xbp-48h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v16 = 0;
    v14[1] = 0;
    v15 = 0;
    v14[0] = 0;
    v17 = xmmword_B9A070;
    v18 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v20 = 0;
    memset(v19, 0, sizeof(v19));
    fx::gltf::from_json(v5, v14);
    a4 = std::vector<fx::gltf::Camera>::insert(a3, a4, v14) + 112;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v23,
      v22);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v21,
      v20);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      v19,
      v18);
    if ( (v14[0] & 1) != 0 )
      ___ZdlPv(v15);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}
// B9A070: using guessed type __int128 xmmword_B9A070;

//----- (0000000000A2A1B4) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9Animation7ChannelENSA_ISL_EEEEEEZNS2_20from_json_array_implISE_SN_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSQ_10value_typeEEEcvv_EERKT_RSQ_NS2_12priority_tagILj1EEEEUlRSF_E_EESQ_SU_SU_SQ_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        __int64 *a4)
{
  unsigned __int8 *v5; // x1
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  int v14[4]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v15; // [xsp+18h] [xbp-88h]
  __int64 v16; // [xsp+20h] [xbp-80h]
  void *v17; // [xsp+28h] [xbp-78h]
  char v18; // [xsp+30h] [xbp-70h]
  __int64 v19; // [xsp+38h] [xbp-68h] BYREF
  char v20; // [xsp+40h] [xbp-60h]
  __int64 v21; // [xsp+48h] [xbp-58h] BYREF

  v5 = *a1;
  if ( *a1 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14[2] = -1;
    v14[0] = -1;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v15 = 0;
    v16 = 0;
    v18 = 0;
    v17 = 0;
    nlohmann::detail::from_json_fn::operator()<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,fx::gltf::Animation::Channel>(
      &ZN8nlohmann6detail12static_constINS0_12from_json_fnEE5valueE,
      v5,
      v14);
    a4 = std::vector<fx::gltf::Animation::Channel>::insert(a3, a4, v14) + 9;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v21,
      v20);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v19,
      v18);
    if ( (v15 & 1) != 0 )
      ___ZdlPv(v17);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A2F910) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf6BufferENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        _DWORD *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  __int64 v10; // x23
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x9
  int v15; // [xsp+0h] [xbp-90h] BYREF
  __int128 v16; // [xsp+8h] [xbp-88h]
  __int128 v17; // [xsp+18h] [xbp-78h]
  __int128 v18; // [xsp+28h] [xbp-68h]
  char v19; // [xsp+38h] [xbp-58h]
  __int128 v20; // [xsp+40h] [xbp-50h] BYREF
  __int128 v21; // [xsp+50h] [xbp-40h]

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_30:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v15 = 0;
    v19 = 0;
    v17 = 0u;
    v18 = 0u;
    v16 = 0u;
    v20 = 0u;
    v21 = 0u;
    fx::gltf::from_json(v5, &v15);
    v10 = std::vector<fx::gltf::Buffer>::insert(a3, a4, &v15);
    if ( *(&v20 + 1) )
    {
      *&v21 = *(&v20 + 1);
      ___ZdlPv(*(&v20 + 1));
    }
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v20,
      v19);
    if ( (BYTE8(v17) & 1) != 0 )
      ___ZdlPv(*(&v18 + 1));
    a4 = (v10 + 96);
    if ( (v16 & 1) != 0 )
      ___ZdlPv(v17);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v11 = a1[1];
      v12 = *(v11 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v13 = *(v11 + 2);
          if ( *v13 == v11 )
            break;
          v11 = *(v11 + 2);
        }
      }
      a1[1] = v13;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_30;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_30;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A3E22C) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4MeshENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        __int64 a4,
        char a5)
{
  unsigned __int8 *v6; // x1
  int v7; // w8
  char *v11; // x23
  void *v12; // x25
  __int64 v13; // x24
  void *v14; // x0
  unsigned __int8 *v15; // x11
  unsigned __int8 *v16; // x10
  unsigned __int8 *v17; // x9
  char v19[16]; // [xsp+8h] [xbp-98h] BYREF
  void *v20; // [xsp+18h] [xbp-88h]
  void *v21; // [xsp+20h] [xbp-80h]
  void *v22; // [xsp+28h] [xbp-78h]
  void *v23; // [xsp+38h] [xbp-68h]
  void *v24; // [xsp+40h] [xbp-60h]
  char v25; // [xsp+50h] [xbp-50h]
  __int64 v26; // [xsp+58h] [xbp-48h] BYREF
  char v27; // [xsp+68h] [xbp-38h]

  v27 = a5;
  v6 = *a1;
  if ( *a1 != *a2 )
LABEL_34:
    __abort();
  LOBYTE(v7) = *v6;
  while ( 1 )
  {
    if ( v7 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v6 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v7 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v6 = a1[2];
LABEL_14:
    _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf4MeshENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
      v6,
      v19);
    v11 = std::vector<fx::gltf::Mesh>::insert(a3, a4, v19);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v26,
      v25);
    v12 = v23;
    if ( v23 )
    {
      v13 = v24;
      if ( v24 == v23 )
      {
        v14 = v23;
      }
      else
      {
        do
        {
          v13 -= 96;
          fx::gltf::Primitive::~Primitive(v13);
        }
        while ( v12 != v13 );
        v14 = v23;
      }
      v24 = v12;
      ___ZdlPv(v14);
    }
    if ( v21 )
    {
      v22 = v21;
      ___ZdlPv(v21);
    }
    a4 = (v11 + 88);
    if ( (v19[0] & 1) != 0 )
      ___ZdlPv(v20);
    v6 = *a1;
    v7 = **a1;
    if ( v7 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v7 == 1 )
    {
      v15 = a1[1];
      v16 = *(v15 + 1);
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = *v16;
        }
        while ( v16 );
      }
      else
      {
        while ( 1 )
        {
          v17 = *(v15 + 2);
          if ( *v17 == v15 )
            break;
          v15 = *(v15 + 2);
        }
      }
      a1[1] = v17;
    }
    else
    {
      ++a1[3];
    }
    if ( v6 != *a2 )
      goto LABEL_34;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v7 || a1[3] )
      goto LABEL_34;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A4C8EC) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf8AccessorENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  __int128 *v10; // x26
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x9
  int v15; // [xsp+8h] [xbp-118h] BYREF
  __int64 v16; // [xsp+Ch] [xbp-114h]
  char v17; // [xsp+14h] [xbp-10Ch]
  __int16 v18; // [xsp+16h] [xbp-10Ah]
  char v19; // [xsp+18h] [xbp-108h]
  int v20; // [xsp+20h] [xbp-100h]
  __int64 v21; // [xsp+28h] [xbp-F8h]
  __int16 v22; // [xsp+30h] [xbp-F0h]
  char v23; // [xsp+38h] [xbp-E8h]
  __int64 v24[2]; // [xsp+40h] [xbp-E0h] BYREF
  char v25; // [xsp+50h] [xbp-D0h]
  __int64 v26; // [xsp+58h] [xbp-C8h] BYREF
  char v27; // [xsp+60h] [xbp-C0h]
  __int128 v28; // [xsp+68h] [xbp-B8h] BYREF
  __int128 v29; // [xsp+78h] [xbp-A8h]
  __int128 v30; // [xsp+88h] [xbp-98h]
  __int128 v31; // [xsp+98h] [xbp-88h]
  __int128 v32; // [xsp+A8h] [xbp-78h]
  char v33; // [xsp+B8h] [xbp-68h]
  __int64 v34; // [xsp+C0h] [xbp-60h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_30:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v15 = -1;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v26 = 0;
    v27 = 0;
    v34 = 0;
    v17 = 0;
    v16 = 0;
    v24[0] = 0;
    v24[1] = 0;
    v25 = 0;
    v33 = 0;
    v31 = 0u;
    v32 = 0u;
    v29 = 0u;
    v30 = 0u;
    v28 = 0u;
    fx::gltf::from_json(v5, &v15);
    v10 = std::vector<fx::gltf::Accessor>::insert(a3, a4, &v15);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v34,
      v33);
    if ( *(&v31 + 1) )
    {
      *&v32 = *(&v31 + 1);
      ___ZdlPv(*(&v31 + 1));
    }
    if ( v30 )
    {
      *(&v30 + 1) = v30;
      ___ZdlPv(v30);
    }
    a4 = (v10 + 12);
    if ( (BYTE8(v28) & 1) != 0 )
      ___ZdlPv(*(&v29 + 1));
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v28,
      v27);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v26,
      v25);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      v24,
      v23);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v11 = a1[1];
      v12 = *(v11 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v13 = *(v11 + 2);
          if ( *v13 == v11 )
            break;
          v11 = *(v11 + 2);
        }
      }
      a1[1] = v13;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_30;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_30;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A4CE2C) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4NodeENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  char *v9; // x22
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  _QWORD v15[2]; // [xsp+8h] [xbp-128h] BYREF
  void *v16; // [xsp+18h] [xbp-118h]
  __int64 v17; // [xsp+20h] [xbp-110h]
  int v18; // [xsp+28h] [xbp-108h]
  __int128 v19; // [xsp+2Ch] [xbp-104h]
  __int128 v20; // [xsp+3Ch] [xbp-F4h]
  __int128 v21; // [xsp+4Ch] [xbp-E4h]
  __int128 v22; // [xsp+5Ch] [xbp-D4h]
  __int128 v23; // [xsp+6Ch] [xbp-C4h]
  __int64 v24; // [xsp+7Ch] [xbp-B4h]
  int v25; // [xsp+84h] [xbp-ACh]
  __int64 v26; // [xsp+88h] [xbp-A8h]
  int v27; // [xsp+90h] [xbp-A0h]
  __int128 v28; // [xsp+98h] [xbp-98h]
  __int128 v29; // [xsp+A8h] [xbp-88h]
  __int128 v30; // [xsp+B8h] [xbp-78h]
  char v31; // [xsp+C8h] [xbp-68h]
  __int64 v32; // [xsp+D0h] [xbp-60h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_30:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v18 = -1;
    v17 = -1;
    v15[1] = 0;
    v16 = 0;
    v15[0] = 0;
    v19 = ZN2fx4gltf8defaultsL14IdentityMatrixE;
    v20 = xmmword_BA2398;
    v21 = xmmword_BA23A8;
    v22 = xmmword_BA23B8;
    v23 = ZN2fx4gltf8defaultsL16IdentityRotationE;
    v25 = 1065353216;
    v24 = 0x3F8000003F800000LL;
    v27 = 0;
    v26 = 0;
    v32 = 0;
    v31 = 0;
    v29 = 0u;
    v30 = 0u;
    v28 = 0u;
    fx::gltf::from_json(v5, v15);
    v9 = std::vector<fx::gltf::Node>::insert(a3, a4, v15);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v32,
      v31);
    if ( *(&v29 + 1) )
    {
      *&v30 = *(&v29 + 1);
      ___ZdlPv(*(&v29 + 1));
    }
    if ( v28 )
    {
      *(&v28 + 1) = v28;
      ___ZdlPv(v28);
    }
    a4 = (v9 + 208);
    if ( (v15[0] & 1) != 0 )
      ___ZdlPv(v16);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_30;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_30;
    goto LABEL_14;
  }
  return a3;
}
// B9F288: using guessed type __int128 ZN2fx4gltf8defaultsL16IdentityRotationE;
// BA2388: using guessed type __int128 ZN2fx4gltf8defaultsL14IdentityMatrixE;
// BA2398: using guessed type __int128;
// BA23A8: using guessed type __int128 xmmword_BA23A8;
// BA23B8: using guessed type __int128 xmmword_BA23B8;

//----- (0000000000A5D62C) ----------------------------------------------------
__int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf5ImageENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        __int64 *a3,
        _DWORD *a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  __int64 v10; // x23
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x9
  int v15; // [xsp+0h] [xbp-90h] BYREF
  __int128 v16; // [xsp+8h] [xbp-88h]
  __int128 v17; // [xsp+18h] [xbp-78h]
  __int128 v18; // [xsp+28h] [xbp-68h]
  void *v19[4]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v20; // [xsp+58h] [xbp-38h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_30:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v15 = 0;
    v20 = 0;
    v18 = 0u;
    memset(v19, 0, 25);
    v16 = 0u;
    v17 = 0u;
    fx::gltf::from_json(v5, &v15);
    v10 = std::vector<fx::gltf::Image>::insert(a3, a4, &v15);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v20,
      v19[3]);
    if ( (v19[0] & 1) != 0 )
      ___ZdlPv(v19[2]);
    if ( (BYTE8(v17) & 1) != 0 )
      ___ZdlPv(*(&v18 + 1));
    a4 = (v10 + 96);
    if ( (v16 & 1) != 0 )
      ___ZdlPv(v17);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v11 = a1[1];
      v12 = *(v11 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v13 = *(v11 + 2);
          if ( *v13 == v11 )
            break;
          v11 = *(v11 + 2);
        }
      }
      a1[1] = v13;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_30;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_30;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A652D0) ----------------------------------------------------
char **__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf7SamplerENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        char **a3,
        __int64 a4)
{
  unsigned __int8 *v5; // x0
  int v6; // w8
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x9
  _QWORD v14[2]; // [xsp+0h] [xbp-60h] BYREF
  void *v15; // [xsp+10h] [xbp-50h]
  __int64 v16; // [xsp+18h] [xbp-48h]
  char v17; // [xsp+20h] [xbp-40h]
  __int64 v18; // [xsp+28h] [xbp-38h] BYREF

  v5 = *a1;
  if ( v5 != *a2 )
LABEL_26:
    __abort();
  LOBYTE(v6) = *v5;
  while ( 1 )
  {
    if ( v6 == 1 )
    {
      if ( a1[1] == a2[1] )
        return a3;
      v5 = a1[1] + 56;
      goto LABEL_14;
    }
    if ( v6 != 2 )
      break;
    if ( a1[2] == a2[2] )
      return a3;
    v5 = a1[2];
LABEL_14:
    v14[0] = 0;
    v14[1] = 0;
    v15 = 0;
    v16 = 0x2901290100000000LL;
    v17 = 0;
    v18 = 0;
    fx::gltf::from_json(v5, v14);
    a4 = std::vector<fx::gltf::Sampler>::insert(a3, a4, v14) + 48;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v17);
    if ( (v14[0] & 1) != 0 )
      ___ZdlPv(v15);
    v5 = *a1;
    v6 = **a1;
    if ( v6 == 2 )
    {
      a1[2] += 16;
    }
    else if ( v6 == 1 )
    {
      v10 = a1[1];
      v11 = *(v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        while ( 1 )
        {
          v12 = *(v10 + 2);
          if ( *v12 == v10 )
            break;
          v10 = *(v10 + 2);
        }
      }
      a1[1] = v12;
    }
    else
    {
      ++a1[3];
    }
    if ( v5 != *a2 )
      goto LABEL_26;
  }
  if ( a1[3] != a2[3] )
  {
    if ( !v6 || a1[3] )
      goto LABEL_26;
    goto LABEL_14;
  }
  return a3;
}

//----- (0000000000A67A04) ----------------------------------------------------
unsigned __int64 *__fastcall _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IiNSA_IiEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        unsigned __int64 *a3,
        char *a4)
{
  unsigned __int8 *v4; // x8
  int v5; // w9
  int v9; // w8
  char *v10; // x0
  unsigned __int8 *v11; // x12
  unsigned __int8 *v12; // x11
  unsigned __int8 *v13; // x10
  int v15; // [xsp+Ch] [xbp-24h] BYREF

  v4 = *a1;
  if ( *a1 != *a2 )
    goto LABEL_28;
  LOBYTE(v5) = *v4;
  while ( 2 )
  {
    if ( v5 != 1 )
    {
      if ( v5 == 2 )
      {
        if ( a1[2] != a2[2] )
        {
          v4 = a1[2];
LABEL_14:
          switch ( *v4 )
          {
            case 4u:
              v9 = v4[8];
              goto LABEL_18;
            case 5u:
            case 6u:
              v9 = *(v4 + 2);
              goto LABEL_18;
            case 7u:
              v9 = *(v4 + 1);
LABEL_18:
              v15 = v9;
              v10 = std::vector<int>::insert(a3, a4, &v15);
              v4 = *a1;
              a4 = v10 + 4;
              v5 = **a1;
              if ( v5 == 2 )
              {
                a1[2] += 16;
              }
              else if ( v5 == 1 )
              {
                v11 = a1[1];
                v12 = *(v11 + 1);
                if ( v12 )
                {
                  do
                  {
                    v13 = v12;
                    v12 = *v12;
                  }
                  while ( v12 );
                }
                else
                {
                  while ( 1 )
                  {
                    v13 = *(v11 + 2);
                    if ( *v13 == v11 )
                      break;
                    v11 = *(v11 + 2);
                  }
                }
                a1[1] = v13;
              }
              else
              {
                ++a1[3];
              }
              if ( v4 == *a2 )
                continue;
              goto LABEL_28;
            default:
              goto LABEL_28;
          }
        }
        return a3;
      }
      if ( a1[3] == a2[3] )
        return a3;
      if ( v5 && !a1[3] )
        goto LABEL_14;
LABEL_28:
      __abort();
    }
    break;
  }
  if ( a1[1] != a2[1] )
  {
    v4 = a1[1] + 56;
    goto LABEL_14;
  }
  return a3;
}
